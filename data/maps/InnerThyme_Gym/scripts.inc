InnerThyme_Gym_MapScripts::
# 10 "data/maps/InnerThyme_Gym/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, ThymeGym_OnLoadTrees
# 11 "data/maps/InnerThyme_Gym/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, InnerThyme_Gym_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

InnerThyme_Gym_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 13 "data/maps/InnerThyme_Gym/scripts.pory"
	map_script_2 VAR_INNERTHYME_STATE, 0x20, ThymeGym_ChampInTheMaking
	.2byte 0


ThymeGym_ChampInTheMaking::
# 20 "data/maps/InnerThyme_Gym/scripts.pory"
	delay 16
# 22 "data/maps/InnerThyme_Gym/scripts.pory"
	setvar VAR_LAST_TALKED, 4
# 23 "data/maps/InnerThyme_Gym/scripts.pory"
	call Common_NPCNotice
# 25 "data/maps/InnerThyme_Gym/scripts.pory"
	delay 16
# 27 "data/maps/InnerThyme_Gym/scripts.pory"
	applymovement 4, ThymeGym_HypeMan_Approach
# 28 "data/maps/InnerThyme_Gym/scripts.pory"
	waitmovement 0
# 31 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_ChampInTheMaking_Text_0
# 35 "data/maps/InnerThyme_Gym/scripts.pory"
	applymovement 4, ThymeGym_HypeMan_ToBox
# 36 "data/maps/InnerThyme_Gym/scripts.pory"
	waitmovement 0
# 39 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_ChampInTheMaking_Text_1
# 44 "data/maps/InnerThyme_Gym/scripts.pory"
	applymovement 4, Common_Movement_WalkInPlaceRight
# 45 "data/maps/InnerThyme_Gym/scripts.pory"
	waitmovement 0
# 47 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_ChampInTheMaking_Text_2
# 51 "data/maps/InnerThyme_Gym/scripts.pory"
	applymovement 4, ThymeGym_HypeMan_Return
# 52 "data/maps/InnerThyme_Gym/scripts.pory"
	waitmovement 0
# 54 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_ChampInTheMaking_Text_3, MSGBOX_AUTOCLOSE
# 57 "data/maps/InnerThyme_Gym/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0xAF
	return


# 59 "data/maps/InnerThyme_Gym/scripts.pory"
ThymeGym_HypeMan_Approach:
# 61 "data/maps/InnerThyme_Gym/scripts.pory"
	walk_right
# 62 "data/maps/InnerThyme_Gym/scripts.pory"
	walk_down
	step_end

# 64 "data/maps/InnerThyme_Gym/scripts.pory"
ThymeGym_HypeMan_ToBox:
# 66 "data/maps/InnerThyme_Gym/scripts.pory"
	walk_up
# 67 "data/maps/InnerThyme_Gym/scripts.pory"
	face_down
	step_end

# 69 "data/maps/InnerThyme_Gym/scripts.pory"
ThymeGym_HypeMan_Return:
# 71 "data/maps/InnerThyme_Gym/scripts.pory"
	walk_left
# 72 "data/maps/InnerThyme_Gym/scripts.pory"
	face_down
	step_end

ThymeGym_OnLoadTrees::
# 77 "data/maps/InnerThyme_Gym/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, ThymeGym_OnLoadTrees_1
	return

ThymeGym_OnLoadTrees_1:
# 79 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_10
# 81 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_12
# 82 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_13
# 83 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_14
# 84 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_15
# 85 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_16
# 86 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_17
# 87 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_18
# 88 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_19
# 89 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_1A
# 90 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_1B
	return


ThymeGym_Sign::
# 97 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_Sign_Text_0, MSGBOX_SIGN
	return


ThymeGym_Shears_1::
# 104 "data/maps/InnerThyme_Gym/scripts.pory"
	lock
# 105 "data/maps/InnerThyme_Gym/scripts.pory"
	goto_if_set FLAG_THYME_GYM_TREE, ThymeGym_Shears_1_1
# 110 "data/maps/InnerThyme_Gym/scripts.pory"
	goto_if_unset FLAG_TEMP_1, ThymeGym_Shears_1_2
# 131 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_AlreadyHaveShears, MSGBOX_AUTOCLOSE
	return

ThymeGym_Shears_1_1:
# 107 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_Shears_1_Text_0, MSGBOX_AUTOCLOSE
	return

ThymeGym_Shears_1_2:
# 112 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_ShearsPrompt, MSGBOX_YESNO
# 114 "data/maps/InnerThyme_Gym/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq ThymeGym_Shears_1_7
ThymeGym_Shears_1_6:
# 126 "data/maps/InnerThyme_Gym/scripts.pory"
	release
	end

