//
#ifndef _TtC10ChatSearch20SearchViewController_h
#define _TtC10ChatSearch20SearchViewController_h
@import Foundation;

@class ChatSearch.SearchActiveSegmentStream, ChatSearch.SearchSegmentedControlAccessoryView ?, ChatUI.SelectedSegmentStream, Swift.Bool, UIViewController, _$sSa -> ChatSearch.SearchContentPlugin, _$sSaySo16UIViewControllerCG, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo6UIViewC;

@interface ChatSearch.SearchViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatSearch.SearchActiveSegmentStream activeSegmentStream;
    Swift.Array -> ChatSearch.SearchContentPlugin contentPlugins;
    Swift.Bool placesSegmentedControlInNavigationBar;
    __C.UIView segmentedControlView;
    ChatSearch.SearchSegmentedControlAccessoryView ? segmentedControlAccessoryView;
    ChatUI.SelectedSegmentStream selectedSegmentStream;
    [__C.UIViewController] contentViewControllers;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    __C.UIView contentContainerView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC10ChatSearch20SearchViewController_h */
