//
#ifndef _TtCC11ChatGraphQL33BookingLinkTimesOperationResponse20CalendarBookingTimes_h
#define _TtCC11ChatGraphQL33BookingLinkTimesOperationResponse20CalendarBookingTimes_h
@import Foundation;

@class ChatGraphQL.BookingLinkOwnerFragment ?, ChatGraphQL.BookingLinkTimesOperationResponse.CalendarBookingTimes.ViewerBooking ?, Swift.Bool, _$sSS, _$sSa -> ChatGraphQL.BookingLinkTimesOperationResponse.CalendarBookingTimes.OwnerBookings, _$sSa -> _$s14GraphQLScalars13NumericStringVMn, _$ss5Int32VMn, _TtCs12_SwiftObject;

@interface ChatGraphQL.BookingLinkTimesOperationResponse.CalendarBookingTimes : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 duration_min;
    nominal type descriptor for Swift.Int32 horizon_days;
    ChatGraphQL.BookingLinkOwnerFragment ? owner;
    Swift.Array -> ChatGraphQL.BookingLinkTimesOperationResponse.CalendarBookingTimes.OwnerBookings owner_bookings;
    Swift.Bool pin_required;
    Swift.Array -> nominal type descriptor for GraphQLScalars.NumericString start_mins;
    Swift.String title;
    ChatGraphQL.BookingLinkTimesOperationResponse.CalendarBookingTimes.ViewerBooking ? viewer_booking;
}

@end

#endif /* _TtCC11ChatGraphQL33BookingLinkTimesOperationResponse20CalendarBookingTimes_h */
