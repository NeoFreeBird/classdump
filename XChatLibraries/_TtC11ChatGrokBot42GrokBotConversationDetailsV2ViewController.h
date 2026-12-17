//
#ifndef _TtC11ChatGrokBot42GrokBotConversationDetailsV2ViewController_h
#define _TtC11ChatGrokBot42GrokBotConversationDetailsV2ViewController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class ChatGrokBot.GrokBotAttachmentTabsBuilder, ChatGrokBot.GrokBotConversationBuilder, ChatGrokBot.GrokBotConversationDetailsListener ?, ChatGrokBot.GrokBotConversationDetailsV2AvatarViewCache, ChatGrokBot.GrokBotConversationDetailsV2ContentView, ChatGrokBot.GrokBotConversationDetailsV2ListItemPluginPoint, ChatGrokBot.GrokBotConversationDetailsViewModel, ChatGrokBot.GrokBotConversationDetailsWorkerPluginPoint, ChatGrokBot.GrokBotConversationEditV2Builder, ChatGrokBot.GrokBotPurchaseAutoApproveState, ChatGrokBot.GrokBotPurchaseAutoApproveStore, ChatGrokBot.GrokBotRoutinesV2Builder, ChatGrokBot.GrokBotRoutinesViewModel, ChatGrokBot.GrokBotScribing, Swift.Bool, UIViewController, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo15UIBarButtonItemCSg, _$sSo28UISelectionFeedbackGeneratorC;

@interface ChatGrokBot.GrokBotConversationDetailsV2ViewController : UIViewController <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotConversationDetailsListener ? listener;
    ChatGrokBot.GrokBotAttachmentTabsBuilder attachmentTabsBuilder;
    ChatGrokBot.GrokBotConversationDetailsV2AvatarViewCache avatarViewCache;
    ChatGrokBot.GrokBotConversationDetailsV2ContentView contentView;
    ChatGrokBot.GrokBotConversationBuilder conversationBuilder;
    ChatGrokBot.GrokBotConversationEditV2Builder editBuilder;
    __C.UISelectionFeedbackGenerator feedbackGenerator;
    ChatGrokBot.GrokBotConversationDetailsV2ListItemPluginPoint listItemPluginPoint;
    ChatGrokBot.GrokBotPurchaseAutoApproveStore purchaseAutoApprove;
    ChatGrokBot.GrokBotRoutinesV2Builder routinesBuilder;
    ChatGrokBot.GrokBotRoutinesViewModel routinesViewModel;
    ChatGrokBot.GrokBotScribing scriber;
    ChatGrokBot.GrokBotConversationDetailsViewModel viewModel;
    ChatGrokBot.GrokBotConversationDetailsWorkerPluginPoint workerPluginPoint;
    __C.UIBarButtonItem? $__lazy_storage_$_moreBarButtonItem;
    Swift.Bool hasLeft;
    Swift.Bool isConfirmingPurchaseAutoApprove;
    ChatGrokBot.GrokBotPurchaseAutoApproveState purchaseAutoApproveState;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot42GrokBotConversationDetailsV2ViewController_h */
