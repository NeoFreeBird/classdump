//
#ifndef _TtC12XVideoEditor22CaptionLabelRasterizer_h
#define _TtC12XVideoEditor22CaptionLabelRasterizer_h
@import Foundation;

@class Swift.Bool, XVideoEditor.CaptionComposer, XVideoEditor.CaptionLabelRasterizer._Overlay, XVideoEditor.CaptionsGeometry, _$s10Foundation16AttributedStringVMn text_ XVideoEditor.CaptionRaster _$sSg6rastertSg, _TtCs12_SwiftObject, __C.CGSize, __C.CVBuffer _$sSi_SitYbKc;

@interface XVideoEditor.CaptionLabelRasterizer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.CGSize renderSize;
    XVideoEditor.CaptionComposer _composer;
    XVideoEditor.CaptionLabelRasterizer._Overlay _overlay;
    __C.CVBuffer _$sSi_SitYbKc _makeBitmap;
    XVideoEditor.CaptionsGeometry _pageGeometry;
    nominal type descriptor for Foundation.AttributedString text_ XVideoEditor.CaptionRaster _$sSg6rastertSg _last;
    Swift.Bool _isMakingState;
    Swift.Bool _hasLoggedRefusal;
}

@end

#endif /* _TtC12XVideoEditor22CaptionLabelRasterizer_h */
