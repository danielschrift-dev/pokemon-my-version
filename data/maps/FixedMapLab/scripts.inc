FixedMapLab_MapScripts::
# 2 "data/maps/FixedMapLab/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, FixedMapLab_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 15 "data/maps/FixedMapLab/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FixedMapLab_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

FixedMapLab_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 3 "data/maps/FixedMapLab/scripts.pory"
	compare VAR_LAB_OFEK_STATE, 0
	goto_if_eq FixedMapLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

FixedMapLab_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 4 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_LAB_DEOXIS
# 5 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_LAB_NEW_OFEK
# 6 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_LAB_TOTODILE
# 7 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_LAB_REGGEV
# 9 "data/maps/FixedMapLab/scripts.pory"
	clearflag FLAG_HIDE_LAB_OFEK
# 10 "data/maps/FixedMapLab/scripts.pory"
	clearflag FLAG_HIDE_LAB_CHIKORITA
	return

FixedMapLab_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 16 "data/maps/FixedMapLab/scripts.pory"
	map_script_2 VAR_LAB_OFEK_STATE, 0, FixedMapLab_EventScript_FirstEntry
	.2byte 0


FixedMapLab_EventScript_FirstEntry::
# 21 "data/maps/FixedMapLab/scripts.pory"
	lockall
# 22 "data/maps/FixedMapLab/scripts.pory"
	setrespawn HEAL_LOCATION_START_TOWN_FIXED
# 22 "data/maps/FixedMapLab/scripts.pory"
	playse SE_PIN
# 23 "data/maps/FixedMapLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 24 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 25 "data/maps/FixedMapLab/scripts.pory"
	delay 59
# 27 "data/maps/FixedMapLab/scripts.pory"
	special SpawnCameraObject
# 28 "data/maps/FixedMapLab/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, FixedMapLab_Movement_CameraUp
# 29 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 31 "data/maps/FixedMapLab/scripts.pory"
	applymovement Ofek, FixedMapLab_Movement_OfekRuns
# 32 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 34 "data/maps/FixedMapLab/scripts.pory"
	applymovement Chikorita, FixedMapLab_Movement_OfekRuns
# 35 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 37 "data/maps/FixedMapLab/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, FixedMapLab_Movement_CameraDown
# 38 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 39 "data/maps/FixedMapLab/scripts.pory"
	special RemoveCameraObject
# 41 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_FirstEntry_Text_0
# 56 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 58 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_TO_BLACK
# 60 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 62 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_FirstEntry_Text_1, MSGBOX_SIGN
# 73 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 75 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 77 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 79 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_FirstEntry_Text_2
# 86 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 88 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_TO_BLACK
# 90 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 92 "data/maps/FixedMapLab/scripts.pory"
	clearflag FLAG_HIDE_LAB_DEOXIS
# 93 "data/maps/FixedMapLab/scripts.pory"
	addobject Deoxys
# 94 "data/maps/FixedMapLab/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 95 "data/maps/FixedMapLab/scripts.pory"
	waitmoncry
# 97 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 99 "data/maps/FixedMapLab/scripts.pory"
	delay 60
# 101 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_TO_BLACK
# 102 "data/maps/FixedMapLab/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 103 "data/maps/FixedMapLab/scripts.pory"
	waitmoncry
# 104 "data/maps/FixedMapLab/scripts.pory"
	delay 75
# 105 "data/maps/FixedMapLab/scripts.pory"
	playmoncry SPECIES_CHIKORITA, CRY_MODE_FAINT
# 106 "data/maps/FixedMapLab/scripts.pory"
	waitmoncry
# 107 "data/maps/FixedMapLab/scripts.pory"
	delay 75
# 108 "data/maps/FixedMapLab/scripts.pory"
	removeobject Chikorita
# 109 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_LAB_CHIKORITA
# 111 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 112 "data/maps/FixedMapLab/scripts.pory"
	delay 75
# 114 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_FirstEntry_Text_3, MSGBOX_SIGN
# 120 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 122 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_TO_BLACK
# 123 "data/maps/FixedMapLab/scripts.pory"
	applymovement Deoxys, FixedMapLab_Movement_Deoxys
# 124 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 125 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 126 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 127 "data/maps/FixedMapLab/scripts.pory"
	delay 100
# 129 "data/maps/FixedMapLab/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 130 "data/maps/FixedMapLab/scripts.pory"
	waitmoncry
# 133 "data/maps/FixedMapLab/scripts.pory"
	playse SE_M_HYPER_BEAM
