//
#ifndef TFNDataViewCell_Protocol_h
#define TFNDataViewCell_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"
#include "TFNMenuDisplayEvents-Protocol.h"
#include "TFNMenuSupport-Protocol.h"
#include "TFNReusableViewCacheContainer-Protocol.h"

@class NSIndexPath, TFNDataViewCellLayout, UIView;

@protocol TFNDataViewCell <NSObject, TFNReusableViewCacheContainer, TFNMenuSupport, TFNMenuDisplayEvents>

@required

@property (nonatomic, retain) TFNDataViewCellLayout *cellLayout;
@property (nonatomic) unsigned long long sectionBreaks;
@property (nonatomic, readonly) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } contentFrame;
@property (nonatomic, readonly) UIView *contentView;
@property (nonatomic, copy) id /* block */ willDisplayInDataViewControllerBlock;
@property (nonatomic, copy) id /* block */ didDisplayInDataViewControllerBlock;
@property (nonatomic, copy) id /* block */ didDisplayWithZeroVisibilityInDataViewControllerBlock;
@property (nonatomic, copy) id /* block */ didEndDisplayingInDataViewControllerBlock;
@property (nonatomic, copy) id /* block */ didEndScrollingInDataViewControllerBlock;
@property (nonatomic, copy) id /* block */ didFirstDisplayInDataViewControllerBlock;
@property (nonatomic, copy) id /* block */ cleanupBlock;
@property (nonatomic, copy) NSIndexPath *currentIndexPath;
@property (nonatomic) _Bool keyboardHighlighted;
@property (nonatomic) _Bool keyboardHighlighted;
@property (nonatomic, readonly) _Bool keyboardSelectable;
@property (nonatomic, readonly) _Bool keyboardSelectable;

/* required instance methods */
- (void)willDisplayInDataViewController:(id)controller atIndexPath:(id)path;
- (void)willDisplayInDataViewController:(id)controller atIndexPath:(id)path;
- (void)didDisplayInDataViewController:(id)controller atIndexPath:(id)path visibleIntersection:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })intersection;
- (void)didDisplayInDataViewController:(id)controller atIndexPath:(id)path visibleIntersection:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })intersection;
- (void)didDisplayWithZeroVisibilityInDataViewController:(id)controller atIndexPath:(id)path;
- (void)didDisplayWithZeroVisibilityInDataViewController:(id)controller atIndexPath:(id)path;
- (void)didEndDisplayingInDataViewController:(id)controller reason:(unsigned long long)reason;
- (void)didEndDisplayingInDataViewController:(id)controller reason:(unsigned long long)reason;
- (void)didEndScrollingInDataViewController:(id)controller;
- (void)didEndScrollingInDataViewController:(id)controller;
- (void)didFirstDisplayInDataViewController:(id)controller;
- (void)didFirstDisplayInDataViewController:(id)controller;
- (void)cleanup;
- (_Bool)isKeyboardHighlighted;
- (_Bool)isKeyboardHighlighted;
- (_Bool)isKeyboardSelectable;
- (_Bool)isKeyboardSelectable;
- (void)didKeyboardSelectInDataViewController:(id)controller atIndexPath:(id)path;
- (void)didKeyboardSelectInDataViewController:(id)controller atIndexPath:(id)path;

@optional

/* optional instance methods */
- (void)refreshRelativeTimestamps;

@end

#endif /* TFNDataViewCell_Protocol_h */
