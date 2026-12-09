//
#ifndef _TtC13GraphQLModels22FinanceSessionFragment_h
#define _TtC13GraphQLModels22FinanceSessionFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.FinanceSessionType, GraphQLScalars.NumericString, _TtCs12_SwiftObject;

@interface GraphQLModels.FinanceSessionFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLScalars.NumericString end_timestamp_ms;
    GraphQLModels.Enumeration GraphQLScalars.FinanceSessionType session_type;
    GraphQLScalars.NumericString start_timestamp_ms;
}

@end

#endif /* _TtC13GraphQLModels22FinanceSessionFragment_h */
