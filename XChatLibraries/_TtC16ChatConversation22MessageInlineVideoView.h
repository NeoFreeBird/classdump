//
#ifndef _TtC16ChatConversation22MessageInlineVideoView_h
#define _TtC16ChatConversation22MessageInlineVideoView_h
@import Foundation;

@class ChatConversation.MessageInlineVideoMuteButton, ChatUtilities.AudioSessionArbitrating ?, ChatUtilities.AudioSessionClaim ?, Swift.Bool, UIView, XVideo.DockedPlaybackOverlayView ?, XVideo.InlineVideoAudioPreference ?, XVideo.InlineVideoPlaying ?, XVideo.PostInlineVideoView ?, XVideo.PostVideo ?, XVideo.PostVideoProviding ?, _$syycSg, __C.Name ?;

@interface ChatConversation.MessageInlineVideoView : UIView { // (Swift)
    /* instance variables */
    ChatConversation.MessageInlineVideoMuteButton muteButton;
    XVideo.InlineVideoAudioPreference ? audioPreference;
    ChatUtilities.AudioSessionArbitrating ? audioSessionArbiter;
    Swift.Bool isAlwaysMuted;
    Swift.Bool isPlaying;
    XVideo.PostVideoProviding ? postVideoProvider;
    XVideo.PostVideo ? postVideo;
    XVideo.PostInlineVideoView ? hostVideoView;
    (() -> ())? onHostVideoViewChange;
    XVideo.InlineVideoPlaying ? player;
    ChatUtilities.AudioSessionClaim ? audioSessionClaim;
    XVideo.DockedPlaybackOverlayView ? dockedPlaybackOverlayView;
    __C.Name ? observedHostVideoViewAvailabilityNotification;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)layoutSubviews;
- (void)hostVideoViewAvailabilityDidChange;

@end

#endif /* _TtC16ChatConversation22MessageInlineVideoView_h */
