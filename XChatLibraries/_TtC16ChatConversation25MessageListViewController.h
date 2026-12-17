//
#ifndef _TtC16ChatConversation25MessageListViewController_h
#define _TtC16ChatConversation25MessageListViewController_h
@import Foundation;

#include "UICollectionViewDelegate-Protocol.h"
#include "UICollectionViewDelegateFlowLayout-Protocol.h"

@class CallSharedUI.MessageListLayout, CallSharedUI.MessageListScrollCoordinator _$sySSGSg, ChatConversation.ChatFetchMoreItemsInfo ?, ChatConversation.ChatSpanScriber, ChatConversation.ConversationMessageListItemStream, ChatConversation.MessageCellActionHandler, ChatConversation.MessageLinkResolveDeciding, ChatConversation.MessageListActionTriggerStream, ChatConversation.MessageListAutoplayController ?, ChatConversation.MessageListChatThemeViewportStream, ChatConversation.MessageListContent, ChatConversation.MessageListItemSizeCache, ChatConversation.MessageListReadBoundaryStream, ChatConversation.MessageListSequenceNumberStream, ChatConversation.MessageListViewController.InitialRender, ChatConversation.MessageListViewController.NewMessagesDividerReveal, ChatConversation.MessageListViewController.SnapshotUpdateState, ChatConversation.MessageListVisibilityStream, ChatConversation.ScreenshotProtectionView ?, ChatConversation.ThreadOverlayChromeHosting ?, ChatConversation.ThreadOverlayViewController ?, ChatConversationDetails.ChatThemeBackgroundView, ChatConversationDetails.ConversationChatThemeStream, ChatConversationServices.ConversationChatThemeTintStream, ChatConversationServices.ConversationSource, ChatConversationServices.TargetMessage ?, ChatConversationServices.TargetMessage message_Sb9isInitialtSg, ChatModels.ConversationMetadataStream, ChatModels.ConversationSendInitiatedStream, ChatModelsCore.ConversationID, ChatModelsCore.SequenceNumber ?, ChatUI.ChatImageLoading, ChatUI.MessageListScrollToBottomButtonView ?, ChatUI.MessageSurfaceBackdrop, Swift.Bool, UIViewController, _$s11XFoundation17WorkerPluginPointCMn ChatConversation.MessageListWorkerPluginContext, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$s5UIKit34UICollectionViewDiffableDataSourceCMn _$sySiSSGSg, _$sSDySS ChatConversation.MessageListItem, _$sSDySSSiG, _$sSa -> ChatConversation.MessageListItem, _$sSa -> ChatConversation.MessageListItem ?, _$sScTyyt _$ss5NeverOMn ?, _$sSd7endTime_Si5curvetSg, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo13UILayoutGuideCSg, _$sSo16UICollectionViewCSg, _$sSo7NSTimerCSg, __C.CGSize, __C.UIEdgeInsets;

