//
#ifndef _TtC16ChatConversation27ThreadOverlayViewController_h
#define _TtC16ChatConversation27ThreadOverlayViewController_h
@import Foundation;

#include "UICollectionViewDelegateFlowLayout-Protocol.h"

@class ChatConversation.MessageCellActionHandler, ChatConversation.MessageLinkResolveDeciding, ChatConversation.MessageListActionTriggerStream, ChatConversation.ThreadOverlayItemsStream, ChatConversation.ThreadOverlayStream, ChatConversation.ThreadOverlayThread, ChatConversation.ThreadOverlayView ?, ChatConversation.ThreadOverlayWorkerPluginPoint, ChatConversationDetails.ConversationChatThemeStream, ChatModels.ConversationMetadataStream, ChatUI.MessageSurfaceBackdrop, Swift.Bool, UIViewController, _$s5UIKit34UICollectionViewDiffableDataSourceCMn _$sySiSSGSg, _$sSDySS ChatConversation.MessageListItem, _$sSaySo6UIViewCG, _$sSh -> _$s7Combine14AnyCancellableCMn, __C.CGSize, __C.UIEdgeInsets;

@interface ChatConversation.ThreadOverlayViewController : UIViewController <UICollectionViewDelegateFlowLayout> { // (Swift)
    /* instance variables */
    ChatConversation.ThreadOverlayThread thread;
    ChatConversation.ThreadOverlayView ? $__lazy_storage_$_internalView;
    ChatConversationDetails.ConversationChatThemeStream conversationChatThemeStream;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversation.MessageLinkResolveDeciding linkResolveDecider;
    ChatConversation.MessageCellActionHandler messageCellActionHandler;
    ChatConversation.MessageListActionTriggerStream messageListActionTriggerStream;
    ChatUI.MessageSurfaceBackdrop messageSurfaceBackdrop;
    ChatConversation.ThreadOverlayItemsStream threadOverlayItemsStream;
    ChatConversation.ThreadOverlayStream threadOverlayStream;
    ChatConversation.ThreadOverlayWorkerPluginPoint workerPluginPoint;
    [__C.UIView] accessibilityHiddenViews;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource _$sySiSSGSg dataSource;
    Swift.Bool isRevealed;
    Swift.Dictionary empty-list Swift.String ChatConversation.MessageListItem itemsByID;
    __C.CGSize lastLayoutSize;
    __C.UIEdgeInsets lastSafeAreaInsets;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (struct CGSize { double x0; double x1; })collectionView:(id)view layout:(id)layout sizeForItemAtIndexPath:(id)path;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (_Bool)accessibilityPerformEscape;
- (void)handleTap:(id)tap;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC16ChatConversation27ThreadOverlayViewController_h */
