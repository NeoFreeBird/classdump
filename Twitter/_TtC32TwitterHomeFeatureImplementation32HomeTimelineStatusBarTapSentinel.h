//
#ifndef _TtC32TwitterHomeFeatureImplementation32HomeTimelineStatusBarTapSentinel_h
#define _TtC32TwitterHomeFeatureImplementation32HomeTimelineStatusBarTapSentinel_h
@import Foundation;

#include "TFNProgrammaticScrollViewDelegate-Protocol.h"

@class UIScrollView, _$syycSg;

@interface TwitterHomeFeatureImplementation.HomeTimelineStatusBarTapSentinel : UIScrollView <TFNProgrammaticScrollViewDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onStatusBarTap;
}

/* instance methods */
- (_Bool)scrollViewShouldScrollToTop:(id)top;
- (_Bool)scrollViewShouldProgrammaticallyScrollToTop:(id)top;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC32TwitterHomeFeatureImplementation32HomeTimelineStatusBarTapSentinel_h */
