ThymeVillage_MapScripts::
	.byte 0


Thyme_Mom::
# 23 "data/maps/ThymeVillage/scripts.pory"
	lock
# 24 "data/maps/ThymeVillage/scripts.pory"
	faceplayer
# 27 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_Mom_Text_0
# 28 "data/maps/ThymeVillage/scripts.pory"
	closemessage
# 30 "data/maps/ThymeVillage/scripts.pory"
	goto Thyme_MomSpeech
	return


Thyme_MomEvent::
# 34 "data/maps/ThymeVillage/scripts.pory"
	lock
# 36 "data/maps/ThymeVillage/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_OT_MOM
# 37 "data/maps/ThymeVillage/scripts.pory"
	call Common_NPCNotice
# 39 "data/maps/ThymeVillage/scripts.pory"
	setspeaker SP_NAME_MOM
# 41 "data/maps/ThymeVillage/scripts.pory"
	checkplayergender
# 42 "data/maps/ThymeVillage/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Thyme_MomEvent_2
# 48 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_MomEvent_Text_1
Thyme_MomEvent_1:
# 50 "data/maps/ThymeVillage/scripts.pory"
	closemessage
# 52 "data/maps/ThymeVillage/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 53 "data/maps/ThymeVillage/scripts.pory"
	switch VAR_TEMP_0
# 55 "data/maps/ThymeVillage/scripts.pory"
	case 5, Thyme_MomEvent_7
# 57 "data/maps/ThymeVillage/scripts.pory"
	case 5 + 1, Thyme_MomEvent_8
# 59 "data/maps/ThymeVillage/scripts.pory"
	case 5 + 2, Thyme_MomEvent_9
# 61 "data/maps/ThymeVillage/scripts.pory"
	case 5 + 3, Thyme_MomEvent_10
Thyme_MomEvent_5:
# 64 "data/maps/ThymeVillage/scripts.pory"
	waitmovement 0
# 65 "data/maps/ThymeVillage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceDown
# 66 "data/maps/ThymeVillage/scripts.pory"
	waitmovement 0
# 68 "data/maps/ThymeVillage/scripts.pory"
	goto Thyme_MomSpeech
	return

Thyme_MomEvent_2:
# 44 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_MomEvent_Text_0
	goto Thyme_MomEvent_1

Thyme_MomEvent_7:
# 56 "data/maps/ThymeVillage/scripts.pory"
	applymovement LOCALID_OT_MOM, Mom_WalkLeft4
	goto Thyme_MomEvent_5

Thyme_MomEvent_8:
# 58 "data/maps/ThymeVillage/scripts.pory"
	applymovement LOCALID_OT_MOM, Mom_WalkLeft3
	goto Thyme_MomEvent_5

Thyme_MomEvent_9:
# 60 "data/maps/ThymeVillage/scripts.pory"
	applymovement LOCALID_OT_MOM, Mom_WalkLeft2
	goto Thyme_MomEvent_5

Thyme_MomEvent_10:
# 62 "data/maps/ThymeVillage/scripts.pory"
	applymovement LOCALID_OT_MOM, Mom_WalkLeft1
	goto Thyme_MomEvent_5


Thyme_MomSpeech:
# 72 "data/maps/ThymeVillage/scripts.pory"
	switch VAR_STARTER_MON
# 74 "data/maps/ThymeVillage/scripts.pory"
	case 0, Thyme_MomSpeech_3
# 76 "data/maps/ThymeVillage/scripts.pory"
	case 1, Thyme_MomSpeech_4
# 78 "data/maps/ThymeVillage/scripts.pory"
	case 2, Thyme_MomSpeech_5
Thyme_MomSpeech_1:
# 82 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_MomSpeech_Text_0
# 90 "data/maps/ThymeVillage/scripts.pory"
	closemessage
# 92 "data/maps/ThymeVillage/scripts.pory"
	addmoney 2000
# 93 "data/maps/ThymeVillage/scripts.pory"
	playse SE_SHOP
# 94 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_MomSpeech_Text_1
# 95 "data/maps/ThymeVillage/scripts.pory"
	waitse
# 96 "data/maps/ThymeVillage/scripts.pory"
	closemessage
# 98 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_MomSpeech_Text_2
# 102 "data/maps/ThymeVillage/scripts.pory"
	closemessage
# 104 "data/maps/ThymeVillage/scripts.pory"
	applymovement LOCALID_OT_MOM, Mom_Leave
# 105 "data/maps/ThymeVillage/scripts.pory"
	waitmovement 0
