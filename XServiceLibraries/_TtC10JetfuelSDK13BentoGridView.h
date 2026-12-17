//
#ifndef _TtC10JetfuelSDK13BentoGridView_h
#define _TtC10JetfuelSDK13BentoGridView_h
@import Foundation;

#include "_TtC10JetfuelSDK16JetContainerView.h"

@class JetfuelSDK.BentoGridComponent ?, __C.UIEdgeInsets;

@interface JetfuelSDK.BentoGridView : JetfuelSDK.JetContainerView { // (Swift)
    /* instance variables */
    JetfuelSDK.BentoGridComponent ? comp;
    __C.UIEdgeInsets contentInsets;
}

/* instance methods */
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC10JetfuelSDK13BentoGridView_h */
