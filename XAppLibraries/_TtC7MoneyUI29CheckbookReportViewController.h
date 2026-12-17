//
#ifndef _TtC7MoneyUI29CheckbookReportViewController_h
#define _TtC7MoneyUI29CheckbookReportViewController_h
@import Foundation;

@class MoneyCore.CheckbookReportViewModel, Swift.Bool, _$s13XDesignSystem29TrayTextContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.CheckbookReportViewController : type metadata for XDesignSystem.TrayTextContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CheckbookReportViewModel viewModel;
    Swift.Bool isReporting;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI29CheckbookReportViewController_h */
