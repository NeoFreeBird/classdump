//
#ifndef _TtC9XArticles25ArticleTypefacePickerView_h
#define _TtC9XArticles25ArticleTypefacePickerView_h
@import Foundation;

@class UIView, XArticles.ArticleTypeface _$scSg ->, _$s12CoreGraphics7CGFloatVMn, _$sSa -> XArticles.ArticleTypefaceTile, _$sSo28UISelectionFeedbackGeneratorC, _$sSo7UILabelC;

@interface XArticles.ArticleTypefacePickerView : UIView { // (Swift)
    /* instance variables */
    XArticles.ArticleTypeface _$scSg -> onSelect;
    nominal type descriptor for CoreGraphics.CGFloat horizontalContentInset;
    __C.UILabel titleLabel;
    Swift.Array -> XArticles.ArticleTypefaceTile tiles;
    __C.UISelectionFeedbackGenerator feedbackGenerator;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)didTapTile:(id)tile;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticles25ArticleTypefacePickerView_h */
