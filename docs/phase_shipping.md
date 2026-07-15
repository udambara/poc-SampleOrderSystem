# 출고처리 구현 계획

## 데이터
- Order에 `releasedAtEpochSec`, `releasedQty` 필드 추가

## 동작
1. CONFIRMED 상태 주문 목록 표시 (번호/주문번호/고객명/시료명/수량)
2. 특정 주문 선택 → 재고 ≥ 주문수량 확인 (부족하면 에러)
3. 재고 차감, 상태 `RELEASE`로 전환, releasedAtEpochSec/releasedQty 기록
4. 결과 화면 출력 (결과/주문번호/출고수량/처리일시/상태변경: CONFIRMED → RELEASE)

## 담당 모듈
- DataPersistence: Order 필드, OrderRepository.Update
- ConsoleMVC: ShippingController (출고처리 메뉴)