ThymeGym_Shears_1_7:
# 116 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_1
# 117 "data/maps/InnerThyme_Gym/scripts.pory"
	setvar VAR_TEMP_0, 1
# 118 "data/maps/InnerThyme_Gym/scripts.pory"
	playse SE_CLICK
# 119 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_ShearsGet
# 120 "data/maps/InnerThyme_Gym/scripts.pory"
	waitse
# 121 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_Shears_1_Text_1, MSGBOX_AUTOCLOSE
	goto ThymeGym_Shears_1_6


ThymeGym_Shears_2::
# 137 "data/maps/InnerThyme_Gym/scripts.pory"
	lock
# 138 "data/maps/InnerThyme_Gym/scripts.pory"
	goto_if_unset FLAG_TEMP_1, ThymeGym_Shears_2_1
# 158 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_AlreadyHaveShears, MSGBOX_AUTOCLOSE
	return

ThymeGym_Shears_2_1:
# 140 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_ShearsPrompt, MSGBOX_YESNO
# 142 "data/maps/InnerThyme_Gym/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq ThymeGym_Shears_2_5
ThymeGym_Shears_2_4:
# 153 "data/maps/InnerThyme_Gym/scripts.pory"
	release
	end

ThymeGym_Shears_2_5:
# 144 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_TEMP_1
# 145 "data/maps/InnerThyme_Gym/scripts.pory"
	setvar VAR_TEMP_0, 3
# 146 "data/maps/InnerThyme_Gym/scripts.pory"
	playse SE_CLICK
# 147 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_ShearsGet
# 148 "data/maps/InnerThyme_Gym/scripts.pory"
	waitse
# 149 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_Shears_2_Text_0, MSGBOX_AUTOCLOSE
	goto ThymeGym_Shears_2_4


ThymeGym_CutTree::
# 178 "data/maps/InnerThyme_Gym/scripts.pory"
	lock
# 179 "data/maps/InnerThyme_Gym/scripts.pory"
	compare VAR_TEMP_0, 0
	goto_if_gt ThymeGym_CutTree_1
# 208 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_CutTree_Text_2, MSGBOX_AUTOCLOSE
	return

ThymeGym_CutTree_1:
# 181 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_CutTree_Text_0, MSGBOX_YESNO
# 184 "data/maps/InnerThyme_Gym/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq ThymeGym_CutTree_5
ThymeGym_CutTree_4:
# 203 "data/maps/InnerThyme_Gym/scripts.pory"
	release
	end

ThymeGym_CutTree_5:
# 186 "data/maps/InnerThyme_Gym/scripts.pory"
	playse SE_M_CUT
# 187 "data/maps/InnerThyme_Gym/scripts.pory"
	applymovement VAR_LAST_TALKED, ThymeGym_Tree_CutAnim
# 188 "data/maps/InnerThyme_Gym/scripts.pory"
	waitmovement 0
# 189 "data/maps/InnerThyme_Gym/scripts.pory"
	removeobject VAR_LAST_TALKED
# 190 "data/maps/InnerThyme_Gym/scripts.pory"
	waitse
# 192 "data/maps/InnerThyme_Gym/scripts.pory"
	subvar VAR_TEMP_0, 1
# 193 "data/maps/InnerThyme_Gym/scripts.pory"
	compare VAR_TEMP_0, 0
	goto_if_eq ThymeGym_CutTree_7
	goto ThymeGym_CutTree_4

ThymeGym_CutTree_7:
# 195 "data/maps/InnerThyme_Gym/scripts.pory"
	delay 16
# 196 "data/maps/InnerThyme_Gym/scripts.pory"
	playse SE_ICE_CRACK
# 197 "data/maps/InnerThyme_Gym/scripts.pory"
	waitse
# 198 "data/maps/InnerThyme_Gym/scripts.pory"
	delay 16
# 199 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_CutTree_Text_1, MSGBOX_AUTOCLOSE
	goto ThymeGym_CutTree_4


# 212 "data/maps/InnerThyme_Gym/scripts.pory"
ThymeGym_Tree_CutAnim:
# 214 "data/maps/InnerThyme_Gym/scripts.pory"
	cut_tree
	step_end

ThymeGym_HypeMan::
# 219 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_HypeMan_Text_0, MSGBOX_NPC
	return


ThymeGym_HexManiac_Rin::
# 228 "data/maps/InnerThyme_Gym/scripts.pory"
	trainerbattle_single TRAINER_THYMEGYM_RIN, ThymeGym_HexManiac_Rin_Text_0, ThymeGym_HexManiac_Rin_Text_1
