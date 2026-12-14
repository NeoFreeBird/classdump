//
#ifndef _TtC14T1TwitterSwift26ImmersiveResumeButtonOffer_h
#define _TtC14T1TwitterSwift26ImmersiveResumeButtonOffer_h
@import Foundation;

#include "TFNViewControllerEventObserver-Protocol.h"
#include "UIScrollViewDelegate-Protocol.h"

@class NSObject, T1TwitterSwift.ImmersiveResumeButtonOffer.Offer ?;

@interface T1TwitterSwift.ImmersiveResumeButtonOffer : NSObject <UIScrollViewDelegate, TFNViewControllerEventObserver> { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersiveResumeButtonOffer.Offer ? offer;
}

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (void)viewControllerViewDidFullyDisappear:(id)disappear;
- (id)init;
- (void)restorableFeedDidChange;

@end

#endif /* _TtC14T1TwitterSwift26ImmersiveResumeButtonOffer_h */
