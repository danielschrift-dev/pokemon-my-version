StartTownFixed_MapScripts::
# 2 "data/maps/StartTownFixed/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, StartTownFixed_OnLoad
	.byte 0


StartTownFixed_OnLoad::
# 6 "data/maps/StartTownFixed/scripts.pory"
	goto_if_set FLAG_REGGEV_DESTROYED_GARDEN, StartTownFixed_OnLoad_1
	return

StartTownFixed_OnLoad_1:
# 7 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 16, 11, 0x1D0, FALSE
# 8 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 17, 11, 0x1D1, FALSE
# 9 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 18, 11, 0x1D2, FALSE
# 10 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 16, 12, 0x1D8, FALSE
# 11 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 17, 12, 0x1D9, FALSE
# 12 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 18, 12, 0x1DA, FALSE
# 13 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 16, 13, 0x1E0, FALSE
# 14 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 17, 13, 0x1E1, FALSE
# 15 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 18, 13, 0x1E2, FALSE
# 16 "data/maps/StartTownFixed/scripts.pory"
	special DrawWholeMapView
	return


StartTownFixed_EventScript_BlockGrass::
# 21 "data/maps/StartTownFixed/scripts.pory"
	lockall
# 23 "data/maps/StartTownFixed/scripts.pory"
	msgbox StartTownFixed_EventScript_BlockGrass_Text_0, MSGBOX_SIGN
# 24 "data/maps/StartTownFixed/scripts.pory"
	closemessage
# 26 "data/maps/StartTownFixed/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MyStartingTownFixed_Movement_StepBack
# 27 "data/maps/StartTownFixed/scripts.pory"
	waitmovement 0
# 29 "data/maps/StartTownFixed/scripts.pory"
	releaseall
	end


StartTownFixed_EventScript_BlockGrass_up::
# 34 "data/maps/StartTownFixed/scripts.pory"
	lockall
# 36 "data/maps/StartTownFixed/scripts.pory"
	msgbox StartTownFixed_EventScript_BlockGrass_Text_0, MSGBOX_SIGN
# 37 "data/maps/StartTownFixed/scripts.pory"
	closemessage
# 39 "data/maps/StartTownFixed/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MyStartingTownFixed_Movement_Stepup
# 40 "data/maps/StartTownFixed/scripts.pory"
	waitmovement 0
# 42 "data/maps/StartTownFixed/scripts.pory"
	releaseall
	end


# 46 "data/maps/StartTownFixed/scripts.pory"
MyStartingTownFixed_Movement_StepBack:
# 47 "data/maps/StartTownFixed/scripts.pory"
	walk_down
# 48 "data/maps/StartTownFixed/scripts.pory"
	step_end

# 51 "data/maps/StartTownFixed/scripts.pory"
MyStartingTownFixed_Movement_Stepup:
# 52 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 53 "data/maps/StartTownFixed/scripts.pory"
	step_end

StartTownFixed_Sign1::
# 57 "data/maps/StartTownFixed/scripts.pory"
	msgbox StartTownFixed_Sign1_Text_0, MSGBOX_SIGN
	end


StartTownFixed_Sign2::
# 62 "data/maps/StartTownFixed/scripts.pory"
	msgbox StartTownFixed_Sign2_Text_0, MSGBOX_SIGN
	end


StartTownFixed_Sign3::
# 67 "data/maps/StartTownFixed/scripts.pory"
	msgbox StartTownFixed_Sign3_Text_0, MSGBOX_SIGN
	end


StartTownFixed_Sign4::
# 72 "data/maps/StartTownFixed/scripts.pory"
	msgbox StartTownFixed_Sign4_Text_0, MSGBOX_SIGN
	end


GederaTown_EventScript_RegevDestruction::
# 77 "data/maps/StartTownFixed/scripts.pory"
	lockall
# 79 "data/maps/StartTownFixed/scripts.pory"
	goto_if_set FLAG_RECEIVED_POKEBALLS_FROM_ADI, GederaTown_EventScript_RegevDestruction_3
