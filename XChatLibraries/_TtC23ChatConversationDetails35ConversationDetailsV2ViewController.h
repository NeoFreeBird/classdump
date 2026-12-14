//
#ifndef _TtC23ChatConversationDetails35ConversationDetailsV2ViewController_h
#define _TtC23ChatConversationDetails35ConversationDetailsV2ViewController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"
#include "_TtC23ChatConversationDetails23ChatThemeViewController.h"

@class ChatConversationDetails.AddParticipantBuilder, ChatConversationDetails.ConversationDetailsListener ?, ChatConversationDetails.ConversationDetailsV2ActionTriggerStream, ChatConversationDetails.ConversationDetailsV2AvatarViewCache, ChatConversationDetails.ConversationDetailsV2ContentView, ChatConversationDetails.ConversationDetailsV2EditFlow, ChatConversationDetails.ConversationDetailsV2Explainer, ChatConversationDetails.ConversationDetailsV2HeaderBuilder, ChatConversationDetails.ConversationDetailsV2ListItemPluginPoint, ChatConversationDetails.ConversationDetailsV2PresentationTriggerStream, ChatConversationDetails.ConversationDetailsV2StateStream, ChatConversationDetails.ConversationDetailsV2WorkerPluginPoint, Swift.Bool, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.ConversationDetailsV2ViewController : ChatConversationDetails.ChatThemeViewController <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsListener ? listener;
    ChatConversationDetails.ConversationDetailsV2ActionTriggerStream actionTriggerStream;
    ChatConversationDetails.AddParticipantBuilder addParticipantBuilder;
    ChatConversationDetails.ConversationDetailsV2AvatarViewCache avatarViewCache;
    ChatConversationDetails.ConversationDetailsV2ContentView contentView;
    ChatConversationDetails.ConversationDetailsV2EditFlow editFlow;
    ChatConversationDetails.ConversationDetailsV2Explainer explainer;
    ChatConversationDetails.ConversationDetailsV2HeaderBuilder headerBuilder;
    Swift.Bool isGroup;
    ChatConversationDetails.ConversationDetailsV2ListItemPluginPoint listItemPluginPoint;
    ChatConversationDetails.ConversationDetailsV2PresentationTriggerStream presentationTriggerStream;
    ChatConversationDetails.ConversationDetailsV2StateStream stateStream;
    ChatConversationDetails.ConversationDetailsV2WorkerPluginPoint workerPluginPoint;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)viewDidLoad;
- (void)didTapClose;
- (void)didTapEdit;

@end

#endif /* _TtC23ChatConversationDetails35ConversationDetailsV2ViewController_h */
