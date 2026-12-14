//
#ifndef _TtC6ChatUI22MessageSurfaceBackdrop_h
#define _TtC6ChatUI22MessageSurfaceBackdrop_h
@import Foundation;

@class _$s12CoreGraphics7CGFloatVMn, _$sScTyyt _$ss5NeverOMn ?, _$sSo11NSHashTableCyyXlG, _$sSo6UIViewCSgXw, _TtCs12_SwiftObject, __C.CGImage ?;

@interface ChatUI.MessageSurfaceBackdrop : Swift._SwiftObject { // (Swift)
    /* instance variables */
    weak __C.UIView? referenceView;
    __C.CGImage ? lightImage;
    __C.CGImage ? darkImage;
    __C.CGImage ? blurredLightImage;
    __C.CGImage ? blurredDarkImage;
    nominal type descriptor for CoreGraphics.CGFloat blurredPixelsPerPoint;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? blurTask;
    __C.NSHashTable<Swift.AnyObject> surfaces;
}

@end

#endif /* _TtC6ChatUI22MessageSurfaceBackdrop_h */
