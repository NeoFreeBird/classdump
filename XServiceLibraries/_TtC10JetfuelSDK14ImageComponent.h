//
#ifndef _TtC10JetfuelSDK14ImageComponent_h
#define _TtC10JetfuelSDK14ImageComponent_h
@import Foundation;

@class JetfuelSDK.IdentifiableTask _$sySo8NSStringCGSg, JetfuelSDK.ImageComponent.FilteredContent ?, JetfuelSDK.ImageFilter ?, JetfuelSDK.ImageLoadRequest JetfuelSDK.ImageRequest, JetfuelSDK.JetImageView ?, JetfuelSDK.RenderingDelegate ?, JetfuelSDK.ViewContext, Swift.Bool, _$s10Foundation3URLVMn ?, _$s10Foundation4UUIDVMn, _$sSi, _$sSo7UIImageCSg, _$ss13OpaquePointerVMn ?, _TtCs12_SwiftObject, __C.CGSize ?;

@interface JetfuelSDK.ImageComponent : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    nominal type descriptor for Swift.OpaquePointer ? node;
    JetfuelSDK.RenderingDelegate ? renderingDelegate;
    JetfuelSDK.ImageLoadRequest JetfuelSDK.ImageRequest loadRequest;
    JetfuelSDK.JetImageView ? $__lazy_storage_$_imageView;
    JetfuelSDK.JetImageView ? currentView;
    nominal type descriptor for Foundation.URL ? loadedSrc;
    __C.CGSize ? requestedSize;
    Swift.Bool naturalSizeAffectsLayout;
    Swift.Bool appliedTemplate;
    __C.UIImage? sourceImage;
    JetfuelSDK.ImageFilter ? filter;
    JetfuelSDK.IdentifiableTask _$sySo8NSStringCGSg filterTask;
    Swift.Int filterGeneration;
    JetfuelSDK.ImageComponent.FilteredContent ? shownFiltered;
    nominal type descriptor for Foundation.UUID id;
}

@end

#endif /* _TtC10JetfuelSDK14ImageComponent_h */
