#pragma once

#include "CoreMinimal.h"
#include "Blueprint/HaivenBlueprintTypes.h"
#include "HaivenChat.h"
#include "HaivenClientTypes.h"

class UHaivenChatStarterWidget;

namespace HaivenChatStarter
{
	HAIVENCHATSTARTER_API FText DescribeConnection(EHaivenRealtimeState State);
	HAIVENCHATSTARTER_API FText DescribeIncoming(const FHaivenChatMessage& Message);
	HAIVENCHATSTARTER_API FText DescribeTyping(const FHaivenChatTyping& Typing);
	HAIVENCHATSTARTER_API FText DescribeOutgoing(const FHaivenOutgoingChatMessage& Message);
	HAIVENCHATSTARTER_API bool ReconcileIncoming(
		UHaivenChatStarterWidget& Panel,
		const FHaivenChatMessage& Message,
		const TArray<FHaivenOutgoingChatMessage>& Outbox);
}
