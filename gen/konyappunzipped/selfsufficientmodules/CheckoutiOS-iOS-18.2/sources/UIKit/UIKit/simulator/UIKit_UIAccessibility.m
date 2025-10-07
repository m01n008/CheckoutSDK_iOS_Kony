#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSObject (NSObjectUIAccessibilityCategoryExports)
-(JSValue *) getJsIsAccessibilityElementBlock
{
	return [JSValue valueWithObject: self.isAccessibilityElementBlock inContext: [JSContext currentContext]];
}
-(void) setJsIsAccessibilityElementBlock: (JSValue *) value
{
	BOOL (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toBool];
		};
	}
	self.isAccessibilityElementBlock = value_;
}
-(JSValue *) getJsAccessibilityLabelBlock
{
	return [JSValue valueWithObject: self.accessibilityLabelBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityLabelBlock: (JSValue *) value
{
	NSString *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSString *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityLabelBlock = value_;
}
-(JSValue *) getJsAccessibilityValueBlock
{
	return [JSValue valueWithObject: self.accessibilityValueBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityValueBlock: (JSValue *) value
{
	NSString *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSString *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityValueBlock = value_;
}
-(JSValue *) getJsAccessibilityHintBlock
{
	return [JSValue valueWithObject: self.accessibilityHintBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityHintBlock: (JSValue *) value
{
	NSString *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSString *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityHintBlock = value_;
}
-(JSValue *) getJsAccessibilityTraitsBlock
{
	return [JSValue valueWithObject: self.accessibilityTraitsBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityTraitsBlock: (JSValue *) value
{
	UIAccessibilityTraits (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^UIAccessibilityTraits() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toDouble];
		};
	}
	self.accessibilityTraitsBlock = value_;
}
-(JSValue *) getJsAccessibilityIdentifierBlock
{
	return [JSValue valueWithObject: self.accessibilityIdentifierBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityIdentifierBlock: (JSValue *) value
{
	NSString *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSString *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityIdentifierBlock = value_;
}
-(JSValue *) getJsAccessibilityHeaderElementsBlock
{
	return [JSValue valueWithObject: self.accessibilityHeaderElementsBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityHeaderElementsBlock: (JSValue *) value
{
	NSArray *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSArray *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityHeaderElementsBlock = value_;
}
-(JSValue *) getJsAccessibilityAttributedLabelBlock
{
	return [JSValue valueWithObject: self.accessibilityAttributedLabelBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityAttributedLabelBlock: (JSValue *) value
{
	NSAttributedString *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSAttributedString *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityAttributedLabelBlock = value_;
}
-(JSValue *) getJsAccessibilityAttributedHintBlock
{
	return [JSValue valueWithObject: self.accessibilityAttributedHintBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityAttributedHintBlock: (JSValue *) value
{
	NSAttributedString *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSAttributedString *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityAttributedHintBlock = value_;
}
-(JSValue *) getJsAccessibilityLanguageBlock
{
	return [JSValue valueWithObject: self.accessibilityLanguageBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityLanguageBlock: (JSValue *) value
{
	NSString *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSString *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityLanguageBlock = value_;
}
-(JSValue *) getJsAccessibilityTextualContextBlock
{
	return [JSValue valueWithObject: self.accessibilityTextualContextBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityTextualContextBlock: (JSValue *) value
{
	UIAccessibilityTextualContext   (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^UIAccessibilityTextualContext() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityTextualContextBlock = value_;
}
-(JSValue *) getJsAccessibilityUserInputLabelsBlock
{
	return [JSValue valueWithObject: self.accessibilityUserInputLabelsBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityUserInputLabelsBlock: (JSValue *) value
{
	NSArray  *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSArray *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityUserInputLabelsBlock = value_;
}
-(JSValue *) getJsAccessibilityAttributedUserInputLabelsBlock
{
	return [JSValue valueWithObject: self.accessibilityAttributedUserInputLabelsBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityAttributedUserInputLabelsBlock: (JSValue *) value
{
	NSArray  *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSArray *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityAttributedUserInputLabelsBlock = value_;
}
-(JSValue *) getJsAccessibilityAttributedValueBlock
{
	return [JSValue valueWithObject: self.accessibilityAttributedValueBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityAttributedValueBlock: (JSValue *) value
{
	NSAttributedString *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSAttributedString *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityAttributedValueBlock = value_;
}
-(JSValue *) getJsAccessibilityElementsHiddenBlock
{
	return [JSValue valueWithObject: self.accessibilityElementsHiddenBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityElementsHiddenBlock: (JSValue *) value
{
	BOOL (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toBool];
		};
	}
	self.accessibilityElementsHiddenBlock = value_;
}
-(JSValue *) getJsAccessibilityRespondsToUserInteractionBlock
{
	return [JSValue valueWithObject: self.accessibilityRespondsToUserInteractionBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityRespondsToUserInteractionBlock: (JSValue *) value
{
	BOOL (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toBool];
		};
	}
	self.accessibilityRespondsToUserInteractionBlock = value_;
}
-(JSValue *) getJsAccessibilityViewIsModalBlock
{
	return [JSValue valueWithObject: self.accessibilityViewIsModalBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityViewIsModalBlock: (JSValue *) value
{
	BOOL (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toBool];
		};
	}
	self.accessibilityViewIsModalBlock = value_;
}
-(JSValue *) getJsAccessibilityShouldGroupAccessibilityChildrenBlock
{
	return [JSValue valueWithObject: self.accessibilityShouldGroupAccessibilityChildrenBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityShouldGroupAccessibilityChildrenBlock: (JSValue *) value
{
	BOOL (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toBool];
		};
	}
	self.accessibilityShouldGroupAccessibilityChildrenBlock = value_;
}
-(JSValue *) getJsAccessibilityExpandedStatusBlock
{
	return [JSValue valueWithObject: self.accessibilityExpandedStatusBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityExpandedStatusBlock: (JSValue *) value
{
	UIAccessibilityExpandedStatus (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^UIAccessibilityExpandedStatus() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toInt32];
		};
	}
	self.accessibilityExpandedStatusBlock = value_;
}
-(JSValue *) getJsAccessibilityElementsBlock
{
	return [JSValue valueWithObject: self.accessibilityElementsBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityElementsBlock: (JSValue *) value
{
	NSArray *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSArray *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityElementsBlock = value_;
}
-(JSValue *) getJsAutomationElementsBlock
{
	return [JSValue valueWithObject: self.automationElementsBlock inContext: [JSContext currentContext]];
}
-(void) setJsAutomationElementsBlock: (JSValue *) value
{
	NSArray *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSArray *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.automationElementsBlock = value_;
}
-(JSValue *) getJsAccessibilityContainerTypeBlock
{
	return [JSValue valueWithObject: self.accessibilityContainerTypeBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityContainerTypeBlock: (JSValue *) value
{
	UIAccessibilityContainerType (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^UIAccessibilityContainerType() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toInt32];
		};
	}
	self.accessibilityContainerTypeBlock = value_;
}
-(JSValue *) getJsAccessibilityActivationPointBlock
{
	return [JSValue valueWithObject: self.accessibilityActivationPointBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityActivationPointBlock: (JSValue *) value
{
	CGPoint (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^CGPoint() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toPoint];
		};
	}
	self.accessibilityActivationPointBlock = value_;
}
-(JSValue *) getJsAccessibilityFrameBlock
{
	return [JSValue valueWithObject: self.accessibilityFrameBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityFrameBlock: (JSValue *) value
{
	CGRect (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^CGRect() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toRect];
		};
	}
	self.accessibilityFrameBlock = value_;
}
-(JSValue *) getJsAccessibilityNavigationStyleBlock
{
	return [JSValue valueWithObject: self.accessibilityNavigationStyleBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityNavigationStyleBlock: (JSValue *) value
{
	UIAccessibilityNavigationStyle (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^UIAccessibilityNavigationStyle() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toInt32];
		};
	}
	self.accessibilityNavigationStyleBlock = value_;
}
-(JSValue *) getJsAccessibilityPathBlock
{
	return [JSValue valueWithObject: self.accessibilityPathBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityPathBlock: (JSValue *) value
{
	UIBezierPath *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^UIBezierPath *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityPathBlock = value_;
}
-(JSValue *) getJsAccessibilityActivateBlock
{
	return [JSValue valueWithObject: self.accessibilityActivateBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityActivateBlock: (JSValue *) value
{
	BOOL (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toBool];
		};
	}
	self.accessibilityActivateBlock = value_;
}
-(JSValue *) getJsAccessibilityIncrementBlock
{
	return [JSValue valueWithObject: self.accessibilityIncrementBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityIncrementBlock: (JSValue *) value
{
	void (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^void() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			callJSFunction(__jsContext, value, self, parameters);
		};
	}
	self.accessibilityIncrementBlock = value_;
}
-(JSValue *) getJsAccessibilityDecrementBlock
{
	return [JSValue valueWithObject: self.accessibilityDecrementBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityDecrementBlock: (JSValue *) value
{
	void (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^void() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			callJSFunction(__jsContext, value, self, parameters);
		};
	}
	self.accessibilityDecrementBlock = value_;
}
-(JSValue *) getJsAccessibilityPerformEscapeBlock
{
	return [JSValue valueWithObject: self.accessibilityPerformEscapeBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityPerformEscapeBlock: (JSValue *) value
{
	BOOL (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toBool];
		};
	}
	self.accessibilityPerformEscapeBlock = value_;
}
-(JSValue *) getJsAccessibilityMagicTapBlock
{
	return [JSValue valueWithObject: self.accessibilityMagicTapBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityMagicTapBlock: (JSValue *) value
{
	BOOL (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toBool];
		};
	}
	self.accessibilityMagicTapBlock = value_;
}
-(JSValue *) getJsAccessibilityCustomActionsBlock
{
	return [JSValue valueWithObject: self.accessibilityCustomActionsBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityCustomActionsBlock: (JSValue *) value
{
	NSArray  *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^NSArray *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityCustomActionsBlock = value_;
}
@end
@implementation NSObject (NSObjectUIAccessibilityTextNavigationCategoryExports)
-(JSValue *) getJsAccessibilityPreviousTextNavigationElementBlock
{
	return [JSValue valueWithObject: self.accessibilityPreviousTextNavigationElementBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityPreviousTextNavigationElementBlock: (JSValue *) value
{
	id   (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^id() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityPreviousTextNavigationElementBlock = value_;
}
-(JSValue *) getJsAccessibilityNextTextNavigationElementBlock
{
	return [JSValue valueWithObject: self.accessibilityNextTextNavigationElementBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityNextTextNavigationElementBlock: (JSValue *) value
{
	id   (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^id() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityNextTextNavigationElementBlock = value_;
}
@end
@implementation NSObject (NSObjectUIAccessibilityTextOperationsCategoryExports)
-(JSValue *) getJsAccessibilityTextInputResponderBlock
{
	return [JSValue valueWithObject: self.accessibilityTextInputResponderBlock inContext: [JSContext currentContext]];
}
-(void) setJsAccessibilityTextInputResponderBlock: (JSValue *) value
{
	id    (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^id() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.accessibilityTextInputResponderBlock = value_;
}
@end
static void addProtocols()
{
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityCategoryInstanceExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityCategoryClassExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityFocusCategoryInstanceExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityFocusCategoryClassExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityActionCategoryInstanceExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityActionCategoryClassExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityDraggingCategoryInstanceExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityDraggingCategoryClassExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityHitTestCategoryInstanceExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityHitTestCategoryClassExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityTextNavigationCategoryInstanceExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityTextNavigationCategoryClassExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityTextOperationsCategoryInstanceExports));
	class_addProtocol([NSObject class], @protocol(NSObjectUIAccessibilityTextOperationsCategoryClassExports));
}
static void registerCFunctions(JSContext* context)
{
	context[@"UIAccessibilityConvertFrameToScreenCoordinates"] = ^CGRect(CGRect arg0, UIView * arg1) {
		return UIAccessibilityConvertFrameToScreenCoordinates(arg0, arg1);
	};
	context[@"UIAccessibilityConvertPathToScreenCoordinates"] = ^UIBezierPath *(UIBezierPath * arg0, UIView * arg1) {
		return UIAccessibilityConvertPathToScreenCoordinates(arg0, arg1);
	};
	context[@"UIAccessibilityFocusedElement"] = ^id(UIAccessibilityAssistiveTechnologyIdentifier arg0) {
		return UIAccessibilityFocusedElement(arg0);
	};
	context[@"UIAccessibilityPostNotification"] = ^void(UIAccessibilityNotifications arg0, id arg1) {
		UIAccessibilityPostNotification(arg0, arg1);
	};
	context[@"UIAccessibilityIsVoiceOverRunning"] = ^BOOL() {
		return UIAccessibilityIsVoiceOverRunning();
	};
	context[@"UIAccessibilityIsMonoAudioEnabled"] = ^BOOL() {
		return UIAccessibilityIsMonoAudioEnabled();
	};
	context[@"UIAccessibilityIsClosedCaptioningEnabled"] = ^BOOL() {
		return UIAccessibilityIsClosedCaptioningEnabled();
	};
	context[@"UIAccessibilityIsInvertColorsEnabled"] = ^BOOL() {
		return UIAccessibilityIsInvertColorsEnabled();
	};
	context[@"UIAccessibilityIsGuidedAccessEnabled"] = ^BOOL() {
		return UIAccessibilityIsGuidedAccessEnabled();
	};
	context[@"UIAccessibilityIsBoldTextEnabled"] = ^BOOL() {
		return UIAccessibilityIsBoldTextEnabled();
	};
	context[@"UIAccessibilityButtonShapesEnabled"] = ^BOOL() {
		return UIAccessibilityButtonShapesEnabled();
	};
	context[@"UIAccessibilityIsGrayscaleEnabled"] = ^BOOL() {
		return UIAccessibilityIsGrayscaleEnabled();
	};
	context[@"UIAccessibilityIsReduceTransparencyEnabled"] = ^BOOL() {
		return UIAccessibilityIsReduceTransparencyEnabled();
	};
	context[@"UIAccessibilityIsReduceMotionEnabled"] = ^BOOL() {
		return UIAccessibilityIsReduceMotionEnabled();
	};
	context[@"UIAccessibilityPrefersCrossFadeTransitions"] = ^BOOL() {
		return UIAccessibilityPrefersCrossFadeTransitions();
	};
	context[@"UIAccessibilityIsVideoAutoplayEnabled"] = ^BOOL() {
		return UIAccessibilityIsVideoAutoplayEnabled();
	};
	context[@"UIAccessibilityDarkerSystemColorsEnabled"] = ^BOOL() {
		return UIAccessibilityDarkerSystemColorsEnabled();
	};
	context[@"UIAccessibilityIsSwitchControlRunning"] = ^BOOL() {
		return UIAccessibilityIsSwitchControlRunning();
	};
	context[@"UIAccessibilityIsSpeakSelectionEnabled"] = ^BOOL() {
		return UIAccessibilityIsSpeakSelectionEnabled();
	};
	context[@"UIAccessibilityIsSpeakScreenEnabled"] = ^BOOL() {
		return UIAccessibilityIsSpeakScreenEnabled();
	};
	context[@"UIAccessibilityIsShakeToUndoEnabled"] = ^BOOL() {
		return UIAccessibilityIsShakeToUndoEnabled();
	};
	context[@"UIAccessibilityIsAssistiveTouchRunning"] = ^BOOL() {
		return UIAccessibilityIsAssistiveTouchRunning();
	};
	context[@"UIAccessibilityShouldDifferentiateWithoutColor"] = ^BOOL() {
		return UIAccessibilityShouldDifferentiateWithoutColor();
	};
	context[@"UIAccessibilityIsOnOffSwitchLabelsEnabled"] = ^BOOL() {
		return UIAccessibilityIsOnOffSwitchLabelsEnabled();
	};
	context[@"UIAccessibilityHearingDevicePairedEar"] = ^UIAccessibilityHearingDeviceEar() {
		return UIAccessibilityHearingDevicePairedEar();
	};
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIAccessibilityScrollDirectionRight"] = @1L;
	context[@"UIAccessibilityScrollDirectionLeft"] = @2L;
	context[@"UIAccessibilityScrollDirectionUp"] = @3L;
	context[@"UIAccessibilityScrollDirectionDown"] = @4L;
	context[@"UIAccessibilityScrollDirectionNext"] = @5L;
	context[@"UIAccessibilityScrollDirectionPrevious"] = @6L;


	context[@"UIAccessibilityHearingDeviceEarNone"] = @0UL;
	context[@"UIAccessibilityHearingDeviceEarLeft"] = @2UL;
	context[@"UIAccessibilityHearingDeviceEarRight"] = @4UL;
	context[@"UIAccessibilityHearingDeviceEarBoth"] = @6UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UIAccessibilityVoiceOverStatusChanged;
	if (p != NULL) context[@"UIAccessibilityVoiceOverStatusChanged"] = UIAccessibilityVoiceOverStatusChanged;
	p = (void*) &UIAccessibilityVoiceOverStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityVoiceOverStatusDidChangeNotification"] = UIAccessibilityVoiceOverStatusDidChangeNotification;
	p = (void*) &UIAccessibilityMonoAudioStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityMonoAudioStatusDidChangeNotification"] = UIAccessibilityMonoAudioStatusDidChangeNotification;
	p = (void*) &UIAccessibilityClosedCaptioningStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityClosedCaptioningStatusDidChangeNotification"] = UIAccessibilityClosedCaptioningStatusDidChangeNotification;
	p = (void*) &UIAccessibilityInvertColorsStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityInvertColorsStatusDidChangeNotification"] = UIAccessibilityInvertColorsStatusDidChangeNotification;
	p = (void*) &UIAccessibilityGuidedAccessStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityGuidedAccessStatusDidChangeNotification"] = UIAccessibilityGuidedAccessStatusDidChangeNotification;
	p = (void*) &UIAccessibilityBoldTextStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityBoldTextStatusDidChangeNotification"] = UIAccessibilityBoldTextStatusDidChangeNotification;
	p = (void*) &UIAccessibilityButtonShapesEnabledStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityButtonShapesEnabledStatusDidChangeNotification"] = UIAccessibilityButtonShapesEnabledStatusDidChangeNotification;
	p = (void*) &UIAccessibilityGrayscaleStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityGrayscaleStatusDidChangeNotification"] = UIAccessibilityGrayscaleStatusDidChangeNotification;
	p = (void*) &UIAccessibilityReduceTransparencyStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityReduceTransparencyStatusDidChangeNotification"] = UIAccessibilityReduceTransparencyStatusDidChangeNotification;
	p = (void*) &UIAccessibilityReduceMotionStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityReduceMotionStatusDidChangeNotification"] = UIAccessibilityReduceMotionStatusDidChangeNotification;
	p = (void*) &UIAccessibilityPrefersCrossFadeTransitionsStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityPrefersCrossFadeTransitionsStatusDidChangeNotification"] = UIAccessibilityPrefersCrossFadeTransitionsStatusDidChangeNotification;
	p = (void*) &UIAccessibilityVideoAutoplayStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityVideoAutoplayStatusDidChangeNotification"] = UIAccessibilityVideoAutoplayStatusDidChangeNotification;
	p = (void*) &UIAccessibilityDarkerSystemColorsStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityDarkerSystemColorsStatusDidChangeNotification"] = UIAccessibilityDarkerSystemColorsStatusDidChangeNotification;
	p = (void*) &UIAccessibilitySwitchControlStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilitySwitchControlStatusDidChangeNotification"] = UIAccessibilitySwitchControlStatusDidChangeNotification;
	p = (void*) &UIAccessibilitySpeakSelectionStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilitySpeakSelectionStatusDidChangeNotification"] = UIAccessibilitySpeakSelectionStatusDidChangeNotification;
	p = (void*) &UIAccessibilitySpeakScreenStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilitySpeakScreenStatusDidChangeNotification"] = UIAccessibilitySpeakScreenStatusDidChangeNotification;
	p = (void*) &UIAccessibilityShakeToUndoDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityShakeToUndoDidChangeNotification"] = UIAccessibilityShakeToUndoDidChangeNotification;
	p = (void*) &UIAccessibilityAssistiveTouchStatusDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityAssistiveTouchStatusDidChangeNotification"] = UIAccessibilityAssistiveTouchStatusDidChangeNotification;
	p = (void*) &UIAccessibilityShouldDifferentiateWithoutColorDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityShouldDifferentiateWithoutColorDidChangeNotification"] = UIAccessibilityShouldDifferentiateWithoutColorDidChangeNotification;
	p = (void*) &UIAccessibilityOnOffSwitchLabelsDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityOnOffSwitchLabelsDidChangeNotification"] = UIAccessibilityOnOffSwitchLabelsDidChangeNotification;
	p = (void*) &UIAccessibilityHearingDevicePairedEarDidChangeNotification;
	if (p != NULL) context[@"UIAccessibilityHearingDevicePairedEarDidChangeNotification"] = UIAccessibilityHearingDevicePairedEarDidChangeNotification;
}
void UIKit_UIAccessibilityProtocols()
{
	(void)@protocol(UIAccessibilityReadingContent);
}
void load_UIKit_UIAccessibility_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
