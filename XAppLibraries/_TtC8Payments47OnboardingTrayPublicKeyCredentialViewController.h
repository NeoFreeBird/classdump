//
#ifndef _TtC8Payments47OnboardingTrayPublicKeyCredentialViewController_h
#define _TtC8Payments47OnboardingTrayPublicKeyCredentialViewController_h
@import Foundation;

@class Payments.PaymentsContext, Payments.PaymentsPublicKeyCredentialService, PaymentsModels.XPaymentsCustomerIdentity, Swift.Bool, _$s13XDesignSystem29TrayTextContentViewControllerCN, _$sSDySSypGSg;

@interface Payments.OnboardingTrayPublicKeyCredentialViewController : type metadata for XDesignSystem.TrayTextContentViewController { // (Swift)
    /* instance variables */
    PaymentsModels.XPaymentsCustomerIdentity customerIdentity;
    Swift.Bool canUsePinInstead;
    [Swift.String : Any]? scribeEventInfo;
    Payments.PaymentsContext context;
    Payments.OnboardingPublicKeyCredentialView.Result function type (escaping) completion;
    Payments.PaymentsPublicKeyCredentialService publicKeyCredentialService;
    Swift.Bool isLoading;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC8Payments47OnboardingTrayPublicKeyCredentialViewController_h */
