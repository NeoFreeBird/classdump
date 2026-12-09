//
#ifndef _TtC12XVideoEditor21PreviewFrameProcessor_h
#define _TtC12XVideoEditor21PreviewFrameProcessor_h
@import Foundation;

@class Swift.Bool, XVideoEditor.FramePlan plan_Sb13wasOverriddenSb0B8Remapped XVideoEditor.CaptionRaster _$sSg7captionSb12isTransitiontSg, XVideoEditor.PixelBufferPool, XVideoEditor.PreviewComposition, XVideoEditor.PreviewFrameProcessor.CropOverride ?, XVideoEditor.PreviewFrameProcessor.FitOverride ?, XVideoEditor.PreviewFrameProcessor.LayoutBlendOverride ?, XVideoEditor.PreviewFrameProcessor.RenderedFrame _$scSg ->, XVideoEditor.ProjectFrameRenderer.CaptionsOverride ?, XVideoEditor.ProjectFrameRenderer.TextOverride ?, _$sSi, _$ss5ErrorMp _$s_SitcSg ->, _TtCs12_SwiftObject, __C.CMSampleBuffer _$scSg ->, __C.CMSampleBuffer sampleBuffer_ __C.CMTime itemTimeForDisplaytSg, __C.CVBuffer ?;

@interface XVideoEditor.PreviewFrameProcessor : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.CMSampleBuffer _$scSg -> renderRequestBlock;
    XVideoEditor.PreviewFrameProcessor.RenderedFrame _$scSg -> onFrameRendered;
    protocol descriptor for Swift.Error _$s_SitcSg -> onRenderFailure;
    XVideoEditor.PreviewComposition composition;
    Swift.Bool recordsProcessorTime;
    XVideoEditor.PreviewFrameProcessor.CropOverride ? cropOverride;
    XVideoEditor.PreviewFrameProcessor.FitOverride ? fitOverride;
    XVideoEditor.PreviewFrameProcessor.LayoutBlendOverride ? layoutBlend;
    XVideoEditor.ProjectFrameRenderer.TextOverride ? textOverride;
    XVideoEditor.ProjectFrameRenderer.CaptionsOverride ? captionsOverride;
    XVideoEditor.PixelBufferPool _outputPool;
    __C.CMSampleBuffer sampleBuffer_ __C.CMTime itemTimeForDisplaytSg _lastSample;
    XVideoEditor.FramePlan plan_Sb13wasOverriddenSb0B8Remapped XVideoEditor.CaptionRaster _$sSg7captionSb12isTransitiontSg _drawn;
    __C.CVBuffer ? _lastRendered;
    __C.CVBuffer ? _clearCanvas;
    Swift.Int _consecutiveFailures;
}

@end

#endif /* _TtC12XVideoEditor21PreviewFrameProcessor_h */
