InnerThyme_RestHouse_MapScripts::
# 8 "data/maps/InnerThyme_RestHouse/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, InnerThyme_RestHouse_OnTransition
	.byte 0


InnerThyme_RestHouse_OnTransition::
# 13 "data/maps/InnerThyme_RestHouse/scripts.pory"
	setrespawn HEAL_LOCATION_INNER_THYME
	end


InnerThyme_Nurse::
# 19 "data/maps/InnerThyme_RestHouse/scripts.pory"
	lock
# 20 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_Nurse_Text_0, MSGBOX_YESNO
# 23 "data/maps/InnerThyme_RestHouse/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq InnerThyme_Nurse_1
# 40 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_Nurse_Text_3, MSGBOX_AUTOCLOSE
	return

InnerThyme_Nurse_1:
# 25 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_Nurse_Text_1
# 26 "data/maps/InnerThyme_RestHouse/scripts.pory"
	closemessage
# 29 "data/maps/InnerThyme_RestHouse/scripts.pory"
	fadescreen FADE_TO_BLACK
# 30 "data/maps/InnerThyme_RestHouse/scripts.pory"
	playse SE_M_ABSORB_2
# 31 "data/maps/InnerThyme_RestHouse/scripts.pory"
	waitse
# 32 "data/maps/InnerThyme_RestHouse/scripts.pory"
	special HealPlayerParty
# 33 "data/maps/InnerThyme_RestHouse/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 35 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_Nurse_Text_2, MSGBOX_AUTOCLOSE
	return


InnerThyme_Mart::
# 48 "data/maps/InnerThyme_RestHouse/scripts.pory"
	lock
# 49 "data/maps/InnerThyme_RestHouse/scripts.pory"
	faceplayer
# 50 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox gText_HowMayIServeYou
# 51 "data/maps/InnerThyme_RestHouse/scripts.pory"
	waitmessage
# 52 "data/maps/InnerThyme_RestHouse/scripts.pory"
	pokemart Pokemart_InnerThyme
# 53 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox gText_PleaseComeAgain
# 54 "data/maps/InnerThyme_RestHouse/scripts.pory"
	release
	end


InnerThyme_RestHouse_Man::
# 60 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_Man_Text_0, MSGBOX_NPC
	return


InnerThyme_RestHouse_AromaLady::
# 68 "data/maps/InnerThyme_RestHouse/scripts.pory"
	lock
# 69 "data/maps/InnerThyme_RestHouse/scripts.pory"
	faceplayer
# 70 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_AromaLady_Text_0
# 73 "data/maps/InnerThyme_RestHouse/scripts.pory"
	goto_if_unset FLAG_DAILY_MINT, InnerThyme_RestHouse_AromaLady_2
# 86 "data/maps/InnerThyme_RestHouse/scripts.pory"
	closemessage
# 87 "data/maps/InnerThyme_RestHouse/scripts.pory"
	release
	end

InnerThyme_RestHouse_AromaLady_2:
# 75 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_AromaLady_Text_1
# 77 "data/maps/InnerThyme_RestHouse/scripts.pory"
	giveitem ITEM_SERIOUS_MINT
# 79 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_AromaLady_Text_2, MSGBOX_AUTOCLOSE
# 82 "data/maps/InnerThyme_RestHouse/scripts.pory"
	setflag FLAG_DAILY_MINT
# 83 "data/maps/InnerThyme_RestHouse/scripts.pory"
	release
	end


InnerThyme_RestHouse_Picknicker::
# 93 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_Picknicker_Text_0, MSGBOX_NPC
	return


InnerThyme_Nurse_Text_0:
# 20 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Hello, and welcome to our humble home.\p"
	.string "Your Pokémon must be tired. Why don't\n"
	.string "you rest a while?$"

InnerThyme_Nurse_Text_1:
# 25 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Of course. Take all the time you need!$"

InnerThyme_Nurse_Text_2:
# 35 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Your Pokémon look like they enjoyed the\n"
	.string "flowers. Stay safe out there.$"

InnerThyme_Nurse_Text_3:
# 40 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "It's good to stop and smell the flowers,\n"
	.string "but I understand you must be busy.$"

InnerThyme_RestHouse_Man_Text_0:
# 60 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Even though Thyme is officially part of\n"
	.string "the Sekien League,\p"
	.string "The idea of foot traffic through these\n"
	.string "woods is unheard of.\p"
	.string "It's better that the outpost near the\n"
	.string "road gets all that attention.$"

InnerThyme_RestHouse_AromaLady_Text_0:
# 70 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Are you here to look at the flowers,\n"
	.string "too?\p"
	.string "The sight is relaxing… and the smell is\n"
	.string "therapeutic, for Pokémon especially.$"

InnerThyme_RestHouse_AromaLady_Text_1:
# 75 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "If you ever find them disagreeable… let\n"
	.string "them have a sprig of this.$"

InnerThyme_RestHouse_AromaLady_Text_2:
# 79 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "We always have extra, so check back\n"
	.string "tomorrow if you'd like another.$"

InnerThyme_RestHouse_Picknicker_Text_0:
# 93 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Another tour group's passing through,\n"
	.string "huh?\p"
	.string "One or two of you always figures out\n"
	.string "the way back here.\p"
	.string "Sorry 'bout that nonsense gift shop\n"
	.string "out front, though.$"
