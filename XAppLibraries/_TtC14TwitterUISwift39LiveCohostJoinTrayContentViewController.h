//
#ifndef _TtC14TwitterUISwift39LiveCohostJoinTrayContentViewController_h
#define _TtC14TwitterUISwift39LiveCohostJoinTrayContentViewController_h
@import Foundation;

@class Swift.Bool, TwitterUISwift.LiveCohostJoinTray.Copy, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo6UIViewC, _$syycSg;

@interface TwitterUISwift.LiveCohostJoinTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    Swift.Bool isJoining;
    TwitterUISwift.LiveCohostJoinTray.Copy copy;
    __C.UIView avatarView;
    TwitterUISwift.LiveCohostJoinTray.Content function type (escaping) onJoin;
    (() -> ())? onNotNow;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14TwitterUISwift39LiveCohostJoinTrayContentViewController_h */
