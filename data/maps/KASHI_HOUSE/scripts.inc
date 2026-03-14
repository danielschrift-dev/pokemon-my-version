KASHI_HOUSE_MapScripts::
	.byte 0


SimaEncounter::
# 4 "data/maps/KASHI_HOUSE/scripts.pory"
	lock
# 5 "data/maps/KASHI_HOUSE/scripts.pory"
	faceplayer
# 7 "data/maps/KASHI_HOUSE/scripts.pory"
	msgbox SimaEncounter_Text_0
# 8 "data/maps/KASHI_HOUSE/scripts.pory"
	closemessage
# 10 "data/maps/KASHI_HOUSE/scripts.pory"
	goto_if_set FLAG_HIDE_SUICUNE_BALL, SimaEncounter_2
SimaEncounter_1:
# 23 "data/maps/KASHI_HOUSE/scripts.pory"
	release
	end

SimaEncounter_2:
# 12 "data/maps/KASHI_HOUSE/scripts.pory"
	fadescreen FADE_TO_BLACK
# 13 "data/maps/KASHI_HOUSE/scripts.pory"
	playfanfare MUS_HEAL
# 14 "data/maps/KASHI_HOUSE/scripts.pory"
	waitfanfare
# 15 "data/maps/KASHI_HOUSE/scripts.pory"
	special HealPlayerParty
# 16 "data/maps/KASHI_HOUSE/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 19 "data/maps/KASHI_HOUSE/scripts.pory"
	msgbox SimaEncounter_Text_1
# 20 "data/maps/KASHI_HOUSE/scripts.pory"
	closemessage
	goto SimaEncounter_1


SimaEncounter_Text_0:
# 7 "data/maps/KASHI_HOUSE/scripts.pory"
	.string "Simona: I am NOT A ROBOT\nBIP BOP BIP$"

SimaEncounter_Text_1:
# 19 "data/maps/KASHI_HOUSE/scripts.pory"
	.string "Simona: YOUR POKEMON ARE HEALED.\nBEEP.$"
