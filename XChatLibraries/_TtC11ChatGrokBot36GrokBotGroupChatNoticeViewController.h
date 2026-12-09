//
#ifndef _TtC11ChatGrokBot36GrokBotGroupChatNoticeViewController_h
#define _TtC11ChatGrokBot36GrokBotGroupChatNoticeViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotGroupChatNoticeListener ?, ChatGrokBot.GrokBotGroupChatNoticeView, UIViewController;

@interface ChatGrokBot.GrokBotGroupChatNoticeViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotGroupChatNoticeListener ? listener;
    ChatGrokBot.GrokBotGroupChatNoticeView internalView;
}

/* instance methods */
- (void)loadView;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC11ChatGrokBot36GrokBotGroupChatNoticeViewController_h */
