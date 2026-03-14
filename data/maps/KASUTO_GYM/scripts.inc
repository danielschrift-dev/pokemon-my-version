KASUTO_GYM_MapScripts::
# 2 "data/maps/KASUTO_GYM/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, KasutoGym_OnTransition
	.byte 0


KasutoGym_OnTransition::
# 6 "data/maps/KASUTO_GYM/scripts.pory"
	goto_if_unset FLAG_KASUTO_CUTSCENE_PLAYED, KasutoGym_OnTransition_1
	return

KasutoGym_OnTransition_1:
# 7 "data/maps/KASUTO_GYM/scripts.pory"
	setflag FLAG_GYM_ADI_GONE
# 8 "data/maps/KASUTO_GYM/scripts.pory"
	clearflag FLAG_GYM_TALISMAN_GONE
	return


KasutoGym_Event_Cutscene::
# 13 "data/maps/KASUTO_GYM/scripts.pory"
	lockall
# 15 "data/maps/KASUTO_GYM/scripts.pory"
	goto_if_set FLAG_KASUTO_CUTSCENE_PLAYED, KasutoGym_Event_Cutscene_2
# 21 "data/maps/KASUTO_GYM/scripts.pory"
	clearflag FLAG_GYM_ADI_GONE
# 22 "data/maps/KASUTO_GYM/scripts.pory"
	addobject ADI_KGYM
# 23 "data/maps/KASUTO_GYM/scripts.pory"
	playse SE_DOOR
# 24 "data/maps/KASUTO_GYM/scripts.pory"
	waitse
# 25 "data/maps/KASUTO_GYM/scripts.pory"
	applymovement ADI_KGYM, Movement_KasutoGym_ADI_in
# 27 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_0
# 51 "data/maps/KASUTO_GYM/scripts.pory"
	closemessage
# 53 "data/maps/KASUTO_GYM/scripts.pory"
	fadescreen FADE_TO_BLACK
# 54 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_1
# 57 "data/maps/KASUTO_GYM/scripts.pory"
	closemessage
# 60 "data/maps/KASUTO_GYM/scripts.pory"
	removeobject TALISMAN_KGYM
# 61 "data/maps/KASUTO_GYM/scripts.pory"
	setflag FLAG_GYM_TALISMAN_GONE
# 62 "data/maps/KASUTO_GYM/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 66 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_2
# 68 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_3
# 69 "data/maps/KASUTO_GYM/scripts.pory"
	closemessage
# 71 "data/maps/KASUTO_GYM/scripts.pory"
	applymovement FAKE_OFEK_KGYM, Movement_KasutoGym_OFEK_out
# 72 "data/maps/KASUTO_GYM/scripts.pory"
	waitmovement 0
# 73 "data/maps/KASUTO_GYM/scripts.pory"
	playse SE_DOOR
# 74 "data/maps/KASUTO_GYM/scripts.pory"
	waitse
# 75 "data/maps/KASUTO_GYM/scripts.pory"
	removeobject FAKE_OFEK_KGYM
# 76 "data/maps/KASUTO_GYM/scripts.pory"
	setflag FLAG_GYM_OFEK_GONE
# 78 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_4
# 79 "data/maps/KASUTO_GYM/scripts.pory"
	closemessage
# 81 "data/maps/KASUTO_GYM/scripts.pory"
	applymovement ADI_KGYM, Movement_KasutoGym_ADI_out
# 82 "data/maps/KASUTO_GYM/scripts.pory"
	waitmovement 0
# 83 "data/maps/KASUTO_GYM/scripts.pory"
	playse SE_DOOR
# 84 "data/maps/KASUTO_GYM/scripts.pory"
	waitse
# 85 "data/maps/KASUTO_GYM/scripts.pory"
	removeobject ADI_KGYM
# 86 "data/maps/KASUTO_GYM/scripts.pory"
	setflag FLAG_GYM_ADI_GONE
# 90 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_5
# 92 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_6
# 93 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_7
# 94 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_8
# 96 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_9
# 97 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_10
# 104 "data/maps/KASUTO_GYM/scripts.pory"
	closemessage
# 107 "data/maps/KASUTO_GYM/scripts.pory"
	fadescreen FADE_TO_BLACK
# 108 "data/maps/KASUTO_GYM/scripts.pory"
	delay 60
