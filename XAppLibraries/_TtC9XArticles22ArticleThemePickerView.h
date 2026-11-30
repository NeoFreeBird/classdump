//
#ifndef _TtC9XArticles22ArticleThemePickerView_h
#define _TtC9XArticles22ArticleThemePickerView_h
@import Foundation;

@class UIView, XArticles.ArticleColorTheme _$scSg ->, _$s12CoreGraphics7CGFloatVMn, _$sSa -> XArticles.ArticleThemeTile, _$sSo28UISelectionFeedbackGeneratorC, _$sSo7UILabelC;

@interface XArticles.ArticleThemePickerView : UIView { // (Swift)
    /* instance variables */
    XArticles.ArticleColorTheme _$scSg -> onSelect;
    nominal type descriptor for CoreGraphics.CGFloat horizontalContentInset;
    __C.UILabel titleLabel;
    Swift.Array -> XArticles.ArticleThemeTile tiles;
    __C.UISelectionFeedbackGenerator feedbackGenerator;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)didTapTile:(id)tile;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticles22ArticleThemePickerView_h */
