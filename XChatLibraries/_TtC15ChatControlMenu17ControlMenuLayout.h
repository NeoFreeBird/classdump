//
#ifndef _TtC15ChatControlMenu17ControlMenuLayout_h
#define _TtC15ChatControlMenu17ControlMenuLayout_h
@import Foundation;

@class UICollectionViewCompositionalLayout;

@interface ChatControlMenu.ControlMenuLayout : UICollectionViewCompositionalLayout // (Swift)

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithSection:(id)section;
- (id)initWithSection:(id)section configuration:(id)configuration;
- (id)initWithSectionProvider:(id /* block */)provider;
- (id)initWithSectionProvider:(id /* block */)provider configuration:(id)configuration;

@end

#endif /* _TtC15ChatControlMenu17ControlMenuLayout_h */
