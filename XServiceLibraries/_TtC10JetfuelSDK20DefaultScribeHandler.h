//
#ifndef _TtC10JetfuelSDK20DefaultScribeHandler_h
#define _TtC10JetfuelSDK20DefaultScribeHandler_h
@import Foundation;

@class Builtin.DefaultActorStorage, JetfuelSDK.Network, Swift.Bool, _$sSa -> JetfuelSDK.ScribeEvent, _$sScTyyt _$ss5NeverOMn ?, _$sSd, _$sSi, _TtCs12_SwiftObject;

@interface JetfuelSDK.DefaultScribeHandler : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    Swift.Array -> JetfuelSDK.ScribeEvent eventQueue;
    Swift.Double flushInterval;
    JetfuelSDK.Network network;
    Swift.Int maxBatchSize;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? scheduledFlush;
    Swift.Bool isPaused;
}

@end

#endif /* _TtC10JetfuelSDK20DefaultScribeHandler_h */
