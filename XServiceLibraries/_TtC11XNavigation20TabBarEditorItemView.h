//
#ifndef _TtC11XNavigation20TabBarEditorItemView_h
#define _TtC11XNavigation20TabBarEditorItemView_h
@import Foundation;

@class Swift.Bool, UIView, XNavigation.TabBarEditor.Option, XNavigation.TabBarSelectionLook, _$sSo11UIImageViewC, _$sSo11UIImageViewCSg, _$sSo6UIViewC, _$syycSg;

@interface XNavigation.TabBarEditorItemView : UIView { // (Swift)
    /* instance variables */
    XNavigation.TabBarEditor.Option option;
    Swift.Bool isPinned;
    (() -> ())? onAccessibilityActivate;
    Swift.Bool ridesEnclosingAnimation;
    XNavigation.TabBarSelectionLook selectionLook;
    __C.UIView glyphContainer;
    __C.UIImageView imageView;
    __C.UIView removeBadge;
    __C.UIImageView removeGlyph;
    __C.UIImageView? outgoingImageView;
    Swift.Bool isDrawnSelected;
    Swift.Bool showsRemoveBadge;
    Swift.Bool isWiggling;
    Swift.Bool isLifted;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)accessibilityActivate;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11XNavigation20TabBarEditorItemView_h */
