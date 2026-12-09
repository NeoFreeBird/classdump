//
#ifndef _TtC11ChatGrokBot24GrokBotGroupAvatarUIView_h
#define _TtC11ChatGrokBot24GrokBotGroupAvatarUIView_h
@import Foundation;

@class ChatGrokBot.GrokBotGroupAvatarUIView.Content, GrokBotMark.GrokBotMark.Motion, GrokBotMark.GrokBotMark.State ?, GrokBotRelay.SandAgentSummary ?, UIView, _$sSDySSSo7UIImageCG, _$sSa -> GrokBotRelay.SandAgentSummary, _$sSaySSG, _$sSaySSGSg, _$sSaySo6UIViewCG, _$sScTyyt _$ss5NeverOMn ?, _$sSo7UIColorCSg;

@interface ChatGrokBot.GrokBotGroupAvatarUIView : UIView { // (Swift)
    /* instance variables */
    __C.UIColor? eyeColor;
    GrokBotMark.GrokBotMark.Motion motion;
    ChatGrokBot.GrokBotGroupAvatarUIView.Content content;
    [__C.UIView] contentViews;
    GrokBotRelay.SandAgentSummary ? group;
    [Swift.String] loadedPhotoIdentities;
    Swift.Array -> GrokBotRelay.SandAgentSummary members;
    [Swift.String : __C.UIImage] photos;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? photoTask;
    [Swift.String]? requestedPhotoIdentities;
    GrokBotMark.GrokBotMark.State ? state;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot24GrokBotGroupAvatarUIView_h */
