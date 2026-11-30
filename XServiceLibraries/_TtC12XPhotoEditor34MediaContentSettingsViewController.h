//
#ifndef _TtC12XPhotoEditor34MediaContentSettingsViewController_h
#define _TtC12XPhotoEditor34MediaContentSettingsViewController_h
@import Foundation;

@class UIViewController, XPhotoEditor.MediaContentSettingsView;

@interface XPhotoEditor.MediaContentSettingsViewController : UIViewController { // (Swift)
    /* instance variables */
    XPhotoEditor.MediaContentSettingsView settingsView;
}

/* instance methods */
- (void)doneTapped;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XPhotoEditor34MediaContentSettingsViewController_h */
