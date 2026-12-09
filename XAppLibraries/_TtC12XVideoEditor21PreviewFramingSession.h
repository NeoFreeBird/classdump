//
#ifndef _TtC12XVideoEditor21PreviewFramingSession_h
#define _TtC12XVideoEditor21PreviewFramingSession_h
@import Foundation;

@class Swift.Bool, XVideoEditor.PreviewFramingSession._Drawing, XVideoEditor.PreviewFramingSession._Phase, XVideoEditor.PreviewMeasurement ?, XVideoEditor.PreviewPlayer ?, XVideoEditor.RefreshTicking, _$s10Foundation4UUIDVMn, _$sScTyyt _$ss5NeverOMn ?, _TtCs12_SwiftObject;

@interface XVideoEditor.PreviewFramingSession : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.UUID clipID;
    XVideoEditor.PreviewPlayer ? player;
    XVideoEditor.PreviewFramingSession._Drawing _drawing;
    XVideoEditor.RefreshTicking _ticker;
    XVideoEditor.PreviewMeasurement ? _measurement;
    XVideoEditor.PreviewFramingSession._Phase _phase;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? warmUp;
    Swift.Bool _awaitsDisplay;
}

@end

#endif /* _TtC12XVideoEditor21PreviewFramingSession_h */
