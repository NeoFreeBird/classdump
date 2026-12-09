//
#ifndef _TtC15ChatControlMenu25ControlMenuViewController_h
#define _TtC15ChatControlMenu25ControlMenuViewController_h
@import Foundation;

@class ChatControlMenu.ControlMenuListener ?, ChatControlMenu.ControlMenuView ?, UIViewController, _$sSa -> ChatControlMenu.ControlMenuAction;

@interface ChatControlMenu.ControlMenuViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatControlMenu.ControlMenuListener ? listener;
    ChatControlMenu.ControlMenuView ? $__lazy_storage_$_internalView;
    Swift.Array -> ChatControlMenu.ControlMenuAction actions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC15ChatControlMenu25ControlMenuViewController_h */
