//
#ifndef _TtC13GraphQLModels18AudioSpaceFragment_h
#define _TtC13GraphQLModels18AudioSpaceFragment_h
@import Foundation;

@class GraphQLModels.AudioSpaceMetadataFragment ?, GraphQLModels.AudioSpaceParticipantsFragment ?, _$sSS, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.AudioSpaceFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool? has_ticket;
    Swift.Bool? is_subscribed;
    GraphQLModels.AudioSpaceMetadataFragment ? metadata;
    GraphQLModels.AudioSpaceParticipantsFragment ? participants;
    Swift.String rest_id;
    nominal type descriptor for Swift.Int64 ? subscriber_count;
}

@end

#endif /* _TtC13GraphQLModels18AudioSpaceFragment_h */
