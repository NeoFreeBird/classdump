//
#ifndef _TtC11XNavigation25TrailingIconBarButtonItem_h
#define _TtC11XNavigation25TrailingIconBarButtonItem_h
@import Foundation;

@class UIBarButtonItem, XIcons.XIcon;

@interface XNavigation.TrailingIconBarButtonItem : UIBarButtonItem { // (Swift)
    /* instance variables */
    XIcons.XIcon trailingIcon;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)init;

@end

#endif /* _TtC11XNavigation25TrailingIconBarButtonItem_h */
