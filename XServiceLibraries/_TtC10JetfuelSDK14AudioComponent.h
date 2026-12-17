//
#ifndef _TtC10JetfuelSDK14AudioComponent_h
#define _TtC10JetfuelSDK14AudioComponent_h
@import Foundation;

@class JetfuelSDK.AudioComponent.Props ?, JetfuelSDK.ViewContext ?, Swift.Bool, _$s10Foundation3URLVMn ?, _$s10Foundation4UUIDVMn, _$s7Combine14AnyCancellableCMn ?, _$sSdSg, _$sSiSg, _TtCs12_SwiftObject;

@interface JetfuelSDK.AudioComponent : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext ? context;
    nominal type descriptor for Foundation.UUID sessionID;
    JetfuelSDK.AudioComponent.Props ? latestProps;
    nominal type descriptor for Foundation.URL ? lastSrc;
    Swift.Bool isAppeared;
    Swift.Bool isAppInBackground;
    nominal type descriptor for Combine.AnyCancellable ? foregroundSubscription;
    Swift.Double? lastWrittenProgress;
    Swift.Int? lastWrittenElapsed;
}

@end

#endif /* _TtC10JetfuelSDK14AudioComponent_h */