# 231 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_HexManiac_Rin_Text_2, MSGBOX_NPC
	end


ThymeGym_AromaLady_Holly::
# 237 "data/maps/InnerThyme_Gym/scripts.pory"
	trainerbattle_single TRAINER_THYMEGYM_HOLLY, ThymeGym_AromaLady_Holly_Text_0, ThymeGym_AromaLady_Holly_Text_1
# 240 "data/maps/InnerThyme_Gym/scripts.pory"
	MSGBOX ThymeGym_AromaLady_Holly_Text_2, MSGBOX_NPC
# 242 "data/maps/InnerThyme_Gym/scripts.pory"
	END
	return


ThymeGym_HexManiac_Brenna::
# 246 "data/maps/InnerThyme_Gym/scripts.pory"
	trainerbattle_single TRAINER_THYMEGYM_BRENNA, ThymeGym_HexManiac_Brenna_Text_0, ThymeGym_HexManiac_Brenna_Text_1
# 249 "data/maps/InnerThyme_Gym/scripts.pory"
	MSGBOX ThymeGym_HexManiac_Brenna_Text_2, MSGBOX_NPC
# 251 "data/maps/InnerThyme_Gym/scripts.pory"
	END
	return


ThymeGym_Psychic_Grace::
# 255 "data/maps/InnerThyme_Gym/scripts.pory"
	trainerbattle_single TRAINER_THYMEGYM_GRACE, ThymeGym_Psychic_Grace_Text_0, ThymeGym_Psychic_Grace_Text_1
# 258 "data/maps/InnerThyme_Gym/scripts.pory"
	MSGBOX ThymeGym_Psychic_Grace_Text_2, MSGBOX_NPC
# 261 "data/maps/InnerThyme_Gym/scripts.pory"
	END
	return


ThymeGym_AromaLady_Tara::
# 265 "data/maps/InnerThyme_Gym/scripts.pory"
	trainerbattle_single TRAINER_THYMEGYM_TARA, ThymeGym_AromaLady_Tara_Text_0, ThymeGym_AromaLady_Tara_Text_1
# 268 "data/maps/InnerThyme_Gym/scripts.pory"
	MSGBOX ThymeGym_AromaLady_Tara_Text_2, MSGBOX_NPC
# 271 "data/maps/InnerThyme_Gym/scripts.pory"
	END
	return


ThymeGym_AromaLady_Gwen::
# 275 "data/maps/InnerThyme_Gym/scripts.pory"
	trainerbattle_single TRAINER_THYMEGYM_GWEN, ThymeGym_AromaLady_Gwen_Text_0, ThymeGym_AromaLady_Gwen_Text_1
# 278 "data/maps/InnerThyme_Gym/scripts.pory"
	MSGBOX ThymeGym_AromaLady_Gwen_Text_2, MSGBOX_NPC
# 280 "data/maps/InnerThyme_Gym/scripts.pory"
	END
	return


ThymeGym_NinjaBoy_Lloyd::
# 284 "data/maps/InnerThyme_Gym/scripts.pory"
	trainerbattle_single TRAINER_THYMEGYM_LLOYD, ThymeGym_NinjaBoy_Lloyd_Text_0, ThymeGym_NinjaBoy_Lloyd_Text_1
# 287 "data/maps/InnerThyme_Gym/scripts.pory"
	MSGBOX ThymeGym_NinjaBoy_Lloyd_Text_2, MSGBOX_NPC
# 289 "data/maps/InnerThyme_Gym/scripts.pory"
	END
	return


ThymeGym_Leader_Teryn::
# 295 "data/maps/InnerThyme_Gym/scripts.pory"
	closemessage
# 296 "data/maps/InnerThyme_Gym/scripts.pory"
	trainerbattle_single TRAINER_TERYN_1, ThymeGym_Leader_Teryn_Text_0, ThymeGym_Leader_Teryn_Text_1, ThymeGym_Leader_Defeat
# 310 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_Leader_Teryn_Text_2, MSGBOX_NPC
	return


ThymeGym_Leader_Defeat::
# 314 "data/maps/InnerThyme_Gym/scripts.pory"
	lock
# 316 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_Leader_Defeat_Text_0
# 317 "data/maps/InnerThyme_Gym/scripts.pory"
	waitmessage
# 319 "data/maps/InnerThyme_Gym/scripts.pory"
	call Common_EventScript_PlayGymBadgeFanfare
# 320 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_Leader_Defeat_Text_1
# 322 "data/maps/InnerThyme_Gym/scripts.pory"
	msgbox ThymeGym_Leader_Defeat_Text_2
