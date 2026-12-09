//
#ifndef _TtC12XVideoEditor22PreviewCanvasAnimation_h
#define _TtC12XVideoEditor22PreviewCanvasAnimation_h
@import Foundation;

@class XVideoEditor.PreviewCanvasAnimation._Phase, XVideoEditor.RefreshTicking, _$s7Combine18PassthroughSubjectCMn XVideoEditor.CanvasAnimationStep ? _$ss5NeverOMn, _$sSdyc, _$syyc, _TtCs12_SwiftObject;

@interface XVideoEditor.PreviewCanvasAnimation : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.CanvasAnimationStep ? nominal type descriptor for Swift.Never _steps;
    XVideoEditor.RefreshTicking _ticker;
    () -> Swift.Double _now;
    () -> () _didFinishHandOff;
    XVideoEditor.PreviewCanvasAnimation._Phase _phase;
}

@end

#endif /* _TtC12XVideoEditor22PreviewCanvasAnimation_h */
