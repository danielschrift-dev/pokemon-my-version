MyStartingTown_MapScripts::
	.byte 0

MyStartingTown_Sign1::
	lockall
	msgbox MyStartingTown_Text_OurGarden, MSGBOX_SIGN
	releaseall
	end

MyStartingTown_Text_OurGarden:
	.string "Our little legendary garden$"

MyStartingTown_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_LAB_DEOXIS, MyStartingTown_EventScript_Boy_Done
	msgbox MyStartingTown_Text_TakeThis, MSGBOX_DEFAULT
	giveitem ITEM_POTION
	setflag FLAG_HIDE_LAB_DEOXIS
	release
	end

MyStartingTown_EventScript_Boy_Done::
	msgbox MyStartingTown_Text_HopeYouLikeIt, MSGBOX_DEFAULT
	release
	end

MyStartingTown_Text_TakeThis:
	.string "Hi! You look like a traveler.\nHere, take this for the road!$"

MyStartingTown_Text_HopeYouLikeIt:
	.string "Did you use the Potion yet?\nIt heals your Pokemon.$"



	
	