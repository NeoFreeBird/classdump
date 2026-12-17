//
#ifndef _TtC7MoneyUI18SignUpCarouselView_h
#define _TtC7MoneyUI18SignUpCarouselView_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class UIView, _$s13XDesignSystem13PageIndicatorCMn, _$sSa -> MoneyUI.SignUpSlideView, _$sSi, _$sSo12UIScrollViewC;

@interface MoneyUI.SignUpCarouselView : UIView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    __C.UIScrollView scrollView;
    nominal type descriptor for XDesignSystem.PageIndicator pageIndicator;
    Swift.Array -> MoneyUI.SignUpSlideView slideViews;
    Swift.Int currentPage;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)scrollViewDidScroll:(id)scroll;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI18SignUpCarouselView_h */
