//
#ifndef _TtC11ChatGrokBot29GrokBotsInboxPromptAvatarView_h
#define _TtC11ChatGrokBot29GrokBotsInboxPromptAvatarView_h
@import Foundation;

@class GrokBotMark.GrokBotMark.State, GrokBotMark.GrokBotMarkUIView, UIBezierPath, UIView, _$sSo12UIBezierPathCSg;

@interface ChatGrokBot.GrokBotsInboxPromptAvatarView : UIView { // (Swift)
    /* instance variables */
    GrokBotMark.GrokBotMark.State state;
    __C.UIBezierPath? boundingPath;
    GrokBotMark.GrokBotMarkUIView markView;
}

@property (nonatomic, readonly) unsigned long long collisionBoundsType;
@property (nonatomic, readonly) UIBezierPath *collisionBoundingPath;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot29GrokBotsInboxPromptAvatarView_h */
