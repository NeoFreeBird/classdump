//
#ifndef _TtC12XVideoEditor21CaptionRasterProducer_h
#define _TtC12XVideoEditor21CaptionRasterProducer_h
@import Foundation;

@class DispatchQueue, Swift.Bool, XVideoEditor.CaptionRasterFeed, XVideoEditor.CaptionRasterizing, XVideoEditor.CaptionStateTimeline, XVideoEditor.PreparationGate ?, XVideoEditor.RenderObserver ?, XVideoEditor.StepRunner, _$sSi8sentence_Si5statet, _$syycSg, _TtCs12_SwiftObject;

@interface XVideoEditor.CaptionRasterProducer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.CaptionRasterFeed feed;
    XVideoEditor.CaptionStateTimeline _timeline;
    XVideoEditor.CaptionRasterizing _rasterizer;
    XVideoEditor.PreparationGate ? _gate;
    XVideoEditor.RenderObserver ? _observer;
    DispatchQueue _drawQueue;
    XVideoEditor.StepRunner _steps;
    (sentence: Swift.Int, state: Swift.Int) _next;
    Swift.Bool _isMaking;
    (() -> ())? didResume;
}

@end

#endif /* _TtC12XVideoEditor21CaptionRasterProducer_h */
