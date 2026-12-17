//
#ifndef _TtC7MoneyUI20LimitsViewController_h
#define _TtC7MoneyUI20LimitsViewController_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class MoneyCore.LimitsState ?, MoneyCore.LimitsViewModel, UIViewController, _$s13XDesignSystem6ButtonCMn, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo16UIRefreshControlC, _$sSo23UIActivityIndicatorViewC;

@interface MoneyUI.LimitsViewController : UIViewController <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    MoneyCore.LimitsViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStack;
    __C.UIStackView sectionsStack;
    nominal type descriptor for XDesignSystem.Button requestButton;
    __C.UIActivityIndicatorView loadingView;
    __C.UIRefreshControl refreshControl;
    MoneyCore.LimitsState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI20LimitsViewController_h */
