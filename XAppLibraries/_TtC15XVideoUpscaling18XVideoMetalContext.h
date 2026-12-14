//
#ifndef _TtC15XVideoUpscaling18XVideoMetalContext_h
#define _TtC15XVideoUpscaling18XVideoMetalContext_h
@import Foundation;

@class XVideoUpscaling.XVideoMetalContext.Kernels ?, _$s2os21OSAllocatedUnfairLockVMn _$syt, _$sSo15MTLCommandQueue_p, _$sSo9MTLDevice_p, _TtCs12_SwiftObject, __C.CVMetalTextureCache;

@interface XVideoUpscaling.XVideoMetalContext : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.MTLDevice device;
    __C.MTLCommandQueue commandQueue;
    __C.CVMetalTextureCache textureCache;
    nominal type descriptor for os.OSAllocatedUnfairLock () lock;
    XVideoUpscaling.XVideoMetalContext.Kernels ? compiledKernels;
}

@end

#endif /* _TtC15XVideoUpscaling18XVideoMetalContext_h */
