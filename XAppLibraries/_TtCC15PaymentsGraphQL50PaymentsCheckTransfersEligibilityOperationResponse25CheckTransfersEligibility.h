//
#ifndef _TtCC15PaymentsGraphQL50PaymentsCheckTransfersEligibilityOperationResponse25CheckTransfersEligibility_h
#define _TtCC15PaymentsGraphQL50PaymentsCheckTransfersEligibilityOperationResponse25CheckTransfersEligibility_h
@import Foundation;

@class _$sSSSg, _$sSa -> PaymentsGraphQL.PaymentsCheckTransfersEligibilityOperationResponse.CheckTransfersEligibility.Requirements, _$sSaySSGSg, _$sSbSg, _TtCs12_SwiftObject;

@interface PaymentsGraphQL.PaymentsCheckTransfersEligibilityOperationResponse.CheckTransfersEligibility : Swift._SwiftObject { // (Swift)
    /* instance variables */
    [Swift.String]? available_country_codes;
    Swift.String? detected_country_code;
    Swift.String? eligible_phone_number;
    Swift.Array -> PaymentsGraphQL.PaymentsCheckTransfersEligibilityOperationResponse.CheckTransfersEligibility.Requirements requirements;
    Swift.Bool? requires_live_verification;
}

@end

#endif /* _TtCC15PaymentsGraphQL50PaymentsCheckTransfersEligibilityOperationResponse25CheckTransfersEligibility_h */
