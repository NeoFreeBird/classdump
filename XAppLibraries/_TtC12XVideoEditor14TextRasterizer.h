//
#ifndef _TtC12XVideoEditor14TextRasterizer_h
#define _TtC12XVideoEditor14TextRasterizer_h
@import Foundation;

@class DispatchQueue, Swift.Bool, XVideoEditor.PixelBufferPool, XVideoEditor.PreparationGate ?, XVideoEditor.RenderObserver ?, XVideoEditor.TextRasterUse, XVideoEditor.TextRasterizer.SetUp ?, _$s12CoreGraphics7CGFloatVMn ?, _$syyYbcSg, _TtCs12_SwiftObject, __C.CGSize;

@interface XVideoEditor.TextRasterizer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.CGSize _renderSize;
    XVideoEditor.PixelBufferPool _pool;
    XVideoEditor.RenderObserver ? _observer;
    DispatchQueue _queue;
    XVideoEditor.PreparationGate ? _gate;
    XVideoEditor.TextRasterUse _use;
    XVideoEditor.TextRasterizer.SetUp ? _setUp;
    nominal type descriptor for CoreGraphics.CGFloat ? _nativeScale;
    Swift.Bool _isRasterizing;
    (@Sendable () -> ())? queueHalfWillRun;
}

@end

#endif /* _TtC12XVideoEditor14TextRasterizer_h */
