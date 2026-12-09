//
#ifndef _TtC15ChatControlMenu34ControlMenuContainerViewController_h
#define _TtC15ChatControlMenu34ControlMenuContainerViewController_h
@import Foundation;

@class ChatControlMenu.ControlMenuContainerLayout.EdgePreference, ChatControlMenu.ControlMenuContainerListener ?, ChatControlMenu.ControlMenuContainerView ?, UIViewController, _$sSa -> ChatControlMenu.ControlMenuAction, _$sSayyycG, _$sSo16UIViewControllerCSg, __C.CGRect ?;

@interface ChatControlMenu.ControlMenuContainerViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatControlMenu.ControlMenuContainerListener ? listener;
    Swift.Array -> ChatControlMenu.ControlMenuAction actions;
    ChatControlMenu.ControlMenuContainerLayout.EdgePreference edgePreference;
    __C.CGRect ? sourceRect;
    [() -> ()] dismissCompletions;
    __C.UIViewController? expandedContentViewController;
    ChatControlMenu.ControlMenuContainerView ? $__lazy_storage_$_internalView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC15ChatControlMenu34ControlMenuContainerViewController_h */