# 134 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 135 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_TO_WHITE
# 136 "data/maps/FixedMapLab/scripts.pory"
	playse SE_M_EXPLOSION
# 137 "data/maps/FixedMapLab/scripts.pory"
	delay 100
# 138 "data/maps/FixedMapLab/scripts.pory"
	removeobject Ofek
# 139 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_LAB_OFEK
# 141 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_FROM_WHITE
# 143 "data/maps/FixedMapLab/scripts.pory"
	delay 110
# 145 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_TO_BLACK
# 146 "data/maps/FixedMapLab/scripts.pory"
	delay 60
# 147 "data/maps/FixedMapLab/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 148 "data/maps/FixedMapLab/scripts.pory"
	waitmoncry
# 149 "data/maps/FixedMapLab/scripts.pory"
	delay 60
# 150 "data/maps/FixedMapLab/scripts.pory"
	removeobject Deoxys
# 151 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_LAB_DEOXIS
# 152 "data/maps/FixedMapLab/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 154 "data/maps/FixedMapLab/scripts.pory"
	playse SE_SLIDING_DOOR
# 155 "data/maps/FixedMapLab/scripts.pory"
	delay 15
# 157 "data/maps/FixedMapLab/scripts.pory"
	setobjectxyperm New_Ofek, 7, 19
# 158 "data/maps/FixedMapLab/scripts.pory"
	clearflag FLAG_HIDE_LAB_NEW_OFEK
# 159 "data/maps/FixedMapLab/scripts.pory"
	addobject New_Ofek
# 160 "data/maps/FixedMapLab/scripts.pory"
	applymovement New_Ofek, FixedMapLab_Movement_New_Ofek_Look_Player
# 161 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 162 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_FirstEntry_Text_4, MSGBOX_SIGN
# 165 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 167 "data/maps/FixedMapLab/scripts.pory"
	applymovement New_Ofek, FixedMapLab_Movement_New_Ofek_Go_Pokeball
# 168 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 169 "data/maps/FixedMapLab/scripts.pory"
	setobjectxyperm Totodaile, 7, 19
# 170 "data/maps/FixedMapLab/scripts.pory"
	clearflag FLAG_HIDE_LAB_TOTODILE
# 171 "data/maps/FixedMapLab/scripts.pory"
	addobject Totodaile
# 172 "data/maps/FixedMapLab/scripts.pory"
	playmoncry SPECIES_TOTODILE, CRY_MODE_NORMAL
# 173 "data/maps/FixedMapLab/scripts.pory"
	waitmoncry
# 174 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 175 "data/maps/FixedMapLab/scripts.pory"
	applymovement Totodaile, FixedMapLab_Movement_Totodaile_Go_Pokeball
# 176 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 178 "data/maps/FixedMapLab/scripts.pory"
	setobjectxyperm New_Ofek, 19, 7
# 179 "data/maps/FixedMapLab/scripts.pory"
	setobjectxyperm Totodaile, 15, 5
# 182 "data/maps/FixedMapLab/scripts.pory"
	setvar VAR_LAB_OFEK_STATE, 4
# 183 "data/maps/FixedMapLab/scripts.pory"
	releaseall
	return


# 186 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_CameraUp:
# 187 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 187 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 187 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 187 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 187 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 187 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 187 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 187 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 187 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 188 "data/maps/FixedMapLab/scripts.pory"
	step_end

# 191 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_CameraDown:
# 192 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 192 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 192 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 192 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 192 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 192 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 192 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 192 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 192 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 193 "data/maps/FixedMapLab/scripts.pory"
	step_end

# 196 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_OfekRuns:
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 197 "data/maps/FixedMapLab/scripts.pory"
	walk_down
# 198 "data/maps/FixedMapLab/scripts.pory"
	walk_left
# 198 "data/maps/FixedMapLab/scripts.pory"
	walk_left
# 198 "data/maps/FixedMapLab/scripts.pory"
	walk_left
# 198 "data/maps/FixedMapLab/scripts.pory"
	walk_left
# 198 "data/maps/FixedMapLab/scripts.pory"
	walk_left
# 199 "data/maps/FixedMapLab/scripts.pory"
	face_player
# 200 "data/maps/FixedMapLab/scripts.pory"
	step_end

# 203 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_Deoxys:
# 204 "data/maps/FixedMapLab/scripts.pory"
	walk_left
# 204 "data/maps/FixedMapLab/scripts.pory"
	walk_left
# 205 "data/maps/FixedMapLab/scripts.pory"
	face_player
