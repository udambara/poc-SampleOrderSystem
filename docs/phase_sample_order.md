# 시료주문 구현 계획

## 데이터
- Order에 `orderNo`(표시용 주문번호, `ORD-YYYYMMDD-NNNN`) 필드 추가
- OrderRepository에 `GenerateOrderNo()` 추가 (현재 날짜 + 기존 주문수+1을 4자리로 zero-pad)

## 동작
1. 시료ID/고객명/주문수량 입력
2. 시료ID가 SampleRepository에 존재하는지 검증 (없으면 에러)
3. orderNo 자동 발급, 상태 `RESERVED`로 저장
4. 등록 결과(주문번호 포함) 출력

## 담당 모듈
- DataPersistence: Order 필드/OrderRepository.GenerateOrderNo
- ConsoleMVC: OrderController (시료주문 메뉴)
