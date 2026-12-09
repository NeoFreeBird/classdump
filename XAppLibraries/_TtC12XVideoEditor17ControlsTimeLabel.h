//
#ifndef _TtC12XVideoEditor17ControlsTimeLabel_h
#define _TtC12XVideoEditor17ControlsTimeLabel_h
@import Foundation;

@class NSString, UILabel, XVideoEditor.ProjectTime;

@interface XVideoEditor.ControlsTimeLabel : UILabel { // (Swift)
    /* instance variables */
    XVideoEditor.ProjectTime _position;
    XVideoEditor.ProjectTime _total;
}

@property (nonatomic, copy) NSString *accessibilityLabel;
@property (nonatomic, copy) NSString *accessibilityValue;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)_textSizeDidChange;

@end

#endif /* _TtC12XVideoEditor17ControlsTimeLabel_h */