# 206 "data/maps/FixedMapLab/scripts.pory"
	step_end

# 209 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_New_Ofek_Look_Player:
# 210 "data/maps/FixedMapLab/scripts.pory"
	face_player
# 211 "data/maps/FixedMapLab/scripts.pory"
	step_end

# 214 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_New_Ofek_Go_Pokeball:
# 215 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 216 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 217 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 218 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 219 "data/maps/FixedMapLab/scripts.pory"
	step_end

# 222 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_Totodaile_Go_Pokeball:
# 223 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 223 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 223 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 224 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 224 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 224 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 224 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 224 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 224 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 224 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 224 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 225 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 226 "data/maps/FixedMapLab/scripts.pory"
	step_end

FixedMapLab_EventScript_NewOfek::
# 232 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_NewOfek_Text_0, MSGBOX_NPC
# 238 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 240 "data/maps/FixedMapLab/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 241 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 242 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_NewOfek_Text_1, MSGBOX_NPC
# 246 "data/maps/FixedMapLab/scripts.pory"
	closemessage
	return


FixedMapLab_EventScript_Totodile::
# 250 "data/maps/FixedMapLab/scripts.pory"
	playmoncry SPECIES_TOTODILE, CRY_MODE_NORMAL
# 251 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 252 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_Totodile_Text_0
# 254 "data/maps/FixedMapLab/scripts.pory"
	closemessage
	return


FixedMapLab_EventScript_Pokeball::
# 258 "data/maps/FixedMapLab/scripts.pory"
	lockall
# 260 "data/maps/FixedMapLab/scripts.pory"
	goto_if_set FLAG_HIDE_SUICUNE_BALL, FixedMapLab_EventScript_Pokeball_2
# 266 "data/maps/FixedMapLab/scripts.pory"
	showmonpic SPECIES_SUICUNE, 3, 35
# 268 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_Pokeball_Text_0, MSGBOX_YESNO
# 271 "data/maps/FixedMapLab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq FixedMapLab_EventScript_Pokeball_5
# 349 "data/maps/FixedMapLab/scripts.pory"
	hidemonpic
# 350 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_Pokeball_Text_5
# 351 "data/maps/FixedMapLab/scripts.pory"
	closemessage
FixedMapLab_EventScript_Pokeball_4:
# 354 "data/maps/FixedMapLab/scripts.pory"
	releaseall
	return

FixedMapLab_EventScript_Pokeball_2:
# 261 "data/maps/FixedMapLab/scripts.pory"
	releaseall
	end

FixedMapLab_EventScript_Pokeball_5:
# 272 "data/maps/FixedMapLab/scripts.pory"
	hidemonpic
# 273 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 274 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 275 "data/maps/FixedMapLab/scripts.pory"
	special EnableNationalPokedex
# 277 "data/maps/FixedMapLab/scripts.pory"
	playbgm MUS_ENCOUNTER_BRENDAN, FALSE
# 278 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_Pokeball_Text_1
# 279 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 281 "data/maps/FixedMapLab/scripts.pory"
	playse SE_PIN
# 282 "data/maps/FixedMapLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 283 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 285 "data/maps/FixedMapLab/scripts.pory"
	clearflag FLAG_HIDE_LAB_REGGEV
# 286 "data/maps/FixedMapLab/scripts.pory"
	addobject Reggev
# 288 "data/maps/FixedMapLab/scripts.pory"
	applymovement Reggev, FixedMapLab_Movement_RegevEnters
# 289 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 291 "data/maps/FixedMapLab/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, FixedMapLab_Movement_KashiPushed
# 292 "data/maps/FixedMapLab/scripts.pory"
	applymovement Reggev, FixedMapLab_Movement_RegevTakesSpot
# 293 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 295 "data/maps/FixedMapLab/scripts.pory"
	removeobject Suicune_Ball
# 296 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_SUICUNE_BALL
# 297 "data/maps/FixedMapLab/scripts.pory"
	playse SE_FLEE
# 298 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 300 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_Pokeball_Text_2
# 304 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 306 "data/maps/FixedMapLab/scripts.pory"
	applymovement Reggev, FixedMapLab_Movement_RegevLeaves
# 307 "data/maps/FixedMapLab/scripts.pory"
	waitmovement 0
# 308 "data/maps/FixedMapLab/scripts.pory"
	removeobject Reggev
# 309 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_LAB_REGGEV
# 310 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 312 "data/maps/FixedMapLab/scripts.pory"
	fadedefaultbgm
