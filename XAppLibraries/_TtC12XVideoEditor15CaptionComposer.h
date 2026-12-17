//
#ifndef _TtC12XVideoEditor15CaptionComposer_h
#define _TtC12XVideoEditor15CaptionComposer_h
@import Foundation;

@class XVideoEditor.CaptionComposer._LayoutInput, XVideoEditor.CaptionLabel, XVideoEditor.CaptionPaginator, XVideoEditor.CaptionPaginator ?, XVideoEditor.TextLayoutMetrics, XVideoEditor.TextStyle, XVideoEditor.VideoOverlayComposerDelegate ?, XVideoEditor.VideoOverlayTransform ?, _$s10Foundation16AttributedStringVMn ?, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn ?, _$sSa -> XVideoEditor.VideoCaptionResult, _TtCs12_SwiftObject, __C.CGPoint ?, __C.CGRect;

@interface XVideoEditor.CaptionComposer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoOverlayComposerDelegate ? delegate;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never ? setNeedsRedrawLastFrameSubject;
    XVideoEditor.CaptionLabel _label;
    XVideoEditor.CaptionPaginator ? _sharedPaginator;
    XVideoEditor.TextStyle _style;
    XVideoEditor.CaptionComposer._LayoutInput _input;
    XVideoEditor.TextLayoutMetrics _metrics;
    XVideoEditor.CaptionPaginator paginator;
    __C.CGPoint ? _anchorPoint;
    nominal type descriptor for Foundation.AttributedString ? lastPageText;
    __C.CGRect _maxCaptionsRect;
    XVideoEditor.VideoOverlayTransform ? _maxCaptionsRectLastUsedTransform;
    Swift.Array -> XVideoEditor.VideoCaptionResult captionResults;
}

@end

#endif /* _TtC12XVideoEditor15CaptionComposer_h */
