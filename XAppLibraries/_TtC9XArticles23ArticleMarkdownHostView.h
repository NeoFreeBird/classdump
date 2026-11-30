//
#ifndef _TtC9XArticles23ArticleMarkdownHostView_h
#define _TtC9XArticles23ArticleMarkdownHostView_h
@import Foundation;

@class UIView, XArticles.ArticleAppearance, XArticles.ArticleMarkdownInteraction, _$s10Foundation3URLVMn _$scSg ->, _$s7SwiftUI19UIHostingControllerCMn XArticles.ArticleMarkdownContentView, _$sSS, _$syycSg, __C.CGSize ?;

@interface XArticles.ArticleMarkdownHostView : UIView { // (Swift)
    /* instance variables */
    Swift.String markdown;
    nominal type descriptor for Foundation.URL _$scSg -> onLinkTap;
    (() -> ())? onHeightInvalidated;
    XArticles.ArticleAppearance appearance;
    XArticles.ArticleMarkdownInteraction interaction;
    nominal type descriptor for SwiftUI.UIHostingController XArticles.ArticleMarkdownContentView hostingController;
    __C.CGSize ? measuredSize;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticles23ArticleMarkdownHostView_h */
