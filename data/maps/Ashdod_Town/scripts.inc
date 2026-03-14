Ashdod_Town_MapScripts::
	.byte 0


Ashdod_EventScript_Adi::
# 3 "data/maps/Ashdod_Town/scripts.pory"
	lock
# 4 "data/maps/Ashdod_Town/scripts.pory"
	faceplayer
# 7 "data/maps/Ashdod_Town/scripts.pory"
	goto_if_set FLAG_DEFEATED_ADI_ASHDOD, Ashdod_EventScript_Adi_2
# 14 "data/maps/Ashdod_Town/scripts.pory"
	goto_if_unset FLAG_RECEIVED_POKEBALLS_FROM_ADI, Ashdod_EventScript_Adi_5
# 89 "data/maps/Ashdod_Town/scripts.pory"
	getpartysize
# 90 "data/maps/Ashdod_Town/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_lt Ashdod_EventScript_Adi_8
# 101 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_Adi_Text_8
# 103 "data/maps/Ashdod_Town/scripts.pory"
	trainerbattle_single TRAINER_ADI_ASHDOD, Adi_Intro, Adi_Outro, Ashdod_EventScript_AdiDefeated
# 105 "data/maps/Ashdod_Town/scripts.pory"
	release
	end

Ashdod_EventScript_Adi_2:
# 8 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_Adi_Text_0
# 9 "data/maps/Ashdod_Town/scripts.pory"
	release
	end

Ashdod_EventScript_Adi_5:
# 15 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_Adi_Text_1
# 24 "data/maps/Ashdod_Town/scripts.pory"
	closemessage
# 26 "data/maps/Ashdod_Town/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 27 "data/maps/Ashdod_Town/scripts.pory"
	waitmoncry
# 28 "data/maps/Ashdod_Town/scripts.pory"
	delay 60
# 30 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_Adi_Text_2
# 31 "data/maps/Ashdod_Town/scripts.pory"
	closemessage
# 33 "data/maps/Ashdod_Town/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 34 "data/maps/Ashdod_Town/scripts.pory"
	waitmoncry
# 35 "data/maps/Ashdod_Town/scripts.pory"
	delay 60
# 37 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_Adi_Text_3
# 53 "data/maps/Ashdod_Town/scripts.pory"
	closemessage
# 55 "data/maps/Ashdod_Town/scripts.pory"
	fadescreen FADE_TO_BLACK
# 56 "data/maps/Ashdod_Town/scripts.pory"
	delay 60
# 58 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_Adi_Text_4
# 67 "data/maps/Ashdod_Town/scripts.pory"
	closemessage
# 69 "data/maps/Ashdod_Town/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 70 "data/maps/Ashdod_Town/scripts.pory"
	delay 60
# 72 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_Adi_Text_5
# 74 "data/maps/Ashdod_Town/scripts.pory"
	closemessage
# 76 "data/maps/Ashdod_Town/scripts.pory"
	giveitem ITEM_ULTRA_BALL, 50
# 77 "data/maps/Ashdod_Town/scripts.pory"
	giveitem ITEM_RARE_CANDY, 999
# 80 "data/maps/Ashdod_Town/scripts.pory"
	setflag FLAG_RECEIVED_POKEBALLS_FROM_ADI
# 81 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_Adi_Text_6
# 84 "data/maps/Ashdod_Town/scripts.pory"
	release
	end

Ashdod_EventScript_Adi_8:
# 91 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_Adi_Text_7
# 96 "data/maps/Ashdod_Town/scripts.pory"
	release
	end


Ashdod_EventScript_AdiDefeated::
# 110 "data/maps/Ashdod_Town/scripts.pory"
	setflag FLAG_DEFEATED_ADI_ASHDOD
# 111 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_AdiDefeated_Text_0
# 113 "data/maps/Ashdod_Town/scripts.pory"
	giveitem ITEM_OLD_ROD
# 114 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_AdiDefeated_Text_1
# 117 "data/maps/Ashdod_Town/scripts.pory"
	release
	end


Ashdod_EventScript_adi_before_gym::
# 130 "data/maps/Ashdod_Town/scripts.pory"
	lockall
# 131 "data/maps/Ashdod_Town/scripts.pory"
	clearflag FLAG_HIDE_ADI_ASHODOD
# 132 "data/maps/Ashdod_Town/scripts.pory"
	addobject ADI_COPY_ID
# 135 "data/maps/Ashdod_Town/scripts.pory"
	applymovement ADI_COPY_ID, Ashdod_Town_adi_push_Player
# 136 "data/maps/Ashdod_Town/scripts.pory"
	waitmovement ADI_COPY_ID
# 137 "data/maps/Ashdod_Town/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Ashdod_town_Player_pushed
# 138 "data/maps/Ashdod_Town/scripts.pory"
	waitmovement 0
# 139 "data/maps/Ashdod_Town/scripts.pory"
	playse SE_WALL_HIT
# 140 "data/maps/Ashdod_Town/scripts.pory"
	msgbox Ashdod_EventScript_adi_before_gym_Text_0
# 144 "data/maps/Ashdod_Town/scripts.pory"
	closemessage
# 145 "data/maps/Ashdod_Town/scripts.pory"
	applymovement ADI_COPY_ID, Ashdod_Town_adi_goes_back
