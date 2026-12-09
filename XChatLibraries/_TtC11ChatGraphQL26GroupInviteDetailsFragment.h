//
#ifndef _TtC11ChatGraphQL26GroupInviteDetailsFragment_h
#define _TtC11ChatGraphQL26GroupInviteDetailsFragment_h
@import Foundation;

@class _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars19XChatGroupJoinStateOMn ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface ChatGraphQL.GroupInviteDetailsFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString ? admin_user_id;
    Swift.String? affiliate_id;
    Swift.String? conversation_id;
    nominal type descriptor for GraphQLScalars.NumericString ? expires_at_msec;
    Swift.String? group_avatar_url;
    Swift.String? group_name;
    Swift.String? invite_url;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.XChatGroupJoinState ? join_state;
    nominal type descriptor for Swift.Int32 ? member_count;
    Swift.String? token;
    Swift.String? welcome_message;
}

@end

#endif /* _TtC11ChatGraphQL26GroupInviteDetailsFragment_h */
