//
#ifndef _TtC11ChatGrokBot31GrokBotRoutinesV2ViewController_h
#define _TtC11ChatGrokBot31GrokBotRoutinesV2ViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotRoutineDetailV2Builder, ChatGrokBot.GrokBotRoutinesEmptyStateContentView ?, ChatGrokBot.GrokBotRoutinesListener ?, ChatGrokBot.GrokBotRoutinesViewModel, ChatGrokBot.GrokBotScribing, Swift.Bool, UIViewController, _$s13XDesignSystem9ListItemsCMn, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatGrokBot.GrokBotRoutinesV2ViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotRoutinesListener ? listener;
    nominal type descriptor for XDesignSystem.ListItems list;
    ChatGrokBot.GrokBotRoutineDetailV2Builder routineDetailBuilder;
    ChatGrokBot.GrokBotScribing scriber;
    ChatGrokBot.GrokBotRoutinesViewModel viewModel;
    ChatGrokBot.GrokBotRoutinesEmptyStateContentView ? emptyStateView;
    Swift.Bool hasConfiguredList;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot31GrokBotRoutinesV2ViewController_h */
