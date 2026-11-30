//
#ifndef TFNItemsDataViewKeptCell_h
#define TFNItemsDataViewKeptCell_h
@import Foundation;

#include "TFNDataViewCellLayout.h"

@class NSIndexPath, NSObject, UITableViewCell;

@interface TFNItemsDataViewKeptCell : NSObject

@property (retain, nonatomic) UITableViewCell *cell;
@property (retain, nonatomic) NSIndexPath *indexPath;
@property (retain, nonatomic) id item;
@property (retain, nonatomic) id previousItem;
@property (retain, nonatomic) TFNDataViewCellLayout *cellLayout;
@property (nonatomic) long long sectionCount;
@property (nonatomic) long long rowCount;

/* instance methods */

@end

#endif /* TFNItemsDataViewKeptCell_h */
