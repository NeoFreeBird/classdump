//
#ifndef _TtC10TwitterURT37URTHalfCoverTrayContentViewController_h
#define _TtC10TwitterURT37URTHalfCoverTrayContentViewController_h
@import Foundation;

@class TwitterURT.URTCoverLinkedText ?, TwitterURT.URTHalfCoverTrayContentViewController.Media, TwitterURT.URTHalfCoverTrayContentViewController.TextView ??, _$s10TFSURTCore12URTHalfCoverVMn, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sySo18TFSActiveTextRange_pc, _$syyc;

@interface TwitterURT.URTHalfCoverTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    nominal type descriptor for TFSURTCore.URTHalfCover halfCover;
    TwitterURT.URTHalfCoverTrayContentViewController.Media media;
    () -> () onImpression;
    nominal type descriptor for TFSURTCore.URTCoverCTA function type (escaping) onPrimaryAction;
    nominal type descriptor for TFSURTCore.URTCoverCTA function type (escaping) onSecondaryAction;
    (__C.TFSActiveTextRange) -> () onLinkTap;
    () -> () onUserDismiss;
    TwitterURT.URTCoverLinkedText ? $__lazy_storage_$_headerTitle;
    TwitterURT.URTHalfCoverTrayContentViewController.TextView ?? $__lazy_storage_$_titleView;
    TwitterURT.URTHalfCoverTrayContentViewController.TextView ?? $__lazy_storage_$_bodyView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC10TwitterURT37URTHalfCoverTrayContentViewController_h */
