//
#ifndef _TtC11ChatGrokBot36GrokBotRoutineDetailV2ViewController_h
#define _TtC11ChatGrokBot36GrokBotRoutineDetailV2ViewController_h
@import Foundation;

@class ChatConversationDetails.GroupDescriptionV2Builder, ChatGrokBot.GrokBotRoutineRunHistoryBuilder, ChatGrokBot.GrokBotRoutinesViewModel, ChatGrokBot.GrokBotScribing, Swift.Bool, UIViewController, _$s12CoreGraphics7CGFloatVMn, _$s13XDesignSystem6ButtonCMn, _$s13XDesignSystem9ListItemsCMn, _$sSS, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatGrokBot.GrokBotRoutineDetailV2ViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatConversationDetails.GroupDescriptionV2Builder instructionBuilder;
    nominal type descriptor for XDesignSystem.ListItems list;
    nominal type descriptor for XDesignSystem.Button removeButton;
    Swift.String routineID;
    ChatGrokBot.GrokBotRoutineRunHistoryBuilder runHistoryBuilder;
    ChatGrokBot.GrokBotScribing scriber;
    ChatGrokBot.GrokBotRoutinesViewModel viewModel;
    Swift.Bool hasConfiguredList;
    nominal type descriptor for CoreGraphics.CGFloat instructionWidth;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)didTapRemove;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot36GrokBotRoutineDetailV2ViewController_h */
