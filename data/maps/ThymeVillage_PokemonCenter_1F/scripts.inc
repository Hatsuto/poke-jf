ThymeVillage_PokemonCenter_1F_MapScripts::
# 8 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Thyme_PokeCen_OnTransition
# 9 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0


Thyme_PokeCen_OnTransition:
# 14 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	setrespawn HEAL_LOCATION_THYME_VILLAGE
	end


Thyme_PokeCen_Nurse::
# 20 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	setvar VAR_0x800B, LOCALID_NURSE
# 21 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	call Common_EventScript_PkmnCenterNurse
# 22 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	waitmessage
# 23 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	waitbuttonpress
# 24 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	release
	end


Thyme_PokeCen_Man::
# 34 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	msgbox Thyme_PokeCen_Man_Text_0, MSGBOX_NPC
	return


Thyme_PokeCen_Woman::
# 41 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	msgbox Thyme_PokeCen_Woman_Text_0, MSGBOX_NPC
	return


Thyme_PokeCen_PC_Explainer::
# 48 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	goto_if_unset FLAG_TEMP_1, Thyme_PokeCen_PC_Explainer_1
# 61 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	lock
# 62 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	faceplayer
# 63 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	msgbox Thyme_PokeCen_PC_Explainer_Text_1, MSGBOX_AUTOCLOSE
# 66 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	release
	end

Thyme_PokeCen_PC_Explainer_1:
# 50 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	lock
# 51 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	faceplayer
# 52 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	msgbox Thyme_PokeCen_PC_Explainer_Text_0, MSGBOX_AUTOCLOSE
# 55 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	setflag FLAG_TEMP_1
# 56 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	release
	end


Thyme_PokeCen_Lass::
# 73 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	msgbox Thyme_PokeCen_Lass_Text_0, MSGBOX_NPC
	return


Thyme_PokeCen_Gramps::
# 82 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	msgbox Thyme_PokeCen_Gramps_Text_0, MSGBOX_NPC
	return


Thyme_PokeCen_Man_Text_0:
# 34 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	.string "It's amazing that Pokémon Centers are\n"
	.string "free to use.\p"
	.string "I suppose we have the Sekien League to\n"
	.string "thank for that.$"

Thyme_PokeCen_Woman_Text_0:
# 41 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	.string "Wherever you go, always try to visit the\n"
	.string "local Pokémon Center.\p"
	.string "That way you'll know where to run to in\n"
	.string "an emergency.$"

Thyme_PokeCen_PC_Explainer_Text_0:
# 52 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	.string "The Sekien PC network is for storing\n"
	.string "items and Pokémon with ease!\p"
	.string "…Er, sorry, force of habit. I used to\n"
	.string "work in marketing for the PSS.$"

Thyme_PokeCen_PC_Explainer_Text_1:
# 63 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	.string "Box tech has always been essential, so\n"
	.string "it's not a hard sell.\p"
	.string "Even non-Centers might install a PC or\n"
	.string "two for convenience.$"

Thyme_PokeCen_Lass_Text_0:
# 73 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	.string "{SPEAKER NAME_GIRL}Lots of famous people are from Sekien,\n"
	.string "so it gets a lot of visitors.\p"
	.string "This is a first for me, but Thyme is\n"
	.string "actually Grandpa's hometown.\p"
	.string "He says there are Mythical Pokémon on\n"
	.string "every leg of this trip…\p"
	.string "But honestly, he's always saying wild\n"
	.string "stuff like that.$"

Thyme_PokeCen_Gramps_Text_0:
# 82 "data/maps/ThymeVillage_PokemonCenter_1F/scripts.pory"
	.string "{SPEAKER NAME_OLDMAN}So they say this is Thyme? Hogwash!\p"
	.string "The real natives of Thyme would never\n"
	.string "let 'em build a darned bus stop!$"
