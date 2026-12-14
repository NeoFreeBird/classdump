//
#ifndef _TtC11ChatGrokBot44GrokBotPublishTermsTrayContentViewController_h
#define _TtC11ChatGrokBot44GrokBotPublishTermsTrayContentViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotMarkdownView, ChatGrokBot.GrokBotPublishTermsAsk, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo7UILabelC, _$syyc;

@interface ChatGrokBot.GrokBotPublishTermsTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotPublishTermsAsk ask;
    ChatGrokBot.GrokBotMarkdownView markdownView;
    () -> () onAgree;
    __C.UILabel teamNoteLabel;
    Swift.Bool isResolved;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot44GrokBotPublishTermsTrayContentViewController_h */
