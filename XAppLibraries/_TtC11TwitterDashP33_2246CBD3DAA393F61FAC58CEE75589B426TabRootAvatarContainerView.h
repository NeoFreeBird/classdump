//
#ifndef _TtC11TwitterDashP33_2246CBD3DAA393F61FAC58CEE75589B426TabRootAvatarContainerView_h
#define _TtC11TwitterDashP33_2246CBD3DAA393F61FAC58CEE75589B426TabRootAvatarContainerView_h
@import Foundation;

@class UIView;

@interface TwitterDash.(TabRootAvatarContainerView in _2246CBD3DAA393F61FAC58CEE75589B4) : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 avatarView;
    @40@0:8:16@24@32 badgeView;
    @40@0:8:16@24@32 liveRingView;
    @40@0:8:16@24@32 liveFaceBadgeView;
    @40@0:8:16@24@32 liveCohostUser;
    @40@0:8:16@24@32 hostsCohostedLiveVideo;
    @40@0:8:16@24@32 isInVerticalColumn;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11TwitterDashP33_2246CBD3DAA393F61FAC58CEE75589B426TabRootAvatarContainerView_h */
