//
#ifndef _TtC12XPhotoEditor22EditorChromeController_h
#define _TtC12XPhotoEditor22EditorChromeController_h
@import Foundation;

#include "XDSButtonLayoutDelegate-Protocol.h"

@class NSObject, Swift.Bool, XDesignSystem.Button ?, XPhotoEditor.EditorChromeController.Callbacks, XPhotoEditor.EditorChromeController.ToolbarMode, XPhotoEditor.EditorToolbarButton ?, XPhotoEditor.MediaEditorToolbarView, _$s12CoreGraphics7CGFloatVMn, _$sSDySO XPhotoEditor.MediaEditorToolbarItemView, _$sSaySo15UIBarButtonItemCG, _$sSo15UIBarButtonItemCSg, _$sSo15UINavigationBarCSgyc, _$sSo18NSLayoutConstraintCSg, _$sSo22UIViewPropertyAnimatorCSg, _$sSo6UIViewCSg;

@interface XPhotoEditor.EditorChromeController : NSObject <XDSButtonLayoutDelegate> { // (Swift)
    /* instance variables */
    XPhotoEditor.MediaEditorToolbarView toolbarView;
    XPhotoEditor.EditorChromeController.Callbacks callbacks;
    () -> __C.UINavigationBar? ownedNavigationBar;
    __C.NSLayoutConstraint? toolbarHeightConstraint;
    __C.UIViewPropertyAnimator? toolbarHeightAnimator;
    Swift.Dictionary empty-list Swift.ObjectIdentifier XPhotoEditor.MediaEditorToolbarItemView cachedToolbarItems;
    __C.UIView? activeInlineSelectionView;
    nominal type descriptor for CoreGraphics.CGFloat activeInlineSelectionHeight;
    XPhotoEditor.EditorChromeController.ToolbarMode currentToolbarMode;
    [__C.UIBarButtonItem] activePluginActionItems;
    Swift.Bool pillAnimatesStateChanges;
    XDesignSystem.Button ? $__lazy_storage_$_pillButton;
    __C.UIBarButtonItem? $__lazy_storage_$_pillBarButtonItem;
    __C.UIBarButtonItem? $__lazy_storage_$_backBarButtonItem;
    XPhotoEditor.EditorToolbarButton ? $__lazy_storage_$_grokToolbarButton;
    XPhotoEditor.EditorToolbarButton ? $__lazy_storage_$_saveToGalleryToolbarButton;
    XPhotoEditor.EditorToolbarButton ? $__lazy_storage_$_overflowToolbarButton;
    __C.UIBarButtonItem? $__lazy_storage_$_undoBarButtonItem;
}

/* instance methods */
- (void)buttonDidChangeIntrinsicSize:(id)size;
- (void)pillTapped;
- (void)cancelTapped;
- (void)undoTapped;
- (void)saveToGalleryTapped;
- (void)grokButtonTapped;
- (void)overflowTapped;
- (id)init;

@end

#endif /* _TtC12XPhotoEditor22EditorChromeController_h */
