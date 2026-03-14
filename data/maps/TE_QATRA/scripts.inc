TE_QATRA_MapScripts::
	.byte 0


Route1_EventScript_ItemSnarl::
# 4 "data/maps/TE_QATRA/scripts.pory"
	lock
# 5 "data/maps/TE_QATRA/scripts.pory"
	finditem ITEM_TM48
# 6 "data/maps/TE_QATRA/scripts.pory"
	release
	end


TEL_QATRA_EventScript_ditto1::
# 11 "data/maps/TE_QATRA/scripts.pory"
	lock
# 12 "data/maps/TE_QATRA/scripts.pory"
	playmoncry SPECIES_DITTO, CRY_MODE_NORMAL
# 13 "data/maps/TE_QATRA/scripts.pory"
	delay 30
# 14 "data/maps/TE_QATRA/scripts.pory"
	msgbox TEL_QATRA_EventScript_ditto1_Text_0
# 17 "data/maps/TE_QATRA/scripts.pory"
	closemessage
# 18 "data/maps/TE_QATRA/scripts.pory"
	release
	return


TEL_QATRA_EventScript_ditto2::
# 22 "data/maps/TE_QATRA/scripts.pory"
	lock
# 23 "data/maps/TE_QATRA/scripts.pory"
	playmoncry SPECIES_DITTO, CRY_MODE_NORMAL
# 24 "data/maps/TE_QATRA/scripts.pory"
	delay 30
# 26 "data/maps/TE_QATRA/scripts.pory"
	goto_if_set FLAG_DITTO_GAVE_EGG, TEL_QATRA_EventScript_ditto2_2
# 37 "data/maps/TE_QATRA/scripts.pory"
	msgbox TEL_QATRA_EventScript_ditto2_Text_1
# 45 "data/maps/TE_QATRA/scripts.pory"
	closemessage
# 47 "data/maps/TE_QATRA/scripts.pory"
	giveegg SPECIES_LOPUNNY
# 48 "data/maps/TE_QATRA/scripts.pory"
	msgbox TEL_QATRA_EventScript_ditto2_Text_2
# 49 "data/maps/TE_QATRA/scripts.pory"
	setflag FLAG_DITTO_GAVE_EGG
# 50 "data/maps/TE_QATRA/scripts.pory"
	closemessage
TEL_QATRA_EventScript_ditto2_1:
# 52 "data/maps/TE_QATRA/scripts.pory"
	release
	end

TEL_QATRA_EventScript_ditto2_2:
# 27 "data/maps/TE_QATRA/scripts.pory"
	msgbox TEL_QATRA_EventScript_ditto2_Text_0
# 31 "data/maps/TE_QATRA/scripts.pory"
	closemessage
	goto TEL_QATRA_EventScript_ditto2_1


TelQatra_EventScript_MainSign::
# 57 "data/maps/TE_QATRA/scripts.pory"
	msgbox TelQatra_EventScript_MainSign_Text_0, MSGBOX_SIGN
	end


TEL_QATRA_EventScript_ditto1_Text_0:
# 14 "data/maps/TE_QATRA/scripts.pory"
	.string "Ditto: ditooo\n"
	.string "dit ditto..........\l"
	.string "(She looked way better when we met)$"

TEL_QATRA_EventScript_ditto2_Text_0:
# 27 "data/maps/TE_QATRA/scripts.pory"
	.string "Ditto: dit dito diti\n DITOOOOO.....\l (Don't look at me like that.\l I have a rave to attend to)$"

TEL_QATRA_EventScript_ditto2_Text_1:
# 37 "data/maps/TE_QATRA/scripts.pory"
	.string "Ditto: ditooo\n dit ditto..........\l (IM IN GREAT PAIN)\p diti ditooo\n ditttttt\l (I can't take care of a baby\l I have my all life before me\l YOU TAKE IT)$"

TEL_QATRA_EventScript_ditto2_Text_2:
# 48 "data/maps/TE_QATRA/scripts.pory"
	.string "Kashi received a sexy Egg?$"

TelQatra_EventScript_MainSign_Text_0:
# 57 "data/maps/TE_QATRA/scripts.pory"
	.string "TEL QATRA - ANCIENT RUINS\n"
	.string "Please respect the site.\p"
	.string "WARNING: Do not interact with local\n"
	.string "Dittos. They are going through some\l"
	.string "personal stuff.$"
