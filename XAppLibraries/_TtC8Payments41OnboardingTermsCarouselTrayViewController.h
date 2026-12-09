//
#ifndef _TtC8Payments41OnboardingTermsCarouselTrayViewController_h
#define _TtC8Payments41OnboardingTermsCarouselTrayViewController_h
@import Foundation;

@class Payments.OnboardingTermsCarouselView, Swift.Bool, _$s13XDesignSystem16TrayFootnoteViewCMn ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSS, _$syycSg;

@interface Payments.OnboardingTermsCarouselTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    (() -> ())? onPrimaryAction;
    Swift.Bool isPrimaryActionLoading;
    Payments.OnboardingTermsCarouselView carouselView;
    Swift.String primaryButtonTitle;
    nominal type descriptor for XDesignSystem.TrayFootnoteView ? footnoteView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC8Payments41OnboardingTermsCarouselTrayViewController_h */
