# 생산라인 구현 계획

## 동작
- OrderWorkflow.Tick() : 앱의 모든 메뉴 진입 시마다 호출
  - 현재 생산중인 주문(productionStartEpochSec>0)의 경과시간이 totalProductionSeconds 이상이면: 재고에 shortageQty만큼 증가, 상태 `CONFIRMED`로 전환
  - 생산라인이 비었고 대기중인 주문(productionStartEpochSec==0)이 있으면 다음 주문을 꺼내 생산 시작(productionStartEpochSec=now)
- 생산현황표기 - 현재 생산중인 주문의 주문번호/시료명/경과시간/남은시간 표시 (없으면 "생산중인 주문 없음")
- 대기주문확인 - 대기중인 주문 목록을 FIFO 순서로 표시 (주문번호/시료명/수량)

## 담당 모듈
- DataPersistence: OrderWorkflow.Tick
- ConsoleMVC: ProductionController (생산라인 메뉴)