GederaTown_EventScript_RegevDestruction_1:
# 184 "data/maps/StartTownFixed/scripts.pory"
	releaseall
	end

GederaTown_EventScript_RegevDestruction_2:
# 81 "data/maps/StartTownFixed/scripts.pory"
	clearflag FLAG_HIDE_GEDERA_REGEV
# 82 "data/maps/StartTownFixed/scripts.pory"
	addobject REGGEV
# 84 "data/maps/StartTownFixed/scripts.pory"
	msgbox GederaTown_EventScript_RegevDestruction_Text_0
# 91 "data/maps/StartTownFixed/scripts.pory"
	closemessage
# 94 "data/maps/StartTownFixed/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, KashiWalksToGarden
# 95 "data/maps/StartTownFixed/scripts.pory"
	waitmovement 0
# 98 "data/maps/StartTownFixed/scripts.pory"
	playbgm MUS_ENCOUNTER_MAGMA, TRUE
# 99 "data/maps/StartTownFixed/scripts.pory"
	msgbox GederaTown_EventScript_RegevDestruction_Text_1
# 108 "data/maps/StartTownFixed/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 109 "data/maps/StartTownFixed/scripts.pory"
	waitmoncry
# 111 "data/maps/StartTownFixed/scripts.pory"
	msgbox GederaTown_EventScript_RegevDestruction_Text_2
# 116 "data/maps/StartTownFixed/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 117 "data/maps/StartTownFixed/scripts.pory"
	waitmoncry
# 118 "data/maps/StartTownFixed/scripts.pory"
	msgbox GederaTown_EventScript_RegevDestruction_Text_3
# 120 "data/maps/StartTownFixed/scripts.pory"
	closemessage
# 122 "data/maps/StartTownFixed/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 123 "data/maps/StartTownFixed/scripts.pory"
	waitmoncry
# 125 "data/maps/StartTownFixed/scripts.pory"
	msgbox GederaTown_EventScript_RegevDestruction_Text_4
# 128 "data/maps/StartTownFixed/scripts.pory"
	closemessage
# 131 "data/maps/StartTownFixed/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
# 132 "data/maps/StartTownFixed/scripts.pory"
	waitmoncry
# 133 "data/maps/StartTownFixed/scripts.pory"
	playse SE_M_GUST
# 134 "data/maps/StartTownFixed/scripts.pory"
	fadescreen FADE_TO_BLACK
# 135 "data/maps/StartTownFixed/scripts.pory"
	delay 60
# 138 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 16, 11, 0x1D0, FALSE
# 139 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 17, 11, 0x1D1, FALSE
# 140 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 18, 11, 0x1D2, FALSE
# 141 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 16, 12, 0x1D8, FALSE
# 142 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 17, 12, 0x1D9, FALSE
# 143 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 18, 12, 0x1DA, FALSE
# 144 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 16, 13, 0x1E0, FALSE
# 145 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 17, 13, 0x1E1, FALSE
# 146 "data/maps/StartTownFixed/scripts.pory"
	setmetatile 18, 13, 0x1E2, FALSE
# 148 "data/maps/StartTownFixed/scripts.pory"
	delay 60
# 151 "data/maps/StartTownFixed/scripts.pory"
	special DrawWholeMapView
# 153 "data/maps/StartTownFixed/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 154 "data/maps/StartTownFixed/scripts.pory"
	delay 60
# 157 "data/maps/StartTownFixed/scripts.pory"
	msgbox GederaTown_EventScript_RegevDestruction_Text_5
# 158 "data/maps/StartTownFixed/scripts.pory"
	closemessage
# 160 "data/maps/StartTownFixed/scripts.pory"
	applymovement REGGEV, RegevExitsTown
# 161 "data/maps/StartTownFixed/scripts.pory"
	waitmovement 0
# 162 "data/maps/StartTownFixed/scripts.pory"
	removeobject REGGEV
# 164 "data/maps/StartTownFixed/scripts.pory"
	setflag FLAG_HIDE_GEDERA_REGEV