# 106 "data/maps/ThymeVillage/scripts.pory"
	removeobject LOCALID_OT_MOM
# 107 "data/maps/ThymeVillage/scripts.pory"
	setvar VAR_THYME_STATE, 1
# 109 "data/maps/ThymeVillage/scripts.pory"
	release
	end

Thyme_MomSpeech_3:
# 75 "data/maps/ThymeVillage/scripts.pory"
	bufferspeciesname 0, SPECIES_GRASS_STARTER_1
	goto Thyme_MomSpeech_1

Thyme_MomSpeech_4:
# 77 "data/maps/ThymeVillage/scripts.pory"
	bufferspeciesname 0, SPECIES_FIRE_STARTER_1
	goto Thyme_MomSpeech_1

Thyme_MomSpeech_5:
# 79 "data/maps/ThymeVillage/scripts.pory"
	bufferspeciesname 0, SPECIES_WATER_STARTER_1
	goto Thyme_MomSpeech_1


# 112 "data/maps/ThymeVillage/scripts.pory"
Mom_WalkLeft1:
# 114 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 115 "data/maps/ThymeVillage/scripts.pory"
	face_up
	step_end

# 117 "data/maps/ThymeVillage/scripts.pory"
Mom_WalkLeft2:
# 119 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 119 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 120 "data/maps/ThymeVillage/scripts.pory"
	face_up
	step_end

# 122 "data/maps/ThymeVillage/scripts.pory"
Mom_WalkLeft3:
# 124 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 124 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 124 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 125 "data/maps/ThymeVillage/scripts.pory"
	face_up
	step_end

# 127 "data/maps/ThymeVillage/scripts.pory"
Mom_WalkLeft4:
# 129 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 129 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 129 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 129 "data/maps/ThymeVillage/scripts.pory"
	walk_left
# 130 "data/maps/ThymeVillage/scripts.pory"
	face_up
	step_end

# 132 "data/maps/ThymeVillage/scripts.pory"
Mom_Leave:
# 134 "data/maps/ThymeVillage/scripts.pory"
	walk_down
# 134 "data/maps/ThymeVillage/scripts.pory"
	walk_down
# 134 "data/maps/ThymeVillage/scripts.pory"
	walk_down
# 134 "data/maps/ThymeVillage/scripts.pory"
	walk_down
# 134 "data/maps/ThymeVillage/scripts.pory"
	walk_down
# 134 "data/maps/ThymeVillage/scripts.pory"
	walk_down
# 134 "data/maps/ThymeVillage/scripts.pory"
	walk_down
	step_end

Thyme_BusBlock::
# 140 "data/maps/ThymeVillage/scripts.pory"
	lock
# 142 "data/maps/ThymeVillage/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_OT_BUSMAN
# 143 "data/maps/ThymeVillage/scripts.pory"
	call Common_NPCNotice
# 145 "data/maps/ThymeVillage/scripts.pory"
	goto Thyme_BusMan
	return


Thyme_EntranceSign::
# 154 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_EntranceSign_Text_0, MSGBOX_SIGN
	return


Thyme_BusSign::
# 161 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_BusSign_Text_0, MSGBOX_SIGN
	return


Thyme_ExitSign::
# 166 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_ExitSign_Text_0, MSGBOX_SIGN
	return


Thyme_ShopSign::
# 173 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_ShopSign_Text_0, MSGBOX_SIGN
	return


Thyme_BusMan::
# 186 "data/maps/ThymeVillage/scripts.pory"
	lock
# 187 "data/maps/ThymeVillage/scripts.pory"
	faceplayer
# 189 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_BusMan_Text_0
# 192 "data/maps/ThymeVillage/scripts.pory"
	closemessage
# 194 "data/maps/ThymeVillage/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 195 "data/maps/ThymeVillage/scripts.pory"
	compare VAR_TEMP_1, 16
	goto_if_le Thyme_BusMan_2
Thyme_BusMan_1:
# 201 "data/maps/ThymeVillage/scripts.pory"
	release
	end

Thyme_BusMan_2:
# 197 "data/maps/ThymeVillage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown
# 198 "data/maps/ThymeVillage/scripts.pory"
	waitmovement 0
	goto Thyme_BusMan_1


Thyme_OldMan::
# 207 "data/maps/ThymeVillage/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, Thyme_OldMan_1
# 214 "data/maps/ThymeVillage/scripts.pory"
	goto_if_unset FLAG_TEMP_2, Thyme_OldMan_2
# 224 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_OldMan_Text_2, MSGBOX_NPC
	return

