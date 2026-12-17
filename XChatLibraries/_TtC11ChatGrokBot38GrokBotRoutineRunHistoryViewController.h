//
#ifndef _TtC11ChatGrokBot38GrokBotRoutineRunHistoryViewController_h
#define _TtC11ChatGrokBot38GrokBotRoutineRunHistoryViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotRoutinesViewModel, Swift.Bool, UIViewController, _$s13XDesignSystem9ListItemsCMn, _$sSDySSSo7UILabelCG, _$sSS, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatGrokBot.GrokBotRoutineRunHistoryViewController : UIViewController { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.ListItems list;
    Swift.String routineID;
    ChatGrokBot.GrokBotRoutinesViewModel viewModel;
    Swift.Bool hasConfiguredList;
    [Swift.String : __C.UILabel] outcomeLabels;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot38GrokBotRoutineRunHistoryViewController_h */
