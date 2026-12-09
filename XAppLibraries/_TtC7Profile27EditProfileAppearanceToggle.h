//
#ifndef _TtC7Profile27EditProfileAppearanceToggle_h
#define _TtC7Profile27EditProfileAppearanceToggle_h
@import Foundation;

@class Profile.ProfileImageVariant _$scSg ->, UIView, _$sSo18UISegmentedControlC;

@interface Profile.EditProfileAppearanceToggle : UIView { // (Swift)
    /* instance variables */
    __C.UISegmentedControl segmentedControl;
    Profile.ProfileImageVariant _$scSg -> onSelect;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)selectionDidChange;

@end

#endif /* _TtC7Profile27EditProfileAppearanceToggle_h */