# 109 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_11
# 110 "data/maps/KASUTO_GYM/scripts.pory"
	closemessage
# 111 "data/maps/KASUTO_GYM/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 113 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_12
# 115 "data/maps/KASUTO_GYM/scripts.pory"
	closemessage
# 117 "data/maps/KASUTO_GYM/scripts.pory"
	applymovement REGGEV_KGYM, Movement_KasutoGym_REGGEV_out
# 118 "data/maps/KASUTO_GYM/scripts.pory"
	waitmovement 0
# 120 "data/maps/KASUTO_GYM/scripts.pory"
	playse SE_DOOR
# 121 "data/maps/KASUTO_GYM/scripts.pory"
	waitse
# 123 "data/maps/KASUTO_GYM/scripts.pory"
	removeobject REGGEV_KGYM
# 124 "data/maps/KASUTO_GYM/scripts.pory"
	setflag FLAG_GYM_REGGEV_GONE
# 126 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_13
# 129 "data/maps/KASUTO_GYM/scripts.pory"
	dynmultipush KasutoGym_Event_Cutscene_Text_14, 0
# 130 "data/maps/KASUTO_GYM/scripts.pory"
	dynmultipush KasutoGym_Event_Cutscene_Text_15, 1
# 131 "data/maps/KASUTO_GYM/scripts.pory"
	dynmultistack 0, 0, FALSE, 2, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 133 "data/maps/KASUTO_GYM/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq KasutoGym_Event_Cutscene_5
KasutoGym_Event_Cutscene_4:
# 154 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_17
# 155 "data/maps/KASUTO_GYM/scripts.pory"
	closemessage
# 157 "data/maps/KASUTO_GYM/scripts.pory"
	setflag FLAG_KASUTO_CUTSCENE_PLAYED
# 158 "data/maps/KASUTO_GYM/scripts.pory"
	setvar VAR_TEMP_0, 1
# 160 "data/maps/KASUTO_GYM/scripts.pory"
	goto KasutoBattle_Logic
	return

KasutoGym_Event_Cutscene_2:
# 16 "data/maps/KASUTO_GYM/scripts.pory"
	setvar VAR_TEMP_0, 1
# 17 "data/maps/KASUTO_GYM/scripts.pory"
	releaseall
	end

KasutoGym_Event_Cutscene_5:
# 135 "data/maps/KASUTO_GYM/scripts.pory"
	fadescreen FADE_TO_BLACK
# 136 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_Cutscene_Text_16
# 150 "data/maps/KASUTO_GYM/scripts.pory"
	closemessage
# 151 "data/maps/KASUTO_GYM/scripts.pory"
	fadescreen FADE_FROM_BLACK
	goto KasutoGym_Event_Cutscene_4


KasutoGym_Event_KasutoNPC::
# 166 "data/maps/KASUTO_GYM/scripts.pory"
	lock
# 167 "data/maps/KASUTO_GYM/scripts.pory"
	faceplayer
# 169 "data/maps/KASUTO_GYM/scripts.pory"
	goto_if_set FLAG_REDSTONE_BADGE, KasutoGym_Event_KasutoNPC_2
# 175 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_KasutoNPC_Text_1
# 176 "data/maps/KASUTO_GYM/scripts.pory"
	goto KasutoBattle_Logic
	return

KasutoGym_Event_KasutoNPC_2:
# 170 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoGym_Event_KasutoNPC_Text_0
# 171 "data/maps/KASUTO_GYM/scripts.pory"
	release
	end


KasutoBattle_Logic::
# 183 "data/maps/KASUTO_GYM/scripts.pory"
	trainerbattle_single TRAINER_ROXANNE_1, KasutoBattle_Logic_Text_0, KasutoBattle_Logic_Text_1
# 187 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoBattle_Logic_Text_2
# 193 "data/maps/KASUTO_GYM/scripts.pory"
	playfanfare MUS_OBTAIN_BADGE
# 194 "data/maps/KASUTO_GYM/scripts.pory"
	message KasutoBattle_Logic_Text_3
# 195 "data/maps/KASUTO_GYM/scripts.pory"
	waitmessage
# 196 "data/maps/KASUTO_GYM/scripts.pory"
	waitfanfare
# 197 "data/maps/KASUTO_GYM/scripts.pory"
	setflag FLAG_REDSTONE_BADGE