# 313 "data/maps/FixedMapLab/scripts.pory"
	delay 30
# 315 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_Pokeball_Text_3
# 333 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 338 "data/maps/FixedMapLab/scripts.pory"
	givemon SPECIES_CHIKORITA, 15, ITEM_LEFTOVERS
# 339 "data/maps/FixedMapLab/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 340 "data/maps/FixedMapLab/scripts.pory"
	msgbox FixedMapLab_EventScript_Pokeball_Text_4
# 341 "data/maps/FixedMapLab/scripts.pory"
	waitfanfare
# 342 "data/maps/FixedMapLab/scripts.pory"
	closemessage
# 345 "data/maps/FixedMapLab/scripts.pory"
	removeobject Suicune_Ball
# 346 "data/maps/FixedMapLab/scripts.pory"
	setflag FLAG_HIDE_SUICUNE_BALL
	goto FixedMapLab_EventScript_Pokeball_4


# 356 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_RegevEnters:
# 357 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 357 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 357 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 358 "data/maps/FixedMapLab/scripts.pory"
	walk_right
# 359 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 359 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 359 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 359 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 359 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 359 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 359 "data/maps/FixedMapLab/scripts.pory"
	walk_up
# 360 "data/maps/FixedMapLab/scripts.pory"
	step_end

# 363 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_KashiPushed:
# 364 "data/maps/FixedMapLab/scripts.pory"
	lock_facing_direction
# 365 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_up
# 366 "data/maps/FixedMapLab/scripts.pory"
	unlock_facing_direction
# 367 "data/maps/FixedMapLab/scripts.pory"
	face_down
# 368 "data/maps/FixedMapLab/scripts.pory"
	step_end

# 371 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_RegevTakesSpot:
# 372 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_up
# 373 "data/maps/FixedMapLab/scripts.pory"
	step_end

# 376 "data/maps/FixedMapLab/scripts.pory"
FixedMapLab_Movement_RegevLeaves:
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 377 "data/maps/FixedMapLab/scripts.pory"
	walk_fast_down
# 378 "data/maps/FixedMapLab/scripts.pory"
	step_end

FixedMapLab_EventScript_FirstEntry_Text_0:
# 41 "data/maps/FixedMapLab/scripts.pory"
	.string "???:Oh man...\n"
	.string "I am on vacation now.\p"
	.string "Ofek:I'm so high right now\n"
	.string "I can give you a cool Pokémon Kashi\l"
	.string "but NOT Chikorita!\l"
	.string "she gives me a reason to exist\l"
	.string "...\p"
	.string "OFEK IS LOOKING AT YOU WITH SCARY RED\n"
	.string "EYES.\p"
	.string "OFEK:Oh shit, I am the fucking\n"
	.string "professor of this game.\p"
	.string "OFEK:I am like a god.\n"
	.string "You don't want to fuck with a GOD.\l"
	.string "Let's fight man.\l"
	.string "You ready?\l"
	.string "Let's go!\l"
	.string "YOU AFRAID?????$"

FixedMapLab_EventScript_FirstEntry_Text_1:
# 62 "data/maps/FixedMapLab/scripts.pory"
	.string "Hey guys\n"
	.string "Be careful, real talk is coming\p"
	.string "It's me, the developer. sorry about my\n"
	.string "friend ofek here.\l"
	.string "Maybe we gave him too much power and he\l"
	.string "became very scary.\l"
	.string "I know it sucks.\l"
	.string "You play a game and then some guy\l"
	.string "smokes too much, and gets all mad with\l"
	.string "power and starts to break shit.\p"
	.string "Again I am so sorry about this. I am\n"
	.string "going to talk to him and we're gonna fix\l"
	.string "it.\p"
	.string "love you honeypop Pie.\p"
	.string "ps....\n"
	.string "...\p"
	.string "ONLY MONIKA$"

FixedMapLab_EventScript_FirstEntry_Text_2:
# 79 "data/maps/FixedMapLab/scripts.pory"
	.string "OFEK:Hello there! Welcome to the world\n"
	.string "of Pokémon! My name is OFEK! People call\l"
	.string "me the Pokémon professor!\l"
	.string "This world is inhabited by creatures\l"
	.string "called Pokémon!\p"
	.string "And I am the KING OF THIS PLACE, I can\n"
	.string "fight anyone here\l"
	.string "YOU WANNA GO?......\l"
	.string "I am not doing this boring cutscene.\l"
	.string "I am gonna rule the world with my\l"
	.string "Chikorita.\p"
	.string "You are dead Kashi I am gonna eat you.$"

