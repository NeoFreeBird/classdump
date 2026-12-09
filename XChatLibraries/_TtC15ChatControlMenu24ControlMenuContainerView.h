//
#ifndef _TtC15ChatControlMenu24ControlMenuContainerView_h
#define _TtC15ChatControlMenu24ControlMenuContainerView_h
@import Foundation;

@class ChatControlMenu.ControlMenuContainerBackgroundView, ChatControlMenu.ControlMenuContainerLayout.EdgePreference, ChatControlMenu.ControlMenuContainerViewListener ?, ChatControlMenu.ControlMenuGlassView, Swift.Bool, UIView, _$sSi, _$sSo13CADisplayLinkCSg, _$sSo6UIViewC, _$sSo6UIViewCSg, __C.CGRect ?, __C.CGSize;

@interface ChatControlMenu.ControlMenuContainerView : UIView { // (Swift)
    /* instance variables */
    __C.UIView? contentView;
    ChatControlMenu.ControlMenuContainerLayout.EdgePreference edgePreference;
    ChatControlMenu.ControlMenuContainerViewListener ? listener;
    __C.CGRect ? sourceRect;
    ChatControlMenu.ControlMenuContainerBackgroundView backgroundTapView;
    __C.UIView cardView;
    ChatControlMenu.ControlMenuGlassView glassView;
    __C.UIView? collapsedContentView;
    Swift.Bool isExpanded;
    __C.CGSize menuSize;
    Swift.Int morphGeneration;
    Swift.Bool isPresented;
    Swift.Bool isWarming;
    __C.CADisplayLink? warmDisplayLink;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (void)finishWarming;

@end

#endif /* _TtC15ChatControlMenu24ControlMenuContainerView_h */
