//
#ifndef _TtC4Grok27GrokCompanionViewController_h
#define _TtC4Grok27GrokCompanionViewController_h
@import Foundation;

#include "TFNNavigationStack-Protocol.h"

@class Grok.GrokCompanionContent, NSArray, Swift.Bool, UIViewController, _$sSo32TFSTwitterLegacyScribeLogMethods_pSg, _$syyc;

@interface Grok.GrokCompanionViewController : UIViewController <TFNNavigationStack> { // (Swift)
    /* instance variables */
    Grok.GrokCompanionContent content;
    __C.TFSTwitterLegacyScribeLogMethods? scribe;
    Swift.Bool focusesInputOnAppearance;
    () -> () dismissHandler;
    Swift.Bool hasAppeared;
    Swift.Bool lendsBarItems;
}

@property (nonatomic, readonly) NSArray *viewControllers;
@property (nonatomic, readonly) UIViewController *topViewController;
@property (nonatomic, readonly) UIViewController *visibleViewController;

/* instance methods */
- (void)pushViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (id)popViewControllerAnimated:(_Bool)animated completion:(id /* block */)completion;
- (id)replaceTopViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (id)popToViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (id)popToRootViewControllerAnimated:(_Bool)animated completion:(id /* block */)completion;
- (id)popToRootAndPushViewController:(id)controller animated:(_Bool)animated completion:(id /* block */)completion;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewDidAppear:(_Bool)appear;
- (_Bool)accessibilityPerformEscape;
- (void)close;
- (void)expand;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC4Grok27GrokCompanionViewController_h */
