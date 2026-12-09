//
#ifndef _TtC7XSports25SportsPostContextChipView_h
#define _TtC7XSports25SportsPostContextChipView_h
@import Foundation;

@class Swift.Bool, UIView, XSports.SportsHubScheduleLiveUpdating ?, XSports.SportsImageLoader ?, XSports.SportsLiveScorecard ?, XSports.SportsPostContextChipView.Configuration ?, _$s14TFSTwitterCore24TwitterSportsPostContextCMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSSSg, _$sSo11UIImageViewC, _$sSo7UILabelC, _$sSo9UIControlC, _$syycSg;

@interface XSports.SportsPostContextChipView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    __C.UIControl highlightView;
    __C.UIImageView awayLogo;
    __C.UIImageView homeLogo;
    __C.UILabel awayAbbr;
    __C.UILabel awayScore;
    __C.UILabel homeAbbr;
    __C.UILabel homeScore;
    __C.UIImageView leadingIcon;
    __C.UILabel primaryLabel;
    __C.UILabel secondaryLabel;
    __C.UILabel trailingLabel;
    __C.UIImageView chevron;
    XSports.SportsImageLoader ? awayLoader;
    XSports.SportsImageLoader ? homeLoader;
    XSports.SportsImageLoader ? leadingIconLoader;
    nominal type descriptor for TFSTwitterCore.TwitterSportsPostContext ? context;
    XSports.SportsPostContextChipView.Configuration ? configuration;
    XSports.SportsHubScheduleLiveUpdating ? liveStore;
    Swift.String? liveGameID;
    nominal type descriptor for Combine.AnyCancellable ? liveCancellable;
    XSports.SportsLiveScorecard ? liveScorecard;
    Swift.Bool isReceivingLiveUpdates;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)handleTap;

@end

#endif /* _TtC7XSports25SportsPostContextChipView_h */
