//
#ifndef _TtC11ChatGrokBot25GrokBotPageViewController_h
#define _TtC11ChatGrokBot25GrokBotPageViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotPageActionRuns ?, ChatGrokBot.GrokBotPageLink, ChatGrokBot.GrokBotPagePromptBar ?, ChatGrokBot.GrokBotPageStore, ChatGrokBot.GrokBotPageStore.State ?, Swift.Bool, UIViewController, _$sSSSg, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo6UIViewCSg, _$sySo16UIViewControllerC_ _$s10Foundation3URLVMn _$stc;

@interface ChatGrokBot.GrokBotPageViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotPageActionRuns ? actionRuns;
    ChatGrokBot.GrokBotPageLink link;
    Swift.String? linkTitle;
     empty-list __C.UIViewController first-element-marker  nominal type descriptor for Foundation.URL _$stc openURL;
    ChatGrokBot.GrokBotPageStore pages;
    __C.UIView? contentView;
    Swift.Bool holdsLiveValues;
    ChatGrokBot.GrokBotPagePromptBar ? promptBar;
    ChatGrokBot.GrokBotPageStore.State ? shownState;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)didTapClose;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot25GrokBotPageViewController_h */
