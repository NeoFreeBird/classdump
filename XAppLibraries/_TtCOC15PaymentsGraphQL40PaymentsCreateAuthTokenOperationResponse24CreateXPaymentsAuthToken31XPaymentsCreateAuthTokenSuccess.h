//
#ifndef _TtCOC15PaymentsGraphQL40PaymentsCreateAuthTokenOperationResponse24CreateXPaymentsAuthToken31XPaymentsCreateAuthTokenSuccess_h
#define _TtCOC15PaymentsGraphQL40PaymentsCreateAuthTokenOperationResponse24CreateXPaymentsAuthToken31XPaymentsCreateAuthTokenSuccess_h
@import Foundation;

@class _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars26XPaymentsAuthSessionStatusOMn ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface PaymentsGraphQL.PaymentsCreateAuthTokenOperationResponse.CreateXPaymentsAuthToken.XPaymentsCreateAuthTokenSuccess : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.XPaymentsAuthSessionStatus ? auth_status;
    Swift.String auth_token;
    Swift.String? challenge_id;
    Swift.String customer_id;
    nominal type descriptor for GraphQLScalars.NumericString expiry_time_millis;
    Swift.String? region;
    nominal type descriptor for GraphQLScalars.NumericString session_expiry_time_millis;
}

@end

#endif /* _TtCOC15PaymentsGraphQL40PaymentsCreateAuthTokenOperationResponse24CreateXPaymentsAuthToken31XPaymentsCreateAuthTokenSuccess_h */
