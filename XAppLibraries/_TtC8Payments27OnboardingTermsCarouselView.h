//
#ifndef _TtC8Payments27OnboardingTermsCarouselView_h
#define _TtC8Payments27OnboardingTermsCarouselView_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class UIView, _$s13XDesignSystem13PageIndicatorCMn, _$sSa -> Payments.SlideView, _$sSi, _$sSo12UIScrollViewC, _$sSo6UIViewC;

@interface Payments.OnboardingTermsCarouselView : UIView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    __C.UIScrollView scrollView;
    nominal type descriptor for XDesignSystem.PageIndicator pageIndicator;
    __C.UIView bottomBorderView;
    Swift.Array -> Payments.SlideView slideViews;
    Swift.Int currentPage;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)scrollViewDidScroll:(id)scroll;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC8Payments27OnboardingTermsCarouselView_h */
