//
#ifndef _TtC11ChatGrokBot32GrokBotAccountLinkViewController_h
#define _TtC11ChatGrokBot32GrokBotAccountLinkViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotAccountLinkWorkerPluginPoint, ChatGrokBot.GrokBotSession, ChatGrokBot.GrokBotsAccountLinkStream, ChatGrokBot.GrokBotsContentUpdating _$s_So16UIViewControllerCXc, UIViewController, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatGrokBot.GrokBotAccountLinkViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotsAccountLinkStream accountLinkStream;
    ChatGrokBot.GrokBotSession session;
    ChatGrokBot.GrokBotsContentUpdating _$s_So16UIViewControllerCXc statusViewController;
    ChatGrokBot.GrokBotAccountLinkWorkerPluginPoint workerPluginPoint;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)didTapClose;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot32GrokBotAccountLinkViewController_h */
