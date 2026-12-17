//
#ifndef _TtC16ChatConversation17ThreadOverlayView_h
#define _TtC16ChatConversation17ThreadOverlayView_h
@import Foundation;

@class CallSharedUI.MessageListLayout, ChatConversation.ScreenshotProtectionView, ChatConversation.ThreadOverlayCloseBar, UIView, _$sSo16UICollectionViewCSg, _$sSo16UINavigationItemC, _$sSo6UIViewC;

@interface ChatConversation.ThreadOverlayView : UIView { // (Swift)
    /* instance variables */
    __C.UICollectionView? $__lazy_storage_$_collectionView;
    CallSharedUI.MessageListLayout collectionViewLayout;
    __C.UIView backdropView;
    ChatConversation.ThreadOverlayCloseBar closeBar;
    __C.UINavigationItem closeNavigationItem;
    __C.UIView contentView;
    __C.UIView dimView;
    ChatConversation.ScreenshotProtectionView protectionView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC16ChatConversation17ThreadOverlayView_h */