# 200 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoBattle_Logic_Text_4
# 201 "data/maps/KASUTO_GYM/scripts.pory"
	giveitem ITEM_TM90
# 203 "data/maps/KASUTO_GYM/scripts.pory"
	msgbox KasutoBattle_Logic_Text_5
# 207 "data/maps/KASUTO_GYM/scripts.pory"
	releaseall
	end


# 213 "data/maps/KASUTO_GYM/scripts.pory"
Movement_KasutoGym_ADI_in:
# 214 "data/maps/KASUTO_GYM/scripts.pory"
	walk_up
# 215 "data/maps/KASUTO_GYM/scripts.pory"
	walk_right
# 215 "data/maps/KASUTO_GYM/scripts.pory"
	walk_right
# 215 "data/maps/KASUTO_GYM/scripts.pory"
	walk_right
# 216 "data/maps/KASUTO_GYM/scripts.pory"
	walk_up
# 217 "data/maps/KASUTO_GYM/scripts.pory"
	step_end

# 220 "data/maps/KASUTO_GYM/scripts.pory"
Movement_KasutoGym_ADI_out:
# 221 "data/maps/KASUTO_GYM/scripts.pory"
	walk_down
# 222 "data/maps/KASUTO_GYM/scripts.pory"
	walk_left
# 222 "data/maps/KASUTO_GYM/scripts.pory"
	walk_left
# 222 "data/maps/KASUTO_GYM/scripts.pory"
	walk_left
# 223 "data/maps/KASUTO_GYM/scripts.pory"
	walk_down
# 224 "data/maps/KASUTO_GYM/scripts.pory"
	step_end

# 227 "data/maps/KASUTO_GYM/scripts.pory"
Movement_KasutoGym_OFEK_out:
# 228 "data/maps/KASUTO_GYM/scripts.pory"
	walk_right
# 229 "data/maps/KASUTO_GYM/scripts.pory"
	walk_down
# 229 "data/maps/KASUTO_GYM/scripts.pory"
	walk_down
# 229 "data/maps/KASUTO_GYM/scripts.pory"
	walk_down
# 230 "data/maps/KASUTO_GYM/scripts.pory"
	walk_left
# 230 "data/maps/KASUTO_GYM/scripts.pory"
	walk_left
# 230 "data/maps/KASUTO_GYM/scripts.pory"
	walk_left
# 231 "data/maps/KASUTO_GYM/scripts.pory"
	step_end

# 234 "data/maps/KASUTO_GYM/scripts.pory"
Movement_KasutoGym_REGGEV_out:
# 235 "data/maps/KASUTO_GYM/scripts.pory"
	walk_left
# 236 "data/maps/KASUTO_GYM/scripts.pory"
	walk_down
# 236 "data/maps/KASUTO_GYM/scripts.pory"
	walk_down
# 236 "data/maps/KASUTO_GYM/scripts.pory"
	walk_down
# 236 "data/maps/KASUTO_GYM/scripts.pory"
	walk_down
# 237 "data/maps/KASUTO_GYM/scripts.pory"
	step_end

KasutoGym_Event_Cutscene_Text_0:
# 27 "data/maps/KASUTO_GYM/scripts.pory"
	.string "???: Oh great, now we're 5.\n We can't play anything.\l Thanks Kashi.\p Kashi: Adi came after me\n why are you mad at me?\p ??? and Adi: Thanks a lot Kashi...\p Kasuto: I guess we can only play\n TALISMAN?\p Kashi: We are not doing the \n Pokemon gym thing?\p Kasuto: This is my gym puzzle.\p Kashi: I am down to talisman\p 'Ofek': Quick question guys.\n I am only testing how good friends\l you are\l Does Ofek even like Talisman?\p Kashi and Kasuto and ???: YES!\p Adi: I have an idea\n Maybe we can all hang out in\l A bar here in Ashdod...\p Kasuto: Maybe we can go after the game\p Kashi: I can't believe Schrift hooked us\n with a Talisman Game\p ???: YOU JINXED IT$"

KasutoGym_Event_Cutscene_Text_1:
# 54 "data/maps/KASUTO_GYM/scripts.pory"
	.string " Dev talk 3\n Why are you doing this?\l NO ONE IS PLAYING TALISMAN NOW\p$"

