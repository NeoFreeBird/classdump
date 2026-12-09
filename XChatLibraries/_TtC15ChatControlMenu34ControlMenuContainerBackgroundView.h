//
#ifndef _TtC15ChatControlMenu34ControlMenuContainerBackgroundView_h
#define _TtC15ChatControlMenu34ControlMenuContainerBackgroundView_h
@import Foundation;

@class UIView, _$syycSg, __C.CGRect ?;

@interface ChatControlMenu.ControlMenuContainerBackgroundView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onTouchDown;
    __C.CGRect ? passthroughFrame;
}

/* instance methods */
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC15ChatControlMenu34ControlMenuContainerBackgroundView_h */
