/*
*****************************
The DeskBrowse source code is the legal property of its developers, Joel Levin and Ian Elseth
*****************************
*/

#import <Cocoa/Cocoa.h>

@class BookmarkController;


@interface BookmarkWindowController : NSWindowController
{
	IBOutlet NSTableView*	mTableView;
	IBOutlet NSOutlineView*	mOutlineView;
	IBOutlet NSWindow*		mEditingWindow;
	
	BookmarkController*		mBookmarkController;
}

- (id) initWithWindowNibName: (NSString*) windowNibName bookmarkController: (BookmarkController*) controller;

// Window


// UI

@end