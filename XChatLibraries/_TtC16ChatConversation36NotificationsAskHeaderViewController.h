//
#ifndef _TtC16ChatConversation36NotificationsAskHeaderViewController_h
#define _TtC16ChatConversation36NotificationsAskHeaderViewController_h
@import Foundation;

@class ChatConversation.ConversationNotificationsAskScriber, ChatConversation.NotificationsAskHeaderView ?, ChatModels.ConversationNotificationsAskStream, UIViewController;

@interface ChatConversation.NotificationsAskHeaderViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatModels.ConversationNotificationsAskStream conversationNotificationsAskStream;
    ChatConversation.ConversationNotificationsAskScriber scriber;
    ChatConversation.NotificationsAskHeaderView ? $__lazy_storage_$_internalView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC16ChatConversation36NotificationsAskHeaderViewController_h */