@interface ChatConversation.MessageListViewController : UIViewController <UICollectionViewDelegateFlowLayout, UICollectionViewDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for CoreGraphics.CGFloat topSafeAreaInset;
    nominal type descriptor for CoreGraphics.CGFloat bottomSafeAreaInset;
    Swift.Bool isPreview;
    ChatConversationServices.ConversationSource conversationSource;
    ChatConversation.ThreadOverlayChromeHosting ? threadOverlayChromeHost;
    ChatConversation.MessageListContent content;
    ChatModelsCore.ConversationID conversationID;
    ChatUI.ChatImageLoading imageLoader;
    ChatConversation.MessageLinkResolveDeciding linkResolveDecider;
    ChatConversation.MessageCellActionHandler messageCellActionHandler;
    ChatConversation.MessageListChatThemeViewportStream chatThemeViewportStream;
    ChatConversationDetails.ConversationChatThemeStream conversationChatThemeStream;
    ChatConversationServices.ConversationChatThemeTintStream conversationChatThemeTintStream;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatModels.ConversationSendInitiatedStream conversationSendInitiatedStream;
    ChatConversation.MessageListVisibilityStream messageListVisibilityStream;
    ChatConversation.ConversationMessageListItemStream messageListItemStream;
    ChatConversation.MessageListReadBoundaryStream messageListReadBoundaryStream;
    ChatConversation.MessageListActionTriggerStream messageListActionTriggerStream;
    ChatConversation.MessageListSequenceNumberStream messageListSequenceNumberStream;
    ChatUI.MessageSurfaceBackdrop messageSurfaceBackdrop;
    nominal type descriptor for XFoundation.WorkerPluginPoint ChatConversation.MessageListWorkerPluginContext messageListWorkerPluginPoint;
    ChatConversationServices.TargetMessage ? initialTargetMessage;
    Swift.Bool isNativeRewrite;
    Swift.Bool opensToNewMessagesDivider;
    ChatModelsCore.SequenceNumber ? readBoundarySequenceNumber;
    ChatConversation.ChatSpanScriber chatSpanScriber;
    __C.UICollectionView? collectionView;
    CallSharedUI.MessageListLayout messageListLayout;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource _$sySiSSGSg dataSource;
    ChatUI.MessageListScrollToBottomButtonView ? scrollToBottomButtonView;
    __C.UILayoutGuide? scrollToBottomButtonBottomChromeLayoutGuide;
    ChatConversationDetails.ChatThemeBackgroundView chatThemeBackgroundView;
    Swift.Array -> ChatConversation.MessageListItem listItems;
    Swift.Dictionary empty-list Swift.String ChatConversation.MessageListItem listItemsMap;
    Swift.Array -> ChatConversation.MessageListItem ? previousListItems;
    Swift.Array -> ChatConversation.MessageListItem ? pendingListItems;
    Swift.Bool hasReportedDuplicateItems;
    ChatConversation.MessageListItemSizeCache itemSizeCache;
    ChatConversation.ChatFetchMoreItemsInfo ? requestedOlderMessagesInfo;
    ChatConversation.MessageListViewController.SnapshotUpdateState snapshotUpdateState;
    Swift.Int snapshotUpdateGeneration;
    Swift.Bool isWaitingForLayout;
    CallSharedUI.MessageListScrollCoordinator _$sySSGSg $__lazy_storage_$_scrollCoordinator;
    Swift.Bool leavesDraggedOffsetUnpinned;
    ChatConversationServices.TargetMessage message_Sb9isInitialtSg unresolvedTargetMessage;
    ChatConversation.MessageListViewController.NewMessagesDividerReveal newMessagesDividerReveal;
    Swift.Bool isReadBoundaryUnavailable;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable newMessagesDividerRevealSubscriptions;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? newMessagesDividerRevealTimeout;
    ChatConversation.MessageListViewController.InitialRender initialRender;
    __C.UIEdgeInsets horizontalSafeAreaInsets;
    __C.CGSize lastBoundsSize;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    ChatConversation.ScreenshotProtectionView ? screenshotProtectionView;
    Swift.Bool isScreenCaptureBlockingEnabled;
    __C.NSTimer? updateTimer;
    ChatConversation.MessageListAutoplayController ? autoplayController;
    ChatConversation.ThreadOverlayViewController ? threadOverlayViewController;
    [Swift.String : Swift.Int] hiddenMessageIDCounts;
    (endTime: Swift.Double, curve: Swift.Int)? keyboardFrameAnimation;
    nominal type descriptor for CoreGraphics.CGFloat ? heldKeyboardHeight;
    Swift.Bool holdsLayoutForThreadOverlay;
}

/* instance methods */
- (struct CGSize { double x0; double x1; })collectionView:(id)view layout:(id)layout sizeForItemAtIndexPath:(id)path;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidScroll:(id)scroll;
- (void)collectionView:(id)view willDisplayCell:(id)cell forItemAtIndexPath:(id)path;
- (void)collectionView:(id)view didEndDisplayingCell:(id)cell forItemAtIndexPath:(id)path;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (_Bool)scrollViewShouldScrollToTop:(id)top;
- (void)scrollViewDidScrollToTop:(id)top;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)viewSafeAreaInsetsDidChange;
- (void)viewDidLayoutSubviews;
- (void)dockedVideoDidChange;
- (void)inlineVideoViewAvailabilityDidChange;
- (void)handleScrollToBottomButtonTapped;
- (void)handleTouchRelease;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC16ChatConversation25MessageListViewController_h */
