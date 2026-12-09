//
#ifndef _TtC7XSports30LiveEventPrimaryViewController_h
#define _TtC7XSports30LiveEventPrimaryViewController_h
@import Foundation;

@class UIViewController, XDiffableCollection.DiffableView, XSports.LiveIPPolicy, XSports.LiveImmersivePlaylist _$scSg ->, XSports.LiveMoment _$scSg ->, XSports.LiveSpotlightAd _$scSg ->, _$s12CoreGraphics7CGFloatVMn, _$sSa -> XSports.AnyLiveEventModule, _$syycSg;

@interface XSports.LiveEventPrimaryViewController : UIViewController { // (Swift)
    /* instance variables */
    XSports.LiveMoment _$scSg -> onSelectMoment;
    XSports.LiveImmersivePlaylist _$scSg -> onOpenPlaylist;
    XSports.LiveSpotlightAd _$scSg -> onSelectSpotlightAd;
    (() -> ())? onLoadOlderMoments;
    XDiffableCollection.DiffableView diffableView;
    Swift.Array -> XSports.AnyLiveEventModule modules;
    XSports.LiveIPPolicy policy;
    nominal type descriptor for CoreGraphics.CGFloat appliedWidth;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC7XSports30LiveEventPrimaryViewController_h */
