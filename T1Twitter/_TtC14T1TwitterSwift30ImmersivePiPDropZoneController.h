//
#ifndef _TtC14T1TwitterSwift30ImmersivePiPDropZoneController_h
#define _TtC14T1TwitterSwift30ImmersivePiPDropZoneController_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.ImmersivePiPDropZoneDiscovery, T1TwitterSwift.ImmersivePiPDropZoneView ?, _$s8Dispatch0A8WorkItemCMn ?, _$sSd, _$sSdyc, _$sSo25UIImpactFeedbackGeneratorC, _$sSo28UISelectionFeedbackGeneratorC, _TtCs12_SwiftObject;

@interface T1TwitterSwift.ImmersivePiPDropZoneController : Swift._SwiftObject { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersivePiPDropZoneView ? view;
    __C.UISelectionFeedbackGenerator selectionGenerator;
    __C.UIImpactFeedbackGenerator commitGenerator;
    T1TwitterSwift.ImmersivePiPDropZoneDiscovery discovery;
    () -> Swift.Double intentHoldDurationProvider;
    Swift.Bool boostedThisGesture;
    Swift.Bool didRevealThisGesture;
    Swift.Double intentHoldDuration;
    nominal type descriptor for Dispatch.DispatchWorkItem ? pendingHover;
}

@end

#endif /* _TtC14T1TwitterSwift30ImmersivePiPDropZoneController_h */
