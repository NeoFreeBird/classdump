//
#ifndef _TtC4Grok16GrokTopUpService_h
#define _TtC4Grok16GrokTopUpService_h
@import Foundation;

@class Grok.GrokTopUpStore, Grok0A13Authenticable_pSgXw, Grok0A18AccountPerspective_p, Swift.Bool, _$s7Combine14AnyCancellableCMn ?, _$s7Combine18PassthroughSubjectCMn Grok.GrokTopUpReturn _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn Grok.GrokTopUpState _$ss5NeverOMn, _$sSD -> Grok.GrokUsageLimitLift.Cause _$sShySSG, _$sSDyS2SG, _$sSDySS Grok.GrokUpsellGatingPresentation, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _TtCs12_SwiftObject;

@interface Grok.GrokTopUpService : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.CurrentValueSubject Grok.GrokTopUpState nominal type descriptor for Swift.Never state;
    nominal type descriptor for Combine.PassthroughSubject Grok.GrokTopUpReturn nominal type descriptor for Swift.Never topUpReturns;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never spendLimitLifts;
    Swift.Dictionary -> Grok.GrokUsageLimitLift.Cause Swift.Set<Swift.String> liftedUsageLimitResponseIDs;
    Swift.Dictionary empty-list Swift.String Grok.GrokUpsellGatingPresentation spendLimitCards;
    Grok0A18AccountPerspective_p account;
    Grok.GrokTopUpStore store;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadRetryTask;
    Swift.Int loadRetryCount;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? activationTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? spendLimitReadTask;
    Grok0A13Authenticable_pSgXw authenticable;
    Swift.Bool isConfirmingWebTopUp;
    [Swift.String : Swift.String] purchasingEntrypoints;
    nominal type descriptor for Combine.AnyCancellable ? foregroundSubscription;
}

@end

#endif /* _TtC4Grok16GrokTopUpService_h */
