//
#ifndef _TtC12XVideoEditor17CaptionRasterFeed_h
#define _TtC12XVideoEditor17CaptionRasterFeed_h
@import Foundation;

@class XVideoEditor.CaptionStateLookup, _$sSa -> XVideoEditor.CaptionRasterFeed.Frame, _$sSa -> XVideoEditor.CaptionState state_ XVideoEditor.CaptionRaster rastert, _$sSi, _$sSo11NSConditionC, _$ss5ErrorMp ?, _$syyYbcSg, _TtCs12_SwiftObject, __C.CMTime, __C.CMTime ?;

@interface XVideoEditor.CaptionRasterFeed : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.CaptionStateLookup _lookup;
    Swift.Int _byteBound;
    __C.NSCondition _condition;
    Swift.Array -> XVideoEditor.CaptionState state_ XVideoEditor.CaptionRaster rastert _held;
    Swift.Array -> XVideoEditor.CaptionRasterFeed.Frame _framesInFlight;
    __C.CMTime _oldestFrame;
    __C.CMTime ? _waitingFrame;
    protocol descriptor for Swift.Error ? _failure;
    (@Sendable () -> ())? _wake;
}

@end

#endif /* _TtC12XVideoEditor17CaptionRasterFeed_h */
