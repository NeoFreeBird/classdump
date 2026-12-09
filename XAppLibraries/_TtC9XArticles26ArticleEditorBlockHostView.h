//
#ifndef _TtC9XArticles26ArticleEditorBlockHostView_h
#define _TtC9XArticles26ArticleEditorBlockHostView_h
@import Foundation;

#include "UIContextMenuInteractionDelegate-Protocol.h"

@class Swift.Bool, UIView, XArticles.ArticleCaptionView ?, XArticles.ArticleEditorBlockHostView.Content, _$s13XDesignSystem6ButtonCMn, _$sSo6UIMenuCSgycSg, _$sSo6UIViewC, _$syycSg;

@interface XArticles.ArticleEditorBlockHostView : UIView <UIContextMenuInteractionDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    (() -> ())? onSelect;
    (() -> ())? onPrepareMenu;
    (() -> __C.UIMenu?)? menuProvider;
    Swift.Bool isSelected;
    XArticles.ArticleEditorBlockHostView.Content content;
    XArticles.ArticleCaptionView ? captionView;
    __C.UIView outlineView;
    nominal type descriptor for XDesignSystem.Button menuButton;
}

/* instance methods */
- (id)contextMenuInteraction:(id)interaction configurationForMenuAtLocation:(struct CGPoint { double x0; double x1; })location;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (_Bool)accessibilityActivate;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticles26ArticleEditorBlockHostView_h */
