//
#ifndef _TtCVC15PaymentsGraphQL42PaymentsInvitationDetailsOperationResponse28GetPaymentsInvitationDetails26XPaymentsInvitationDetails_h
#define _TtCVC15PaymentsGraphQL42PaymentsInvitationDetailsOperationResponse28GetPaymentsInvitationDetails26XPaymentsInvitationDetails_h
@import Foundation;

@class PaymentsGraphQL.PaymentsInvitationDetailsOperationResponse.GetPaymentsInvitationDetails.XPaymentsInvitationDetails.CardDesign ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars21XPaymentsCurrencyCodeOMn, _$s13GraphQLModels19UserResultsFragmentCMn ?, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSa -> PaymentsGraphQL.PaymentsInvitationDetailsOperationResponse.GetPaymentsInvitationDetails.XPaymentsInvitationDetails.Transactions ?, _TtCs12_SwiftObject;

@interface PaymentsGraphQL.PaymentsInvitationDetailsOperationResponse.GetPaymentsInvitationDetails.XPaymentsInvitationDetails : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString ? apy_basis_points;
    Swift.String? apy_tagline;
    PaymentsGraphQL.PaymentsInvitationDetailsOperationResponse.GetPaymentsInvitationDetails.XPaymentsInvitationDetails.CardDesign ? card_design;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.XPaymentsCurrencyCode currency;
    nominal type descriptor for GraphQLScalars.NumericString ? incentive_amount_local_micro;
    Swift.String? incentive_memo;
    nominal type descriptor for GraphQLModels.UserResultsFragment ? incentive_sender_results;
    nominal type descriptor for GraphQLScalars.NumericString invitation_amount_local_micro;
    nominal type descriptor for GraphQLScalars.NumericString invitation_count;
    Swift.Array -> PaymentsGraphQL.PaymentsInvitationDetailsOperationResponse.GetPaymentsInvitationDetails.XPaymentsInvitationDetails.Transactions ? transactions;
}

@end

#endif /* _TtCVC15PaymentsGraphQL42PaymentsInvitationDetailsOperationResponse28GetPaymentsInvitationDetails26XPaymentsInvitationDetails_h */
