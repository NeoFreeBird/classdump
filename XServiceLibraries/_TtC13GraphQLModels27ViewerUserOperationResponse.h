//
#ifndef _TtC13GraphQLModels27ViewerUserOperationResponse_h
#define _TtC13GraphQLModels27ViewerUserOperationResponse_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.AltTextPromptType ?, GraphQLModels.Enumeration GraphQLScalars.UserType ?, GraphQLModels.ViewerUserOperationResponse.ViewerV2 ?, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.ViewerUserOperationResponse : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Enumeration GraphQLScalars.AltTextPromptType ? authenticated_user_alt_text_prompt_preference;
    Swift.Bool? can_access_payments;
    Swift.Bool? is_super_follow_subscriber;
    GraphQLModels.Enumeration GraphQLScalars.UserType ? user_type;
    GraphQLModels.ViewerUserOperationResponse.ViewerV2 ? viewer_v2;
    Swift.Bool? xpayments_enrolled;
}

@end

#endif /* _TtC13GraphQLModels27ViewerUserOperationResponse_h */
