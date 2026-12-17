//
#ifndef _TtC16ChatConversation27ThreadOverlayViewController_h
#define _TtC16ChatConversation27ThreadOverlayViewController_h
@import Foundation;

#include "UICollectionViewDelegateFlowLayout-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"

@class CallSharedUI.MessageListScrollCoordinator _$sySSGSg, ChatConversation.MessageCellActionHandler ?, ChatConversation.MessageLinkResolveDeciding, ChatConversation.ThreadOverlayItemsStream, ChatConversation.ThreadOverlayMessageListAnchoring ?, ChatConversation.ThreadOverlayStream, ChatConversation.ThreadOverlayThread, ChatConversation.ThreadOverlayTransition ?, ChatConversation.ThreadOverlayView ?, ChatConversation.ThreadOverlayWorkerPluginPoint, ChatConversationDetails.ConversationChatThemeStream, ChatModels.ConversationMetadataStream, ChatUI.MessageSurfaceBackdrop, Swift.Bool, UIViewController, _$s5UIKit34UICollectionViewDiffableDataSourceCMn _$sySiSSGSg, _$sSDySS ChatConversation.MessageListItem, _$sSSSg, _$sSaySo6UIViewCG, _$sSh -> _$s7Combine14AnyCancellableCMn, __C.CGSize, __C.UIEdgeInsets;

@interface ChatConversation.ThreadOverlayViewController : UIViewController <UICollectionViewDelegateFlowLayout, UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    ChatConversation.ThreadOverlayMessageListAnchoring ? messageList;
    ChatConversation.ThreadOverlayView ? $__lazy_storage_$_internalView;
    CallSharedUI.MessageListScrollCoordinator _$sySSGSg $__lazy_storage_$_scrollCoordinator;
    ChatConversation.ThreadOverlayTransition ? $__lazy_storage_$_transition;
    ChatConversationDetails.ConversationChatThemeStream conversationChatThemeStream;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversation.MessageLinkResolveDeciding linkResolveDecider;
    ChatUI.MessageSurfaceBackdrop messageSurfaceBackdrop;
    ChatConversation.ThreadOverlayThread thread;
    ChatConversation.ThreadOverlayItemsStream threadOverlayItemsStream;
    ChatConversation.ThreadOverlayStream threadOverlayStream;
    ChatConversation.ThreadOverlayWorkerPluginPoint workerPluginPoint;
    [__C.UIView] accessibilityHiddenViews;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource _$sySiSSGSg dataSource;
    Swift.Bool isRevealed;
    Swift.Dictionary empty-list Swift.String ChatConversation.MessageListItem itemsByID;
    __C.CGSize lastLayoutSize;
    __C.UIEdgeInsets lastSafeAreaInsets;
    Swift.String? originalMessageID;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    ChatConversation.MessageCellActionHandler ? messageCellActionHandler;
}

@property (nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } additionalSafeAreaInsets;

/* instance methods */
- (struct CGSize { double x0; double x1; })collectionView:(id)view layout:(id)layout sizeForItemAtIndexPath:(id)path;
- (void)scrollViewDidChangeAdjustedContentInset:(id)inset;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizer:(id)recognizer shouldBeRequiredToFailByGestureRecognizer:(id)recognizer;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (_Bool)accessibilityPerformEscape;
- (void)handleTap;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC16ChatConversation27ThreadOverlayViewController_h */
