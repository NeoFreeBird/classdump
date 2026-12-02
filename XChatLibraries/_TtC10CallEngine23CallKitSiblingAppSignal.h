//
#ifndef _TtC10CallEngine23CallKitSiblingAppSignal_h
#define _TtC10CallEngine23CallKitSiblingAppSignal_h
@import Foundation;

@class _$sSD -> CallModels.CallID _$sSD -> _$s10Foundation4UUIDVMn _$sScCyyt _$ss5NeverOMn _$sGG, _$sSD -> CallModels.CallID _$sShySSG, _$sSS, _$sSh -> CallModels.CallID, _$sShySSG, _$sSo6NSLockC, _TtCs12_SwiftObject;

@interface CallEngine.CallKitSiblingAppSignal : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String bundleIdentifier;
    Swift.Set<Swift.String> siblingBundleIdentifiers;
    __C.NSLock lock;
    Swift.Set -> CallModels.CallID observedCallIDs;
    Swift.Set -> CallModels.CallID answeredCallIDs;
    Swift.Set -> CallModels.CallID echoedCallIDs;
    Swift.Dictionary -> CallModels.CallID Swift.Set<Swift.String> ringingSiblings;
    Swift.Dictionary -> CallModels.CallID Swift.Dictionary -> nominal type descriptor for Foundation.UUID Swift.CheckedContinuation empty-list () nominal type descriptor for Swift.Never _$sGG waiters;
}

@end

#endif /* _TtC10CallEngine23CallKitSiblingAppSignal_h */