Thyme_OldMan_1:
# 209 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_OldMan_Text_0, MSGBOX_NPC
	return

Thyme_OldMan_2:
# 216 "data/maps/ThymeVillage/scripts.pory"
	setflag FLAG_TEMP_2
# 217 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_OldMan_Text_1, MSGBOX_NPC
	return


Thyme_Gardener::
# 233 "data/maps/ThymeVillage/scripts.pory"
	goto_if_unset FLAG_TEMP_3, Thyme_Gardener_1
# 242 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_Gardener_Text_1, MSGBOX_NPC
	return

Thyme_Gardener_1:
# 235 "data/maps/ThymeVillage/scripts.pory"
	setflag FLAG_TEMP_3
# 236 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_Gardener_Text_0, MSGBOX_NPC
	return


Thyme_Employee::
# 250 "data/maps/ThymeVillage/scripts.pory"
	goto_if_unset FLAG_TEMP_4, Thyme_Employee_1
# 269 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_Employee_Text_2, MSGBOX_NPC
	return

Thyme_Employee_1:
# 252 "data/maps/ThymeVillage/scripts.pory"
	setflag FLAG_TEMP_4
# 253 "data/maps/ThymeVillage/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, Thyme_Employee_4
# 262 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_Employee_Text_1, MSGBOX_NPC
	return

Thyme_Employee_4:
# 255 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_Employee_Text_0, MSGBOX_NPC
	return


Thyme_PokeKid::
# 277 "data/maps/ThymeVillage/scripts.pory"
	setspeaker SP_NAME_BOY
# 278 "data/maps/ThymeVillage/scripts.pory"
	goto_if_unset FLAG_TEMP_1, Thyme_PokeKid_1
# 295 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_PokeKid_Text_1, MSGBOX_NPC
	return

Thyme_PokeKid_1:
# 280 "data/maps/ThymeVillage/scripts.pory"
	setflag FLAG_TEMP_1
# 281 "data/maps/ThymeVillage/scripts.pory"
	compare VAR_CUTE_BABY, 0
	goto_if_gt Thyme_PokeKid_5
# 287 "data/maps/ThymeVillage/scripts.pory"
	bufferspeciesname 0, SPECIES_PIKACHU
Thyme_PokeKid_4:
# 289 "data/maps/ThymeVillage/scripts.pory"
	msgbox Thyme_PokeKid_Text_0, MSGBOX_NPC
	return

Thyme_PokeKid_5:
# 283 "data/maps/ThymeVillage/scripts.pory"
	bufferspeciesname 0, VAR_CUTE_BABY
	goto Thyme_PokeKid_4


Thyme_Mom_Text_0:
# 27 "data/maps/ThymeVillage/scripts.pory"
	.string "{SPEAKER NAME_MOM}Oh, there you are, {PLAYER}!$"

Thyme_MomEvent_Text_0:
# 44 "data/maps/ThymeVillage/scripts.pory"
	.string "There you are, young lady!$"

Thyme_MomEvent_Text_1:
# 48 "data/maps/ThymeVillage/scripts.pory"
	.string "There you are, young man!$"

Thyme_MomSpeech_Text_0:
# 82 "data/maps/ThymeVillage/scripts.pory"
	.string "{SPEAKER NAME_MOM}So? How are you and that\n"
	.string "{STR_VAR_1} getting along?\p"
	.string "It's not all fun and games taking care\n"
	.string "of that thing, you know.\p"
	.string "Now that you're a Pokemon Trainer,\n"
	.string "everyone and their grandma will be\l"
	.string "itching to pick a fight with you.\p"
	.string "Yes! Grandmas too!\p"
	.string "If you aren't careful, your wallet will\n"
	.string "be empty before you know it.\p"
	.string "Just avoid talking to strangers, okay?\n"
	.string "…Well. Just in case, hang onto this.$"

Thyme_MomSpeech_Text_1:
# 94 "data/maps/ThymeVillage/scripts.pory"
	.string "Mom gave you ¥2000.$"

Thyme_MomSpeech_Text_2:
# 98 "data/maps/ThymeVillage/scripts.pory"
	.string "{SPEAKER NAME_MOM}This was supposed to be your allowance\n"
	.string "for the trip…\p"
	.string "But a Trainer like you has better things\n"
	.string "to do than shop with your mom, right?\p"
	.string "No, no, it's fine… you go and have fun\n"
	.string "out in the wilderness, honey.\p"
	.string "I'll just be in the gift shop until the\n"
	.string "tour gets moving again.$"

