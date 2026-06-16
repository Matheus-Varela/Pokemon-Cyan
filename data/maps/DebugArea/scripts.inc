DebugArea_MapScripts::
	.byte 0

DebugArea_EventScript_NPCGivePokemon::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_DEBUG, DebugArea_EventScript_AlreadyReceived
	msgbox DebugArea_Text_Hello, MSGBOX_DEFAULT
	closemessage
	givemon SPECIES_ALTARIA, 40, ITEM_NONE
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq DebugArea_EventScript_GivenToParty
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq DebugArea_EventScript_GivenToPC
	msgbox DebugArea_Text_NoRoom, MSGBOX_DEFAULT
	release
	end

DebugArea_EventScript_GivenToParty::
	playfanfare MUS_OBTAIN_ITEM
	msgbox DebugArea_Text_ReceivedParty, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_DEBUG
	release
	end

DebugArea_EventScript_GivenToPC::
	playfanfare MUS_OBTAIN_ITEM
	msgbox DebugArea_Text_ReceivedPC, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_DEBUG
	release
	end

DebugArea_EventScript_AlreadyReceived::
	msgbox DebugArea_Text_TakeCare, MSGBOX_DEFAULT
	release
	end

DebugArea_Text_Hello:
	.string "Hello! Please take this Pokémon.$"

DebugArea_Text_ReceivedParty:
	.string "You received the Altaria!$"

DebugArea_Text_ReceivedPC:
	.string "You received the Altaria!\nYour party was full, so it was sent to the PC.$"

DebugArea_Text_NoRoom:
	.string "Oh, your party is full and you have no PC boxes!$"

DebugArea_Text_TakeCare:
	.string "Take good care of it!$"
