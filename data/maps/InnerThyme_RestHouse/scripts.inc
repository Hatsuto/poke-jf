InnerThyme_RestHouse_MapScripts::
# 5 "data/maps/InnerThyme_RestHouse/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, InnerThyme_RestHouse_OnTransition
	.byte 0


InnerThyme_RestHouse_OnTransition::
# 10 "data/maps/InnerThyme_RestHouse/scripts.pory"
	setrespawn HEAL_LOCATION_INNER_THYME
	end


InnerThyme_Nurse::
# 16 "data/maps/InnerThyme_RestHouse/scripts.pory"
	lock
# 17 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_Nurse_Text_0, MSGBOX_YESNO
# 20 "data/maps/InnerThyme_RestHouse/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq InnerThyme_Nurse_1
# 37 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_Nurse_Text_3, MSGBOX_AUTOCLOSE
	return

InnerThyme_Nurse_1:
# 22 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_Nurse_Text_1
# 23 "data/maps/InnerThyme_RestHouse/scripts.pory"
	closemessage
# 26 "data/maps/InnerThyme_RestHouse/scripts.pory"
	fadescreen FADE_TO_BLACK
# 27 "data/maps/InnerThyme_RestHouse/scripts.pory"
	playse SE_M_ABSORB_2
# 28 "data/maps/InnerThyme_RestHouse/scripts.pory"
	waitse
# 29 "data/maps/InnerThyme_RestHouse/scripts.pory"
	special HealPlayerParty
# 30 "data/maps/InnerThyme_RestHouse/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 32 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_Nurse_Text_2, MSGBOX_AUTOCLOSE
	return


InnerThyme_Mart::
# 45 "data/maps/InnerThyme_RestHouse/scripts.pory"
	lock
# 46 "data/maps/InnerThyme_RestHouse/scripts.pory"
	faceplayer
# 47 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox gText_HowMayIServeYou
# 48 "data/maps/InnerThyme_RestHouse/scripts.pory"
	waitmessage
# 49 "data/maps/InnerThyme_RestHouse/scripts.pory"
	pokemart Pokemart_InnerThyme
# 50 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox gText_PleaseComeAgain
# 51 "data/maps/InnerThyme_RestHouse/scripts.pory"
	release
	end


InnerThyme_RestHouse_Man::
# 57 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_Man_Text_0, MSGBOX_NPC
	return


InnerThyme_RestHouse_AromaLady::
# 65 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_AromaLady_Text_0, MSGBOX_NPC
	return


InnerThyme_RestHouse_Picknicker::
# 72 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_Picknicker_Text_0, MSGBOX_NPC
	return


InnerThyme_Nurse_Text_0:
# 17 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Hello, and welcome to our humble home.\p"
	.string "Your Pokémon must be tired. Why don't\n"
	.string "you rest a while?$"

InnerThyme_Nurse_Text_1:
# 22 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Of course. Take all the time you need!$"

InnerThyme_Nurse_Text_2:
# 32 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Your Pokémon look like they enjoyed the\n"
	.string "flowers. Stay safe out there.$"

InnerThyme_Nurse_Text_3:
# 37 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "It's good to stop and smell the flowers,\n"
	.string "but I understand you must be busy.$"

InnerThyme_RestHouse_Man_Text_0:
# 57 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Even though Thyme is officially part of\n"
	.string "the Sekien League,\p"
	.string "The idea of foot traffic through these\n"
	.string "woods was unheard of.\p"
	.string "It's better that the outpost near the\n"
	.string "road gets all that attention.$"

InnerThyme_RestHouse_AromaLady_Text_0:
# 65 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Are you here to look at the flowers,\n"
	.string "too?\p"
	.string "The sight is relaxing… and the smell is\n"
	.string "therapeutic, for Pokémon especially.$"

InnerThyme_RestHouse_Picknicker_Text_0:
# 72 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Another tour group's passing through,\n"
	.string "huh?\p"
	.string "One or two of you always figures out\n"
	.string "the way back here.\p"
	.string "Sorry 'bout that nonsense gift shop\n"
	.string "out front, though.$"
