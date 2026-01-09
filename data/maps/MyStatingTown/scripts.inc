MyStatingTown_MapScripts::
	.byte 0

MyStatingTown_Sign1::
	lockall
	msgbox MyStatingTown_Text_OurGarden, MSGBOX_SIGN
	releaseall
	end

MyStatingTown_Text_OurGarden:
	.string "Our little legendary garden$"

MyStatingTown_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_UNUSED_0x020, MyStatingTown_EventScript_Boy_Done
	msgbox MyStatingTown_Text_TakeThis, MSGBOX_DEFAULT
	giveitem ITEM_POTION
	setflag FLAG_UNUSED_0x020
	release
	end

MyStatingTown_EventScript_Boy_Done::
	msgbox MyStatingTown_Text_HopeYouLikeIt, MSGBOX_DEFAULT
	release
	end

MyStatingTown_Text_TakeThis:
	.string "Hi! You look like a traveler.\nHere, take this for the road!$"

MyStatingTown_Text_HopeYouLikeIt:
	.string "Did you use the Potion yet?\nIt heals your Pokemon.$"