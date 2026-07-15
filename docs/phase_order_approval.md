# 시료승인/거절 구현 계획

## 데이터
- Order에 `productionStartEpochSec`(0=대기, >0=생산시작시각), `totalProductionSeconds`, `shortageQty` 필드 추가

## 동작
1. 접수된 주문 목록 - RESERVED 상태 주문 표시
2. 주문승인 - 특정 주문 선택
   - 재고 ≥ 주문수량 → 즉시 `CONFIRMED`
   - 재고 < 주문수량 → shortageQty = 주문수량 - 재고, 실생산량 = ceil(shortageQty / 수율), totalProductionSeconds = 평균생산시간(분) × 실생산량 (분 단위 수치를 그대로 초로 사용 — 데모 속도를 위해 60배 축소), 상태 `PRODUCING`으로 전환. 생산라인이 비어있으면 즉시 생산 시작(productionStartEpochSec=now), 아니면 대기(0으로 둠 → 생산큐에서 대기)
3. 주문거절 - 특정 주문 선택 → 즉시 `REJECTED`

## 담당 모듈
- DataPersistence: OrderWorkflow.Approve/Reject (Sample 재고 조회, Order 상태 갱신)
- ConsoleMVC: ApprovalController (시료승인/거절 메뉴)