KasutoGym_Event_Cutscene_Text_2:
# 66 "data/maps/KASUTO_GYM/scripts.pory"
	.string " Adi: you know ...\n The real Ofek would rather go out to a bar\p$"

KasutoGym_Event_Cutscene_Text_3:
# 68 "data/maps/KASUTO_GYM/scripts.pory"
	.string " 'Ofek': Yeah I know, because I AM the real Ofek.$"

KasutoGym_Event_Cutscene_Text_4:
# 78 "data/maps/KASUTO_GYM/scripts.pory"
	.string " Adi: fool$"

KasutoGym_Event_Cutscene_Text_5:
# 90 "data/maps/KASUTO_GYM/scripts.pory"
	.string " Kasuto: Alright, we got 2 trainers here.\n Who fights me first?$"

KasutoGym_Event_Cutscene_Text_6:
# 92 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kashi: Rock, paper, scissors!$"

KasutoGym_Event_Cutscene_Text_7:
# 93 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Both: 1... 2... 3!$"

KasutoGym_Event_Cutscene_Text_8:
# 94 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kashi: Rock.\n ???: Paper.$"

KasutoGym_Event_Cutscene_Text_9:
# 96 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kashi: Hey, you went after me!$"

KasutoGym_Event_Cutscene_Text_10:
# 97 "data/maps/KASUTO_GYM/scripts.pory"
	.string " Kasuto: Alright, let's just start.\n I know a game Schrift will allow us\p ???: League again? ....\p Kasuto: Pokemom or League.\n Your choice.\p ???: I pick....\n BLOODTHIRSTER SORAKA$"

KasutoGym_Event_Cutscene_Text_11:
# 109 "data/maps/KASUTO_GYM/scripts.pory"
	.string "... 10 minutes later ...$"

KasutoGym_Event_Cutscene_Text_12:
# 113 "data/maps/KASUTO_GYM/scripts.pory"
	.string "???: Easy..\n Your Lux skills are very bad.$"

KasutoGym_Event_Cutscene_Text_13:
# 126 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kasuto: What about you Kashi?\nYou down for League or a Pokemon battle?$"

KasutoGym_Event_Cutscene_Text_14:
# 129 "data/maps/KASUTO_GYM/scripts.pory"
	.string "League$"

KasutoGym_Event_Cutscene_Text_15:
# 130 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Pokemon$"

KasutoGym_Event_Cutscene_Text_16:
# 136 "data/maps/KASUTO_GYM/scripts.pory"
	.string " Kashi...\n Do you really expect me to \l believe you're going to \l play League right now?\l You?\p You know what?\n You think you're cool?\l If you play League against \l Kasuto right now and win\l I will code this Gym so you\l get the Badge right here and now\l How's that sound?\p Well?\n I'm waiting for you. play League.$"

KasutoGym_Event_Cutscene_Text_17:
# 154 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kasuto: Pokemon it is!$"

KasutoGym_Event_KasutoNPC_Text_0:
# 170 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kasuto: You know, maybe I should have challenged you to a game of League instead. Next time!$"

KasutoGym_Event_KasutoNPC_Text_1:
# 175 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kasuto: You're back! Ready for round two? Let's do this!$"

KasutoBattle_Logic_Text_0:
# 183 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Let's go!$"

KasutoBattle_Logic_Text_1:
# 183 "data/maps/KASUTO_GYM/scripts.pory"
	.string "That is what i get for only picking bears.$"

KasutoBattle_Logic_Text_2:
# 187 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kashi: Dude\n You got shiny MEWTWO???\p Kasuto: Shiny? he is normal\p Kashi: COLORBLIND JOKES ARE FUNNY$"

KasutoBattle_Logic_Text_3:
# 194 "data/maps/KASUTO_GYM/scripts.pory"
	.string "{PLAYER} received the REDSTONE BADGE from Kasuto the minecraft teacher!$"

KasutoBattle_Logic_Text_4:
# 200 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kasuto: And take this TM too. It might help you out.$"

KasutoBattle_Logic_Text_5:
# 203 "data/maps/KASUTO_GYM/scripts.pory"
	.string "Kashi: Who the is that ??? guy ?.\p Kasuto: Don't you recognize him?\n he has an annoying name, I think it start with P$"
