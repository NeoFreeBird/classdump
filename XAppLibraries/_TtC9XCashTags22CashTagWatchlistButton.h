//
#ifndef _TtC9XCashTags22CashTagWatchlistButton_h
#define _TtC9XCashTags22CashTagWatchlistButton_h
@import Foundation;

@class TFNButton, XCashTags.CashTagWatchlistMembership, _$sSSSg;

@interface XCashTags.CashTagWatchlistButton : TFNButton { // (Swift)
    /* instance variables */
    Swift.String? assetName;
    XCashTags.CashTagWatchlistMembership membership;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (void)didTap;
- (id)initWithStyle:(long long)style sizeClass:(long long)_class;

@end

#endif /* _TtC9XCashTags22CashTagWatchlistButton_h */
