//
#ifndef _TtC9XSettings18SettingsAvatarView_h
#define _TtC9XSettings18SettingsAvatarView_h
@import Foundation;

@class UIImageView, XSettings.SettingsAvatarVariants ?, XSettings.SettingsUserAvatar ?, _$s10Foundation3URLVMn ?, _$s10Foundation3URLVMn _$s_ySo7UIImageCSgctcSg;

@interface XSettings.SettingsAvatarView : UIImageView { // (Swift)
    /* instance variables */
    XSettings.SettingsUserAvatar ? avatar;
    nominal type descriptor for Foundation.URL _$s_ySo7UIImageCSgctcSg loader;
    XSettings.SettingsAvatarVariants ? variants;
    nominal type descriptor for Foundation.URL ? url;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (void)variantsDidChange;
- (id)initWithImage:(id)image;
- (id)initWithImage:(id)image highlightedImage:(id)image;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XSettings18SettingsAvatarView_h */
