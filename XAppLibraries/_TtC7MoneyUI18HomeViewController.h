//
#ifndef _TtC7MoneyUI18HomeViewController_h
#define _TtC7MoneyUI18HomeViewController_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class MoneyCore.HomeGate, MoneyCore.HomeSectionKind ?, MoneyCore.HomeViewModel, MoneyUI.MoneyFooterButtonsView ?, MoneyUI.MoneyPinnedFooter ?, Swift.Bool, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSD -> MoneyCore.HomeSectionKind _$sSo6UIViewC, _$sSa -> MoneyCore.HomeSectionKind, _$sSaySo6UIViewCG, _$sSi, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo16UIRefreshControlC, _$sSo6UIViewCSg;

@interface MoneyUI.HomeViewController : UIViewController <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    MoneyCore.HomeViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIStackView sectionStack;
    __C.UIRefreshControl refreshControl;
    Swift.Array -> MoneyCore.HomeSectionKind shownSections;
    Swift.Dictionary -> MoneyCore.HomeSectionKind __C.UIView sectionViews;
    Swift.Dictionary -> MoneyCore.HomeSectionKind __C.UIView keptSectionViews;
    [__C.UIView] ghosts;
    MoneyUI.MoneyPinnedFooter ? $__lazy_storage_$_pinnedFooter;
    MoneyCore.HomeSectionKind ? footerKind;
    MoneyUI.MoneyFooterButtonsView ? goToMoneyFooter;
    Swift.Bool showsGoToMoney;
    Swift.Int transitionCount;
    Swift.Bool cardsAreOpen;
    __C.UIView? gateView;
    MoneyCore.HomeGate gateShown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI18HomeViewController_h */
