//
#ifndef _TtC7MoneyUI38ExternalContactCountriesViewController_h
#define _TtC7MoneyUI38ExternalContactCountriesViewController_h
@import Foundation;

@class MoneyCore.ExternalContactCountriesState, MoneyCore.ExternalContactCountriesViewModel, MoneyUI.ExternalContactCountriesNoteView, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.ExternalContactCountriesViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.ExternalContactCountriesViewModel viewModel;
    nominal type descriptor for XDesignSystem.ListItems leadingList;
    MoneyUI.ExternalContactCountriesNoteView noteView;
    MoneyCore.ExternalContactCountriesState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI38ExternalContactCountriesViewController_h */
