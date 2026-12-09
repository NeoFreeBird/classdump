//
#ifndef _TtC8Payments38OnboardingTraySSNConsentViewController_h
#define _TtC8Payments38OnboardingTraySSNConsentViewController_h
@import Foundation;

@class Payments.PaymentsContext, _$s13XDesignSystem23TrayHeaderConfigurationV8ProgressVMn ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSDySSypGSg, _$sSS, _$syyc;

@interface Payments.OnboardingTraySSNConsentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.TrayHeaderConfiguration.Progress ? progress;
    [Swift.String : Any]? scribeEventInfo;
    Payments.PaymentsContext context;
    () -> () onAgree;
    Swift.String agreeTitle;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC8Payments38OnboardingTraySSNConsentViewController_h */
