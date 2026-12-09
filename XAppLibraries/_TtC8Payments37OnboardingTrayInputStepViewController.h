//
#ifndef _TtC8Payments37OnboardingTrayInputStepViewController_h
#define _TtC8Payments37OnboardingTrayInputStepViewController_h
@import Foundation;

@class Payments.PaymentsContext, Payments.PaymentsSardineMonitoringSession, Payments.PaymentsScribeComponent, Swift.Bool, _$s13XDesignSystem16TrayFootnoteViewCMn ?, _$s13XDesignSystem23TrayHeaderConfigurationV8ProgressVMn ?, _$s13XDesignSystem30TrayInputContentViewControllerCN, _$sSDySSypGSg, _$sSS;

@interface Payments.OnboardingTrayInputStepViewController : type metadata for XDesignSystem.TrayInputContentViewController { // (Swift)
    /* instance variables */
    Swift.String stepTitle;
    nominal type descriptor for XDesignSystem.TrayHeaderConfiguration.Progress ? progress;
    Swift.Bool hasDescription;
    nominal type descriptor for XDesignSystem.TrayFootnoteView ? footnoteView;
    Payments.PaymentsScribeComponent scribeComponent;
    [Swift.String : Any]? scribeEventInfo;
    Payments.PaymentsContext context;
    Payments.PaymentsSardineMonitoringSession monitoringSession;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC8Payments37OnboardingTrayInputStepViewController_h */
