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
	goto_if_unset FLAG_BADGE01_GET, InnerThyme_Mart_2
# 55 "data/maps/InnerThyme_RestHouse/scripts.pory"
	pokemart InnerThyme_Mart_Expanded
InnerThyme_Mart_1:
# 57 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox gText_PleaseComeAgain
# 58 "data/maps/InnerThyme_RestHouse/scripts.pory"
	release
	end

InnerThyme_Mart_2:
# 51 "data/maps/InnerThyme_RestHouse/scripts.pory"
	pokemart InnerThyme_Mart_Pokemart
	goto InnerThyme_Mart_1


# 61 "data/maps/InnerThyme_RestHouse/scripts.pory"

# 62 "data/maps/InnerThyme_RestHouse/scripts.pory"
InnerThyme_Mart_Pokemart:
# 63 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_POKE_BALL
# 64 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_POTION
# 65 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 66 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 67 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_AWAKENING
# 68 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_NONE
# 69 "data/maps/InnerThyme_RestHouse/scripts.pory"
	release
# 70 "data/maps/InnerThyme_RestHouse/scripts.pory"
	end
# 71 "data/maps/InnerThyme_RestHouse/scripts.pory"

# 72 "data/maps/InnerThyme_RestHouse/scripts.pory"
InnerThyme_Mart_Expanded:
# 73 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_TM_BULLET_SEED
# 74 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_POKE_BALL
# 75 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_POTION
# 76 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 77 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 78 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_AWAKENING
# 79 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.2byte ITEM_NONE
# 80 "data/maps/InnerThyme_RestHouse/scripts.pory"
	release
# 81 "data/maps/InnerThyme_RestHouse/scripts.pory"
	end

InnerThyme_RestHouse_Man::
# 86 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_Man_Text_0, MSGBOX_NPC
	return


InnerThyme_RestHouse_AromaLady::
# 94 "data/maps/InnerThyme_RestHouse/scripts.pory"
	msgbox InnerThyme_RestHouse_AromaLady_Text_0, MSGBOX_NPC
	return


InnerThyme_RestHouse_Picknicker::
# 101 "data/maps/InnerThyme_RestHouse/scripts.pory"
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
# 86 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Even though Thyme is officially part of\n"
	.string "the Sekien League,\p"
	.string "We don't have regular facilities like at\n"
	.string "a Pokémon center.\p"
	.string "It's better that the town outside gets\n"
	.string "all the attention, anyway.$"

InnerThyme_RestHouse_AromaLady_Text_0:
# 94 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Are you here to look at the flowers,\n"
	.string "too?\p"
	.string "The sight is relaxing… and the smell is\n"
	.string "therapeutic, for Pokémon especially.$"

InnerThyme_RestHouse_Picknicker_Text_0:
# 101 "data/maps/InnerThyme_RestHouse/scripts.pory"
	.string "Please don't compare this to the gift\n"
	.string "shop we have out front.\p"
	.string "We supply it that way to keep the\n"
	.string "regular tourists happy.$"
