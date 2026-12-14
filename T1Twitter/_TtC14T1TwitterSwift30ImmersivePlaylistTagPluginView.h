//
#ifndef _TtC14T1TwitterSwift30ImmersivePlaylistTagPluginView_h
#define _TtC14T1TwitterSwift30ImmersivePlaylistTagPluginView_h
@import Foundation;

@class T1TwitterSwift.ImmersiveCardState ?, T1TwitterSwift.ImmersivePlaylistTagView, T1TwitterSwift.ImmersivePluginFirstReveal, T1TwitterSwift.ImmersivePluginViewDelegate ?, UIView;

@interface T1TwitterSwift.ImmersivePlaylistTagPluginView : UIView { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersivePluginViewDelegate ? delegate;
    T1TwitterSwift.ImmersivePlaylistTagView tagView;
    T1TwitterSwift.ImmersivePluginFirstReveal firstReveal;
    T1TwitterSwift.ImmersiveCardState ? lastState;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift30ImmersivePlaylistTagPluginView_h */
