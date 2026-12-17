//
#ifndef _TtC10JetfuelSDK13SVGXMLBuilder_h
#define _TtC10JetfuelSDK13SVGXMLBuilder_h
@import Foundation;

#include "NSXMLParserDelegate-Protocol.h"

@class JetfuelSDK.SVGDocument, NSObject, Swift.Bool, _$s10Foundation4DataVMn, _$sSa -> JetfuelSDK.SVGXMLBuilder.Frame, _$sSi;

@interface JetfuelSDK.SVGXMLBuilder : NSObject <NSXMLParserDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.Data data;
    Swift.Int maxDepth;
    Swift.Int maxSegments;
    JetfuelSDK.SVGDocument doc;
    Swift.Array -> JetfuelSDK.SVGXMLBuilder.Frame stack;
    Swift.Bool failed;
    Swift.Int totalSegments;
}

/* instance methods */
- (void)parser:(id)parser didStartElement:(id)element namespaceURI:(id)uri qualifiedName:(id)name attributes:(id)attributes;
- (void)parser:(id)parser didEndElement:(id)element namespaceURI:(id)uri qualifiedName:(id)name;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK13SVGXMLBuilder_h */
