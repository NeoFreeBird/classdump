//
#ifndef _TtC12XPhotoEditor32AltTextTrayContentViewController_h
#define _TtC12XPhotoEditor32AltTextTrayContentViewController_h
@import Foundation;

#include "UITextViewDelegate-Protocol.h"
#include "_TtC13XDesignSystem30StackTrayContentViewController.h"

@class Swift.Bool, XDesignSystem.TrayHeaderConfiguration, XPhotoEditor.AltTextInputBoxView, XPhotoEditor.AltTextMetaRowView, _$sSSSg, _$sySSSgcSg;

@interface XPhotoEditor.AltTextTrayContentViewController : XDesignSystem.StackTrayContentViewController <UITextViewDelegate> { // (Swift)
    /* instance variables */
    ((Swift.String?) -> ())? onSave;
    XDesignSystem.TrayHeaderConfiguration headerConfiguration;
    Swift.String? initialAltText;
    Swift.Bool isOverLimit;
    XPhotoEditor.AltTextInputBoxView inputContainerView;
    XPhotoEditor.AltTextMetaRowView metaRowView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)textViewDidChange:(id)change;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XPhotoEditor32AltTextTrayContentViewController_h */
