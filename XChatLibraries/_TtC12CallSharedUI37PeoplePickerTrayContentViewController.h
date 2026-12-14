//
#ifndef _TtC12CallSharedUI37PeoplePickerTrayContentViewController_h
#define _TtC12CallSharedUI37PeoplePickerTrayContentViewController_h
@import Foundation;

@class CallSharedUI.PeoplePickerTrayContentViewController.ContentStatus, Swift.Bool, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$sScTyyt _$ss5NeverOMn ?, _$sSo23UIActivityIndicatorViewC, _$sSo7UILabelC;

@interface CallSharedUI.PeoplePickerTrayContentViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    CallSharedUI.PeoplePickerTrayContentViewController.ContentStatus contentStatus;
    nominal type descriptor for XDesignSystem.Input searchInput;
    __C.UIActivityIndicatorView loadingIndicator;
    __C.UILabel messageLabel;
    Swift.Bool hasFocusedSearchInput;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadingIndicatorTask;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;

@end

#endif /* _TtC12CallSharedUI37PeoplePickerTrayContentViewController_h */
