//
#ifndef _TtC17XArticlesComposer20ArticleLinkStripView_h
#define _TtC17XArticlesComposer20ArticleLinkStripView_h
@import Foundation;

@class UIView, XArticlesComposer.ArticleLinkStripAction _$scSg ->, _$s13XDesignSystem9SeparatorCMn, _$sSo11UIImageViewC, _$sSo7UILabelC;

@interface XArticlesComposer.ArticleLinkStripView : UIView { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticleLinkStripAction _$scSg -> onAction;
    nominal type descriptor for XDesignSystem.Separator separator;
    __C.UIImageView iconView;
    __C.UILabel urlLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)fontSizeDidChange;

@end

#endif /* _TtC17XArticlesComposer20ArticleLinkStripView_h */
