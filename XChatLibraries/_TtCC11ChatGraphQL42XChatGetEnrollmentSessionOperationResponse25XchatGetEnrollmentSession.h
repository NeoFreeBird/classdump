//
#ifndef _TtCC11ChatGraphQL42XChatGetEnrollmentSessionOperationResponse25XchatGetEnrollmentSession_h
#define _TtCC11ChatGraphQL42XChatGetEnrollmentSessionOperationResponse25XchatGetEnrollmentSession_h
@import Foundation;

@class _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars21DeviceEnrollmentErrorOMn ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars27XChatDeviceEnrollmentStatusOMn ?, _$sSSSg, _TtCs12_SwiftObject;

@interface ChatGraphQL.XChatGetEnrollmentSessionOperationResponse.XchatGetEnrollmentSession : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? encrypted_key_material;
    Swift.String? enrolled_device_public_key;
    Swift.String? enrollment_id;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.DeviceEnrollmentError ? error_code;
    Swift.String? new_device_public_key;
    Swift.String? public_key_hash;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.XChatDeviceEnrollmentStatus ? status;
    Swift.String? user_agent;
}

@end

#endif /* _TtCC11ChatGraphQL42XChatGetEnrollmentSessionOperationResponse25XchatGetEnrollmentSession_h */
