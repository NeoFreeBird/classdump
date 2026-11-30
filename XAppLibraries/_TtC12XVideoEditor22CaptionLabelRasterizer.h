//
#ifndef _TtC12XVideoEditor22CaptionLabelRasterizer_h
#define _TtC12XVideoEditor22CaptionLabelRasterizer_h
@import Foundation;

@class Swift.Bool, XVideoEditor.CaptionLabelRasterizer.FrameCarrier, XVideoEditor.CaptionLabelRasterizer._Overlay, XVideoEditor.PixelBufferPool, XVideoEditor.VideoCaptionComposer, XVideoEditor.VideoEditorCaptionsProcessorGeometry, _$s10Foundation16AttributedStringVMn text_ XVideoEditor.CaptionRaster _$sSg6rastertSg, _$sSo7CALayerCSgXw, _TtCs12_SwiftObject, __C.CGSize, __C.CMFormatDescription ?, __C.CVBuffer ?, __C.CVBuffer _$sSi_SitYbKc;

@interface XVideoEditor.CaptionLabelRasterizer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.CGSize renderSize;
    XVideoEditor.VideoCaptionComposer _composer;
    XVideoEditor.CaptionLabelRasterizer._Overlay _overlay;
    XVideoEditor.PixelBufferPool _pool;
    __C.CVBuffer _$sSi_SitYbKc _makeBitmap;
    XVideoEditor.VideoEditorCaptionsProcessorGeometry _pageGeometry;
    XVideoEditor.CaptionLabelRasterizer.FrameCarrier _carrier;
    __C.CMFormatDescription ? _format;
    __C.CVBuffer ? _poolBuffer;
    nominal type descriptor for Foundation.AttributedString text_ XVideoEditor.CaptionRaster _$sSg6rastertSg _last;
    Swift.Bool _isMakingState;
    Swift.Bool _hasLoggedRefusal;
    weak __C.CALayer? lastPageLayer;
}

@end

#endif /* _TtC12XVideoEditor22CaptionLabelRasterizer_h */