FixedMapLab_EventScript_FirstEntry_Text_3:
# 114 "data/maps/FixedMapLab/scripts.pory"
	.string "OFEK: Noooooooooo, my Chikorita.....\n"
	.string "where did you go?\l"
	.string "I am sorry\l"
	.string "I will stop, just give her back.\p"
	.string "DEOXYS:THERE WILL BE NO MORE WARNINGS\p"
	.string "YOU ARE DONE HERE OFEK.$"

FixedMapLab_EventScript_FirstEntry_Text_4:
# 162 "data/maps/FixedMapLab/scripts.pory"
	.string "???:Hello there, I am Ofek\n"
	.string "the Pokemon Professor\l"
	.string "Let's get your starter Pokemon.$"

FixedMapLab_EventScript_NewOfek_Text_0:
# 232 "data/maps/FixedMapLab/scripts.pory"
	.string "Kashi: you are not Ofek\p"
	.string "'Ofek':What do you mean? It's me, Ofek!\n"
	.string "I love climbing\l"
	.string "can't stop smoking....\l"
	.string "you know me.\p"
	.string "Kashi:You are not Ofek man, you don't\n"
	.string "even look like Ofek.\l"
	.string "Who are you?\p"
	.string "$"

FixedMapLab_EventScript_NewOfek_Text_1:
# 242 "data/maps/FixedMapLab/scripts.pory"
	.string "DEOXYS: HE IS OFEK\l"
	.string "UNDERSTOOD?\p"
	.string "Kashi: Ofek you look so good and real\n"
	.string "and exactly like Ofek\p"
	.string "'Ofek':OOGA BOOGA BOULDERING$"

FixedMapLab_EventScript_Totodile_Text_0:
# 252 "data/maps/FixedMapLab/scripts.pory"
	.string "Totodile: to-to to-to to to to-to\n"
	.string "to-to ..........\l"
	.string "(FUCK Chikorita)$"

FixedMapLab_EventScript_Pokeball_Text_0:
# 268 "data/maps/FixedMapLab/scripts.pory"
	.string "'Ofek':We got a lot of this guy around\n"
	.string "here\l"
	.string "Do you want Suicune?$"

FixedMapLab_EventScript_Pokeball_Text_1:
# 278 "data/maps/FixedMapLab/scripts.pory"
	.string "???: OUT OF MY WAY, LOSER!$"

FixedMapLab_EventScript_Pokeball_Text_2:
# 300 "data/maps/FixedMapLab/scripts.pory"
	.string "???: Haha! This Suicune is mine now.\n"
	.string "I don't care about your stupid rules!\p"
	.string "???:You left me to rot on that\n"
	.string "MINECRAFT server and now... now you're\l"
	.string "gonna pay\p"
	.string "I am going to pee on that Suicune$"

FixedMapLab_EventScript_Pokeball_Text_3:
# 315 "data/maps/FixedMapLab/scripts.pory"
	.string "'Ofek': Oh my god... he took Suicune!\p"
	.string "I could have just given him one...\n"
	.string "We have a garden full of them\p"
	.string "Kashi: Can you give me a Suicune then\p"
	.string "'Ofek': I dont have any pokeballs on me\l"
	.string "just grab some in our neigbor ASHDOD\l"
	.string "TOWN and grab one from the garden\l"
	.string "I only have that lame ass Chikorita\n"
	.string "I found on the road. I think she has\l"
	.string "some mental damage or something.\p"
	.string "Chikorita: Chi..\n"
	.string "Chik...\l"
	.string "Chikor...\p"
	.string "Kashi: She seems fine to me.\p"
	.string "'Ofek': Wait.\p"
	.string "Chikorita: chik- chikori\n"
	.string "CHOKORITO....\l"
	.string "You can buy pigeon harness and leash in\l"
	.string "AliExpress, I can send you a link\l"
	.string "https://www.aliexpress.com/p/tesla-landing/index.html?scenario=c_ppc_item_bridge&productId=1005009639352154&\p"
	.string "Kashi: She is so broken$"

FixedMapLab_EventScript_Pokeball_Text_4:
# 340 "data/maps/FixedMapLab/scripts.pory"
	.string "{PLAYER} received the MENTALLY ILL\n"
	.string "Chikorita!$"

FixedMapLab_EventScript_Pokeball_Text_5:
# 350 "data/maps/FixedMapLab/scripts.pory"
	.string "'Ofek':Yea you have so much options\n"
	.string "here...$"