# 166 "data/maps/StartTownFixed/scripts.pory"
	msgbox GederaTown_EventScript_RegevDestruction_Text_6
# 171 "data/maps/StartTownFixed/scripts.pory"
	closemessage
# 173 "data/maps/StartTownFixed/scripts.pory"
	fadescreen FADE_TO_BLACK
# 175 "data/maps/StartTownFixed/scripts.pory"
	msgbox GederaTown_EventScript_RegevDestruction_Text_7
# 176 "data/maps/StartTownFixed/scripts.pory"
	closemessage
# 178 "data/maps/StartTownFixed/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 180 "data/maps/StartTownFixed/scripts.pory"
	setflag FLAG_REGGEV_DESTROYED_GARDEN
# 181 "data/maps/StartTownFixed/scripts.pory"
	savebgm MUS_DUMMY
# 182 "data/maps/StartTownFixed/scripts.pory"
	fadedefaultbgm
	goto GederaTown_EventScript_RegevDestruction_1

GederaTown_EventScript_RegevDestruction_3:
# 79 "data/maps/StartTownFixed/scripts.pory"
	goto_if_unset FLAG_REGGEV_DESTROYED_GARDEN, GederaTown_EventScript_RegevDestruction_2
	goto GederaTown_EventScript_RegevDestruction_1


StartTownFixed_Sign_RegevHouse::
# 189 "data/maps/StartTownFixed/scripts.pory"
	lock
# 191 "data/maps/StartTownFixed/scripts.pory"
	goto_if_set FLAG_REGGEV_DESTROYED_GARDEN, StartTownFixed_Sign_RegevHouse_2
# 197 "data/maps/StartTownFixed/scripts.pory"
	msgbox StartTownFixed_Sign_RegevHouse_Text_1
StartTownFixed_Sign_RegevHouse_1:
# 200 "data/maps/StartTownFixed/scripts.pory"
	closemessage
# 201 "data/maps/StartTownFixed/scripts.pory"
	release
	end

StartTownFixed_Sign_RegevHouse_2:
# 192 "data/maps/StartTownFixed/scripts.pory"
	msgbox StartTownFixed_Sign_RegevHouse_Text_0
	goto StartTownFixed_Sign_RegevHouse_1


# 206 "data/maps/StartTownFixed/scripts.pory"
KashiWalksToGarden:
# 207 "data/maps/StartTownFixed/scripts.pory"
	walk_fast_down
# 207 "data/maps/StartTownFixed/scripts.pory"
	walk_fast_down
# 207 "data/maps/StartTownFixed/scripts.pory"
	walk_fast_down
# 207 "data/maps/StartTownFixed/scripts.pory"
	walk_fast_down
# 207 "data/maps/StartTownFixed/scripts.pory"
	walk_fast_down
# 208 "data/maps/StartTownFixed/scripts.pory"
	walk_right
# 208 "data/maps/StartTownFixed/scripts.pory"
	walk_right
# 208 "data/maps/StartTownFixed/scripts.pory"
	walk_right
# 208 "data/maps/StartTownFixed/scripts.pory"
	walk_right
# 208 "data/maps/StartTownFixed/scripts.pory"
	walk_right
# 208 "data/maps/StartTownFixed/scripts.pory"
	walk_right
# 209 "data/maps/StartTownFixed/scripts.pory"
	walk_fast_down
# 209 "data/maps/StartTownFixed/scripts.pory"
	walk_fast_down
# 209 "data/maps/StartTownFixed/scripts.pory"
	walk_fast_down
# 209 "data/maps/StartTownFixed/scripts.pory"
	walk_fast_down
# 210 "data/maps/StartTownFixed/scripts.pory"
	step_end

# 213 "data/maps/StartTownFixed/scripts.pory"
RegevExitsTown:
# 214 "data/maps/StartTownFixed/scripts.pory"
	walk_left
# 214 "data/maps/StartTownFixed/scripts.pory"
	walk_left
# 214 "data/maps/StartTownFixed/scripts.pory"
	walk_left
# 214 "data/maps/StartTownFixed/scripts.pory"
	walk_left