# 146 "data/maps/Ashdod_Town/scripts.pory"
	waitmovement 0
# 148 "data/maps/Ashdod_Town/scripts.pory"
	removeobject ADI_COPY_ID
# 149 "data/maps/Ashdod_Town/scripts.pory"
	setflag FLAG_HIDE_ADI_ASHODOD
# 150 "data/maps/Ashdod_Town/scripts.pory"
	releaseall
	end


# 155 "data/maps/Ashdod_Town/scripts.pory"
Ashdod_Town_adi_push_Player:
# 156 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_left
# 156 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_left
# 156 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_left
# 156 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_left
# 156 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_left
# 156 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_left
# 156 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_left
# 156 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_left
# 157 "data/maps/Ashdod_Town/scripts.pory"
	step_end

# 160 "data/maps/Ashdod_Town/scripts.pory"
Ashdod_town_Player_pushed:
# 161 "data/maps/Ashdod_Town/scripts.pory"
	lock_facing_direction
# 162 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_left
# 163 "data/maps/Ashdod_Town/scripts.pory"
	unlock_facing_direction
# 164 "data/maps/Ashdod_Town/scripts.pory"
	face_right
# 165 "data/maps/Ashdod_Town/scripts.pory"
	step_end

# 168 "data/maps/Ashdod_Town/scripts.pory"
Ashdod_Town_adi_goes_back:
# 169 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_right
# 169 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_right
# 169 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_right
# 169 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_right
# 169 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_right
# 169 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_right
# 169 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_right
# 169 "data/maps/Ashdod_Town/scripts.pory"
	walk_fast_right
# 170 "data/maps/Ashdod_Town/scripts.pory"
	step_end

Ashdod_EventScript_Adi_Text_0:
# 8 "data/maps/Ashdod_Town/scripts.pory"
	.string "Adi: Next time I'll cheat$"

Ashdod_EventScript_Adi_Text_1:
# 15 "data/maps/Ashdod_Town/scripts.pory"
	.string "???:Hey Kashi, I got the job in this game\n to help you and give you pokeballs\l and stuff\p ???:But then I heard everyone is\n getting cool strong pokemon and \l also I felt like everyone else in this\l game is mean to you and steal from you\l so naturally I asked Deoxys if I can\l mess with you.$"

Ashdod_EventScript_Adi_Text_2:
# 30 "data/maps/Ashdod_Town/scripts.pory"
	.string "DEOXYS: I AGREED\p$"

Ashdod_EventScript_Adi_Text_3:
# 37 "data/maps/Ashdod_Town/scripts.pory"
	.string "Kashi: Come on Adi, be on my side\p Adi:Hmmmmmmmmmmmmmmmmm...........\n ....................\l I'll help you under one condition\p Kashi: What is it?\p Adi: Say that my jokes are funny.\p Kashi: Dude, really?\p Adi: Yes.\p Adi is looking at Kashi, knowing he \n has no choice feeling so proud \l of himself\p Kashi: Adi,\n you're jokes are so f\l u\l n\l n\l$"

Ashdod_EventScript_Adi_Text_4:
# 58 "data/maps/Ashdod_Town/scripts.pory"
	.string "Dev talk number 2\p I am sorry again guys\n You're characters are stronger then me\l I am a simple man\l I think of funny jokes and write them\l Only then I realize it was to much\l  Lets just say that Adi is Funny\l in his own way\p I hope we can still be friends$"

Ashdod_EventScript_Adi_Text_5:
# 72 "data/maps/Ashdod_Town/scripts.pory"
	.string "Adi: asshole....\n You can have your stupid items$"

Ashdod_EventScript_Adi_Text_6:
# 81 "data/maps/Ashdod_Town/scripts.pory"
	.string "Adi: Come back with more pokemon\n for a real battle\l I have a good team$"

Ashdod_EventScript_Adi_Text_7:
# 91 "data/maps/Ashdod_Town/scripts.pory"
	.string "Adi: You have 1 Pokemon\n I told you to come back with 2 Pokemon\l You came back to hear some jokes?\p Kashi: Yes....\n Oh, Simona is calling got to go bye........\p$"

Ashdod_EventScript_Adi_Text_8:
# 101 "data/maps/Ashdod_Town/scripts.pory"
	.string "Adi:LETS BATTLE!!!$"

Ashdod_EventScript_AdiDefeated_Text_0:
# 111 "data/maps/Ashdod_Town/scripts.pory"
	.string "Adi: I was lied to\n Daniel told me he will give me a good team\l$"

Ashdod_EventScript_AdiDefeated_Text_1:
# 114 "data/maps/Ashdod_Town/scripts.pory"
	.string "I guess you can fish now\n Its not like you're gonna catch a\l fucking DOLPHIN$"

Ashdod_EventScript_adi_before_gym_Text_0:
# 140 "data/maps/Ashdod_Town/scripts.pory"
	.string "Adi: I want to give you good things.\n Fight me first\p Kashi: You used alot of force buddy\n I am going to cry a little.$"

Adi_Intro::
# 121 "data/maps/Ashdod_Town/scripts.pory"
	.string "GO PIKACHU!$"

Adi_Outro::
# 125 "data/maps/Ashdod_Town/scripts.pory"
	.string "Next time I'll ask GPT for help$"
