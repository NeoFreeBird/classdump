//
#ifndef _TtC10JetfuelSDK36SparklineTouchScrubGestureRecognizer_h
#define _TtC10JetfuelSDK36SparklineTouchScrubGestureRecognizer_h
@import Foundation;

#include "_TtC10JetfuelSDK33JetHoldOrHorizontalDragRecognizer.h"

@interface JetfuelSDK.SparklineTouchScrubGestureRecognizer : JetfuelSDK.JetHoldOrHorizontalDragRecognizer // (Swift)

/* instance methods */
- (struct CGPoint { double x0; double x1; })locationInView:(id)view;
- (_Bool)canPreventGestureRecognizer:(id)recognizer;
- (_Bool)canBePreventedByGestureRecognizer:(id)recognizer;

@end

#endif /* _TtC10JetfuelSDK36SparklineTouchScrubGestureRecognizer_h */
