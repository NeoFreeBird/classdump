//
#ifndef _TtC14T1TwitterSwift31ImmersiveVideoTabViewController_h
#define _TtC14T1TwitterSwift31ImmersiveVideoTabViewController_h
@import Foundation;

#include "T1ImmersiveViewControllerDelegate-Protocol.h"

@class T1TwitterSwift.ImmersiveViewController, T1TwitterSwift.ImmersiveViewController ?, TFNViewController, _$sSo17TFNTwitterAccountC;

@interface T1TwitterSwift.ImmersiveVideoTabViewController : TFNViewController <T1ImmersiveViewControllerDelegate> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    T1TwitterSwift.ImmersiveViewController immersive;
    T1TwitterSwift.ImmersiveViewController ? refreshedImmersive;
}

@property (nonatomic, readonly) _Bool prefersStatusBarHidden;

/* instance methods */
- (void)immersiveViewControllerDockVideo:(id)video;
- (void)closeAction;
- (_Bool)sourceSupportsWithOrientationMask:(unsigned long long)mask;
- (void)immersiveViewControllerHostBottomChromeVisibilityDidChange:(id)change;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)applicationWillEnterForegroundFromBackground:(id)background;
- (id)scribePage;
- (id)scribeSection;
- (_Bool)scribesScreenshots;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift31ImmersiveVideoTabViewController_h */
