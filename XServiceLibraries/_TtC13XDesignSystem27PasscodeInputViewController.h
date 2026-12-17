//
#ifndef _TtC13XDesignSystem27PasscodeInputViewController_h
#define _TtC13XDesignSystem27PasscodeInputViewController_h
@import Foundation;

@class Swift.Bool, UIViewController, XDesignSystem.PasscodeEntry, XDesignSystem.PasscodeFieldSlots ?, XDesignSystem.PasscodeInputView ?, XDesignSystem.PasscodeInputViewController.Style, XDesignSystem.PasscodeMessageLine, XDesignSystem.PasscodeSlotsView, _$s7SwiftUI19UIHostingControllerCMn XDesignSystem.PasscodePad, _$s8Dispatch0A8WorkItemCMn ?, _$sSSSg, _$sSi, _$sSo8UIActionCSg, _$sySScSg, _$sySbcSg, _$syycSg;

@interface XDesignSystem.PasscodeInputViewController : UIViewController { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onComplete;
    Swift.Bool isSubmitting;
    Swift.Bool revealsDigits;
    Swift.String? errorMessage;
    __C.UIAction? secondaryAction;
    ((Swift.Bool) -> ())? onBusyChange;
    (() -> ())? onHeightChange;
    Swift.Int length;
    XDesignSystem.PasscodeInputViewController.Style style;
    XDesignSystem.PasscodeSlotsView slots;
    XDesignSystem.PasscodeFieldSlots ? fieldSlots;
    XDesignSystem.PasscodeMessageLine messageLine;
    XDesignSystem.PasscodeEntry entry;
    nominal type descriptor for SwiftUI.UIHostingController XDesignSystem.PasscodePad padViewController;
    XDesignSystem.PasscodeInputView ? $__lazy_storage_$_entryView;
    Swift.Bool isHoldingCompletedEntry;
    Swift.Bool isBusy;
    nominal type descriptor for Dispatch.DispatchWorkItem ? completedEntryHoldItem;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewWillDisappear:(_Bool)disappear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC13XDesignSystem27PasscodeInputViewController_h */
