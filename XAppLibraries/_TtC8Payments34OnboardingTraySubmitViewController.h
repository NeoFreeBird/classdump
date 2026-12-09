//
#ifndef _TtC8Payments34OnboardingTraySubmitViewController_h
#define _TtC8Payments34OnboardingTraySubmitViewController_h
@import Foundation;

@class Payments.OnboardingSubmitter, Payments.OnboardingSubmitter.Outcome _$scSg ->, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$ss5ErrorMp _$scSg ->;

@interface Payments.OnboardingTraySubmitViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    Payments.OnboardingSubmitter.Outcome _$scSg -> onOutcome;
    protocol descriptor for Swift.Error _$scSg -> onFailure;
    Payments.OnboardingSubmitter submitter;
    Swift.Bool isSubmitting;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC8Payments34OnboardingTraySubmitViewController_h */
