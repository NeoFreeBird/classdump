//
#ifndef _TtC11ChatGrokBot24GrokBotInboxFacepileView_h
#define _TtC11ChatGrokBot24GrokBotInboxFacepileView_h
@import Foundation;

@class UIView, _$sSa -> ChatGrokBot.GrokBotsInboxFace, _$sSaySo6UIViewCG, _$sSbSg, __C.CGRect ?;

@interface ChatGrokBot.GrokBotInboxFacepileView : UIView { // (Swift)
    /* instance variables */
    Swift.Array -> ChatGrokBot.GrokBotsInboxFace faces;
    __C.CGRect ? renderedFrame;
    Swift.Bool? renderedIsRightToLeft;
    [__C.UIView] seatViews;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot24GrokBotInboxFacepileView_h */
