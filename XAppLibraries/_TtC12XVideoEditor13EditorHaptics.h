//
#ifndef _TtC12XVideoEditor13EditorHaptics_h
#define _TtC12XVideoEditor13EditorHaptics_h
@import Foundation;

@class XVideoEditor.FeedbackLimiter, _$sSo25UIImpactFeedbackGeneratorC, _$sSo28UISelectionFeedbackGeneratorC, _TtCs12_SwiftObject;

@interface XVideoEditor.EditorHaptics : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.UISelectionFeedbackGenerator _selection;
    __C.UIImpactFeedbackGenerator _impact;
    __C.UIImpactFeedbackGenerator _snap;
    __C.UIImpactFeedbackGenerator _tap;
    XVideoEditor.FeedbackLimiter _snapLimiter;
    XVideoEditor.FeedbackLimiter _boundaryLimiter;
}

@end

#endif /* _TtC12XVideoEditor13EditorHaptics_h */