Thyme_EntranceSign_Text_0:
# 154 "data/maps/ThymeVillage/scripts.pory"
	.string "THYME NATURE RESERVE\n"
	.string "Help support our diverse wildlife!$"

Thyme_BusSign_Text_0:
# 161 "data/maps/ThymeVillage/scripts.pory"
	.string "Bus Stop ahead\n"
	.string "Runs 24/7 around the region$"

Thyme_ExitSign_Text_0:
# 166 "data/maps/ThymeVillage/scripts.pory"
	.string "{UP_ARROW} Visitor Center\n"
	.string "{RIGHT_ARROW} Gift Shop\l"
	.string "{DOWN_ARROW} Old Bay$"

Thyme_ShopSign_Text_0:
# 173 "data/maps/ThymeVillage/scripts.pory"
	.string "{COLOR GREEN}Thyme Nature Reserve Gift Shop\n"
	.string "{COLOR DARK_GRAY}Experience the magic of the nature! All\l"
	.string "proceeds go toward the benefit of the\l"
	.string "local forest population.$"

Thyme_BusMan_Text_0:
# 189 "data/maps/ThymeVillage/scripts.pory"
	.string "I'm sorry, but you need a Bus Pass to\n"
	.string "ride.\p"
	.string "You'll need to ask your parent or\n"
	.string "guardian purchase one for you.$"

Thyme_OldMan_Text_0:
# 209 "data/maps/ThymeVillage/scripts.pory"
	.string "Word is you're on good terms with our\n"
	.string "mayor, now.\p"
	.string "Or Leader, as his fans like to call him in\n"
	.string "the deep woods.\p"
	.string "Bit of an upstart, but we trust him\n"
	.string "enough to keep up this act.$"

Thyme_OldMan_Text_1:
# 217 "data/maps/ThymeVillage/scripts.pory"
	.string "Heya, traveler! Welcome to the Thyme\n"
	.string "Nature Preserve!\p"
	.string "Have you visited our gift shop yet?\p"
	.string "Lots of Natural Products for you good\n"
	.string "folk, heh!$"

Thyme_OldMan_Text_2:
# 224 "data/maps/ThymeVillage/scripts.pory"
	.string "Once you've done your business here, be\n"
	.string "sure to stick with your group, ya hear?\p"
	.string "Spritely kid like yourself might just\n"
	.string "get lost in the forest, heheh!$"

Thyme_Gardener_Text_0:
# 236 "data/maps/ThymeVillage/scripts.pory"
	.string "They say that the stuff they sell over\n"
	.string "at the gift shop is all-natural.\p"
	.string "…But that's obvious, right? Most of it's\n"
	.string "a bunch of mushrooms and dirt.$"

Thyme_Gardener_Text_1:
# 242 "data/maps/ThymeVillage/scripts.pory"
	.string "The normal half of their stock's\n"
	.string "actually just imported from the city.\p"
	.string "I'd know, I'm workin' here to get away\n"
	.string "from all that.$"

Thyme_Employee_Text_0:
# 255 "data/maps/ThymeVillage/scripts.pory"
	.string "So, you've been to our sister location\n"
	.string "already?\p"
	.string "Or, I suppose this was the sister\n"
	.string "location.\p"
	.string "Well, our gift shop has a different\n"
	.string "stock, so you should still stop by!$"

Thyme_Employee_Text_1:
# 262 "data/maps/ThymeVillage/scripts.pory"
	.string "Have you visited the Thyme Nature\n"
	.string "Preserve Gift Shop yet?\p"
	.string "It's just to the right! All our profits\n"
	.string "go to helping the forest!$"

Thyme_Employee_Text_2:
# 269 "data/maps/ThymeVillage/scripts.pory"
	.string "Our shop is stocked by popular demand,\n"
	.string "so you can be assured of its quality.\p"
	.string "You may not think you need Tiny\n"
	.string "Mushrooms, but you never know!$"

Thyme_PokeKid_Text_0:
# 289 "data/maps/ThymeVillage/scripts.pory"
	.string "I saw my parents going toward the gift\n"
	.string "shop, so I just dipped.\p"
	.string "I'm not gonna stand around while they\n"
	.string "cry over {STR_VAR_1} dolls again…$"

Thyme_PokeKid_Text_1:
# 295 "data/maps/ThymeVillage/scripts.pory"
	.string "They're always trying to drag me around\n"
	.string "to contests and stuff, too.\p"
	.string "How can they think I'm still into that\n"
	.string "kinda stuff?$"