# 327 "data/maps/InnerThyme_Gym/scripts.pory"
	setflag FLAG_BADGE01_GET
# 328 "data/maps/InnerThyme_Gym/scripts.pory"
	clearflag FLAG_THYME_GYM_LEADER
# 329 "data/maps/InnerThyme_Gym/scripts.pory"
	clearflag FLAG_THYME_GYM_TREVENANT
# 330 "data/maps/InnerThyme_Gym/scripts.pory"
	setvar VAR_0x8008, 1
# 331 "data/maps/InnerThyme_Gym/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0xB0
# 332 "data/maps/InnerThyme_Gym/scripts.pory"
	call Common_EventScript_SetGymTrainers
# 334 "data/maps/InnerThyme_Gym/scripts.pory"
	warp MAP_INNER_THYME, 4, 0, 0
# 336 "data/maps/InnerThyme_Gym/scripts.pory"
	release
	end


ThymeGym_ChampInTheMaking_Text_0:
# 31 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Oh, oh hello! Are you here to challenge\n"
	.string "the Gym Leader too?\p"
	.string "I'm still working up the courage… but, I\n"
	.string "think I'll cheer you on first!\p"
	.string "Here, let me give you some tips!$"

ThymeGym_ChampInTheMaking_Text_1:
# 39 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "The trainers here specialize in\n"
	.string "Grass-type Pokémon.\p"
	.string "They've got quite a few weaknesses,\n"
	.string "like Bug and Flying type attacks, but\l"
	.string "they're pretty diverse too!\p"
	.string "Take care not to underestimate what\n"
	.string "they can do, especially the Gym Leader!$"

ThymeGym_ChampInTheMaking_Text_2:
# 47 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "It's said that the Leader can control\n"
	.string "the forest itself…\p"
	.string "But if you use the shears in this box,\n"
	.string "you should have no problem with that.$"

ThymeGym_ChampInTheMaking_Text_3:
# 54 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "I'll be watching you battle from here!\n"
	.string "Do your best in there!$"

ThymeGym_Sign_Text_0:
# 97 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "{COLOR GREEN}Greetings, Challenger. {EMOJI_MISCHIEVOUS}\p"
	.string "{COLOR GREEN}We just missed each other.\n"
	.string "Come meet me in the garden! {EMOJI_HAPPY}{COLOR DARK_GRAY}$"

ThymeGym_Shears_1_Text_0:
# 107 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "{COLOR LIGHT_BLUE}I don't need the shears in this room\n"
	.string "anymore.$"

ThymeGym_Shears_1_Text_1:
# 121 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "There's a tag attached…\p"
	.string "{COLOR GREEN}These shears are good for cutting ONE\n"
	.string "tree inside the gym.\p"
	.string "You won't be able to take them outside.\n"
	.string "Sorry!$"

ThymeGym_Shears_2_Text_0:
# 149 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "There's a tag attached…\p"
	.string "{COLOR GREEN}These shears can cut THREE trees\n"
	.string "before breaking.$"

ThymeGym_CutTree_Text_0:
# 181 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "This tree looks like it can be cut with\n"
	.string "shears!\p"
	.string "Cut this one down?$"

ThymeGym_CutTree_Text_1:
# 199 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "The Magic Shears broke!$"

ThymeGym_CutTree_Text_2:
# 208 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "A firm but flimsy tree. You could cut it\n"
	.string "with some Shears.$"

ThymeGym_HypeMan_Text_0:
# 219 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "I didn't expect to see someone my age\n"
	.string "come here on the tour, much less\l"
	.string "someone else challenging the League.\p"
	.string "If you stick with it, I think we'll be\n"
	.string "seeing a lot of each other in the\l"
	.string "future.\p"
	.string "But you've gotta get your first badge\n"
	.string "here first!$"

ThymeGym_HexManiac_Rin_Text_0:
# 229 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "It's not like I was waiting for a trainer\n"
	.string "to come back here!!$"

ThymeGym_HexManiac_Rin_Text_1:
# 230 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "D-Dummy!$"

ThymeGym_HexManiac_Rin_Text_2:
# 231 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Could it be… you came this way just to\n"
	.string "battle me…?$"

ThymeGym_AromaLady_Holly_Text_0:
# 238 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "It has been a while since our gym has\n"
	.string "had guests!$"

ThymeGym_AromaLady_Holly_Text_1:
# 239 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "My goodness!$"

ThymeGym_AromaLady_Holly_Text_2:
# 240 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Our leader has been inviting lots of\n"
	.string "visitors lately. It's lively!$"