# 214 "data/maps/StartTownFixed/scripts.pory"
	walk_left
# 214 "data/maps/StartTownFixed/scripts.pory"
	walk_left
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 215 "data/maps/StartTownFixed/scripts.pory"
	walk_up
# 216 "data/maps/StartTownFixed/scripts.pory"
	step_end

StartTownFixed_EventScript_BlockGrass_Text_0:
# 23 "data/maps/StartTownFixed/scripts.pory"
	.string "DEOXYS: GET YOUR POKEMON FIRST NOOB$"

StartTownFixed_Sign1_Text_0:
# 57 "data/maps/StartTownFixed/scripts.pory"
	.string "Welcome to our Legendary garden$"

StartTownFixed_Sign2_Text_0:
# 62 "data/maps/StartTownFixed/scripts.pory"
	.string "Evil rival house$"

StartTownFixed_Sign3_Text_0:
# 67 "data/maps/StartTownFixed/scripts.pory"
	.string "Kashi and Simona home$"

StartTownFixed_Sign4_Text_0:
# 72 "data/maps/StartTownFixed/scripts.pory"
	.string "Ofek and Chikorita's lab.$"

GederaTown_EventScript_RegevDestruction_Text_0:
# 84 "data/maps/StartTownFixed/scripts.pory"
	.string "Kashi is coming back home with\n"
	.string "a big smile on his face\l"
	.string "He knows that his quest to get his\l"
	.string "favorite Pokemons is coming to an end\l"
	.string "and a new era of training with his new\l"
	.string "Legendary Pokemon Suicune has arrived.\p"
	.string "surly nothing can go wrong now right?$"

GederaTown_EventScript_RegevDestruction_Text_1:
# 99 "data/maps/StartTownFixed/scripts.pory"
	.string "???:So...\n Its true\l I am the main villain of this game\p Kashi:Whoever you are, leave me alone\n You already stole my starter\p ???:I'll never leave you alone\n And never forgive you\l After all our history...\l Bro.$"

GederaTown_EventScript_RegevDestruction_Text_2:
# 111 "data/maps/StartTownFixed/scripts.pory"
	.string "DEOXYS: GOD I HATE WHEN SOMEONE\n YOU DON'T KNOW CALLS YOU BRO\l I AM NOT YOUR BROTHER\l FUCK OFF$"

GederaTown_EventScript_RegevDestruction_Text_3:
# 118 "data/maps/StartTownFixed/scripts.pory"
	.string "DEOXYS: SORRY...\n I HATE IT$"

GederaTown_EventScript_RegevDestruction_Text_4:
# 125 "data/maps/StartTownFixed/scripts.pory"
	.string "???:ok... \n I am not Done with you BRO\p ???: Suicune use GUST$"

GederaTown_EventScript_RegevDestruction_Text_5:
# 157 "data/maps/StartTownFixed/scripts.pory"
	.string "???: EVRETHING CAN GO WRONG BRO$"

GederaTown_EventScript_RegevDestruction_Text_6:
# 166 "data/maps/StartTownFixed/scripts.pory"
	.string "Kashi looked at the garden\n with tears in his eyes realizing\p This is not a kids game, in this life\p IT'S KILL OR BE KILLED\p HE IS NOT$"

GederaTown_EventScript_RegevDestruction_Text_7:
# 175 "data/maps/StartTownFixed/scripts.pory"
	.string "INVINCIBLE$"

StartTownFixed_Sign_RegevHouse_Text_0:
# 192 "data/maps/StartTownFixed/scripts.pory"
	.string "The door is locked tight.\n"
	.string "There's a messy note: 'Don't bother\l"
	.string "knocking. I'm in Ashdod now, and the\l"
	.string "Suicune is staying with me. - Your BRO'.$"

StartTownFixed_Sign_RegevHouse_Text_1:
# 197 "data/maps/StartTownFixed/scripts.pory"
	.string "Regev's House.\n"
	.string "You can hear someone inside practicing\l"
	.string "villain laughs... It's kind of cringe.$"
