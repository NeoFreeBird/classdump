//
#ifndef _TtC8Payments32MoneyLikeTransferSendingActivity_h
#define _TtC8Payments32MoneyLikeTransferSendingActivity_h
@import Foundation;

@class Payments.MoneyLikeTransferSendingActivity.State, Payments.PaymentsContext, _$sSS, _$sScTyyt _$ss5NeverOMn ?, _$sSo16UIViewControllerCSgXw, _$sSo8NSStringC, _$ss5Int64VMn, _$syyc, _TtCs12_SwiftObject;

@interface Payments.MoneyLikeTransferSendingActivity : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.NSString progressID;
    nominal type descriptor for Swift.Int64 amountLocalMicro;
    Swift.String formattedAmount;
    nominal type descriptor for Swift.Int64 recipientUserID;
    weak __C.UIViewController? viewController;
    Payments.PaymentsContext paymentsContext;
    () -> () onCancel;
    Payments.MoneyLikeTransferSendingActivity.State state;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? countdownTask;
}

@end

#endif /* _TtC8Payments32MoneyLikeTransferSendingActivity_h */