ThymeGym_HexManiac_Brenna_Text_0:
# 247 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "An outsider…? What are you doing in\n"
	.string "here?!$"

ThymeGym_HexManiac_Brenna_Text_1:
# 248 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Oh I see. You're here to battle.$"

ThymeGym_HexManiac_Brenna_Text_2:
# 249 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "We take care of the forest Pokémon\n"
	.string "here, so you better not make a fuss.$"

ThymeGym_Psychic_Grace_Text_0:
# 256 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "I sense something strange… is it coming\n"
	.string "from you?$"

ThymeGym_Psychic_Grace_Text_1:
# 257 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "I can feel you have a strange destiny.$"

ThymeGym_Psychic_Grace_Text_2:
# 258 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Suspicious people in our forest, you\n"
	.string "say?\p"
	.string "Well, you're one to talk, aren't you?$"

ThymeGym_AromaLady_Tara_Text_0:
# 266 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Ah… no need to rush. Why don't we have a\n"
	.string "battle?$"

ThymeGym_AromaLady_Tara_Text_1:
# 267 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Ah… don't you have something else to\n"
	.string "do?$"

ThymeGym_AromaLady_Tara_Text_2:
# 268 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "The gym leader spends their time\n"
	.string "tending to the garden,\p"
	.string "But they wander off quite a bit, and no\n"
	.string "one's sure where.$"

ThymeGym_AromaLady_Gwen_Text_0:
# 276 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Are you here to fight Teryn?$"

ThymeGym_AromaLady_Gwen_Text_1:
# 277 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Well, just go easy on him, okay?$"

ThymeGym_AromaLady_Gwen_Text_2:
# 278 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "He may be the leader here, but he's\n"
	.string "really quite a klutz.$"

ThymeGym_NinjaBoy_Lloyd_Text_0:
# 285 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Hehe, you let your guard down at the\n"
	.string "last second!$"

ThymeGym_NinjaBoy_Lloyd_Text_1:
# 286 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "N-Nice guard.$"

ThymeGym_NinjaBoy_Lloyd_Text_2:
# 287 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Our leader's so cool… so mysterious…$"

ThymeGym_Leader_Teryn_Text_0:
# 297 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Hey, you made it! Hello again!\p"
	.string "Say… don't I know you? Haha… just a\n"
	.string "joke! …I'm sorry.\p"
	.string "I suppose I should introduce myself\n"
	.string "properly.\p"
	.string "{SPEAKER NAME_LEADER_1}My name is Teryn, and I'm the Gym Leader\n"
	.string "of Thyme Village!\p"
	.string "Sorry for leading you around like that.\n"
	.string "It was kind of a test…\l"
	.string "and a way to vouch for you.\p"
	.string "You might've noticed we're not so keen\n"
	.string "on outsiders, but I could see you three\l"
	.string "were different!\p"
	.string "You must be wondering about those\n"
	.string "seeds you collected, right?\p"
	.string "Of course, of course, I can tell you\n"
	.string "about that.\p"
	.string "…If you can beat me!$"

ThymeGym_Leader_Teryn_Text_1:
# 306 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "Well, well, I knew you seemed\n"
	.string "different…\p"
	.string "But to defeat me just like that?\n"
	.string "Sure showed me!$"

ThymeGym_Leader_Teryn_Text_2:
# 310 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "get out$"

ThymeGym_Leader_Defeat_Text_0:
# 316 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "{PLAYER} received the\n"
	.string "SANDALWOOD BADGE from Teryn.$"

ThymeGym_Leader_Defeat_Text_1:
# 320 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "{COLOR LIGHT_BLUE}Level cap increased to {COLOR RED}20{COLOR LIGHT_BLUE}!$"

ThymeGym_Leader_Defeat_Text_2:
# 322 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Congratulations! I knew you could do\n"
	.string "it!\p"
	.string "It's been a while since we had a new\n"
	.string "league challenger, you know.\p"
	.string "The trees tell of a new wind blowing\n"
	.string "into Sekien, and now I'm certain it's\l"
	.string "you.\p"
	.string "Now, about those seeds! Could you\n"
	.string "follow me outside?$"

ThymeGym_ShearsPrompt::
# 162 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "There's a pair of shears in this box.\n"
	.string "Take them?$"

ThymeGym_AlreadyHaveShears::
# 166 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "There's a note on the box.\p"
	.string "{COLOR GREEN}If you need another pair of shears,\n"
	.string "please leave and return.$"

ThymeGym_ShearsGet::
# 171 "data/maps/InnerThyme_Gym/scripts.pory"
	.string "You picked up the Magic Shears!$"
