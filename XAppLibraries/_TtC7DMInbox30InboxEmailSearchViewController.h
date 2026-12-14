//
#ifndef _TtC7DMInbox30InboxEmailSearchViewController_h
#define _TtC7DMInbox30InboxEmailSearchViewController_h
@import Foundation;

@class DMUI.InboxSearchBar, Swift.Bool, TFNViewController, _$s9ChatEmail0B19InboxViewControllerCMn;

@interface DMInbox.InboxEmailSearchViewController : TFNViewController { // (Swift)
    /* instance variables */
    nominal type descriptor for ChatEmail.EmailInboxViewController emailInboxViewController;
    DMUI.InboxSearchBar searchBar;
    Swift.Bool hasFocusedSearchBar;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7DMInbox30InboxEmailSearchViewController_h */
