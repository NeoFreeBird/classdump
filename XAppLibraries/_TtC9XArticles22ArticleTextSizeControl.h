//
#ifndef _TtC9XArticles22ArticleTextSizeControl_h
#define _TtC9XArticles22ArticleTextSizeControl_h
@import Foundation;

@class UIView, XArticles.ArticleTextSize, XArticles.ArticleTextSize _$scSg ->, XArticles.ArticleTextSizeSlider, _$s12CoreGraphics7CGFloatVMn, _$s13XDesignSystem12RollingLabelCMn, _$s13XDesignSystem6ButtonCMn, _$sSo28UISelectionFeedbackGeneratorC, _$sSo7UILabelC;

@interface XArticles.ArticleTextSizeControl : UIView { // (Swift)
    /* instance variables */
    XArticles.ArticleTextSize _$scSg -> onTextSizeChange;
    nominal type descriptor for CoreGraphics.CGFloat horizontalContentInset;
    __C.UILabel titleLabel;
    nominal type descriptor for XDesignSystem.RollingLabel valueLabel;
    XArticles.ArticleTextSizeSlider slider;
    nominal type descriptor for XDesignSystem.Button decreaseButton;
    nominal type descriptor for XDesignSystem.Button increaseButton;
    __C.UISelectionFeedbackGenerator feedbackGenerator;
    XArticles.ArticleTextSize textSize;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)sliderTouchDown;
- (void)sliderValueChanged;
- (void)didTapSlider:(id)slider;
- (void)didTapDecrease;
- (void)didTapIncrease;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticles22ArticleTextSizeControl_h */
