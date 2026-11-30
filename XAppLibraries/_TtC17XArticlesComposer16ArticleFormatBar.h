//
#ifndef _TtC17XArticlesComposer16ArticleFormatBar_h
#define _TtC17XArticlesComposer16ArticleFormatBar_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class UIView, XArticlesComposer.ArticleFormatBarAction _$scSg ->, XArticlesComposer.ArticleFormatBarState, _$s13XDesignSystem6ButtonCMn, _$s13XDesignSystem9SeparatorCMn, _$sSD -> XArticlesComposer.ArticleFormatBar.Control _$s13XDesignSystem6ButtonCMn, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo15CAGradientLayerC, _$sSo6UIMenuCSgycSg, _$sSo6UIViewC, _$sSo8UIButtonC;

@interface XArticlesComposer.ArticleFormatBar : UIView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    XArticlesComposer.ArticleFormatBarAction _$scSg -> onAction;
    (() -> __C.UIMenu?)? insertMenuProvider;
    nominal type descriptor for XDesignSystem.Separator separator;
    __C.UIView scrollContainerView;
    __C.CAGradientLayer scrollMaskLayer;
    __C.UIScrollView scrollView;
    __C.UIStackView controlsStackView;
    __C.UIStackView trailingStackView;
    __C.UIButton counterButton;
    nominal type descriptor for XDesignSystem.Button dismissButton;
    Swift.Dictionary -> XArticlesComposer.ArticleFormatBar.Control nominal type descriptor for XDesignSystem.Button buttons;
    XArticlesComposer.ArticleFormatBarState state;
}

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC17XArticlesComposer16ArticleFormatBar_h */
