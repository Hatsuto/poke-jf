ThymeForest_Back_MapScripts::
# 18 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, ThymeForest_Back_TreeBlock
# 19 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThymeForest_Back_TrialSetup
	.byte 0


ThymeForest_Back_TreeBlock::
# 24 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5, 0x1E, 0x1
# 25 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5, 0x1F, 0x1
# 26 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5 + 1, 0x26, 0x1
# 27 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5 + 1, 0x27, 0x1
# 30 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0
	goto_if_eq ThymeForest_Back_TreeBlock_1
	return

ThymeForest_Back_TreeBlock_1:
# 32 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x1E, 0x1
# 33 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x1F, 0x1
# 34 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x26, 0x1
# 35 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x27, 0x1
	return


ThymeForest_Back_TrialSetup::
# 41 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x30
	goto_if_lt ThymeForest_Back_TrialSetup_1
	return

ThymeForest_Back_TrialSetup_1:
# 43 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_SWIFT, MOVEMENT_TYPE_WALK_IN_PLACE_RIGHT
# 44 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_UP
# 45 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_WINGULL, 9, 12
# 46 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 9, 12
	return


ThymeForest_BackEntrance_Left::
# 56 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_1
# 57 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BackEntrance
	return


ThymeForest_BackEntrance::
# 62 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 64 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_0, MSGBOX_AUTOCLOSE
# 67 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 68 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_1, ThymeForest_SentretRun_1
# 69 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 70 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 71 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_1, ThymeForest_PhantumpPursue_1
# 72 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 74 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_1, MSGBOX_AUTOCLOSE
# 75 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 76 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_1, ThymeForest_BackEntrance_2
# 82 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move1
ThymeForest_BackEntrance_1:
# 84 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 85 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 87 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_1
# 88 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_1
# 90 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_2, MSGBOX_AUTOCLOSE
# 97 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_INNERTHYME_STATE, 1
# 99 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BackEntrance_2:
# 78 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move2
	goto ThymeForest_BackEntrance_1


# 102 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_1:
# 104 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 105 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 106 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
	step_end

# 109 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_1:
# 111 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

# 115 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move1:
# 117 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 119 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

# 121 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move2:
# 123 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 124 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 125 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 126 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 127 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 128 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

ThymeForest_Lady::
# 136 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_TRIAL, ThymeForest_Lady_1
# 146 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_1, MSGBOX_NPC
	return

ThymeForest_Lady_1:
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_0, MSGBOX_NPC
	return


ThymeForest_NinjaBoy_Taneguchi::
# 159 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_TANEGUCHI, ThymeForest_NinjaBoy_Taneguchi_Text_0, ThymeForest_NinjaBoy_Taneguchi_Text_1
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_NinjaBoy_Taneguchi_Text_2, MSGBOX_NPC
	end


ThymeForest_HexManiac_Ginger::
# 170 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_GINGER, ThymeForest_HexManiac_Ginger_Text_0, ThymeForest_HexManiac_Ginger_Text_1
# 173 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HexManiac_Ginger_Text_2, MSGBOX_NPC
	end


ThymeForest_Birdman::
# 184 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 185 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 186 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_0, MSGBOX_NPC
	end


ThymeForest_Birdman_Chatter:
# 192 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Chatter_Text_0
# 198 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 199 "data/maps/ThymeForest_Back/scripts.pory"
	giveitem ITEM_REVIVE, 1
# 200 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Chatter_Text_1, MSGBOX_AUTOCLOSE
	return


ThymeForest_Wingull::
# 206 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 207 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 208 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_BIRDFIGHT, ThymeForest_Wingull_1
# 218 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_QuestionMark
# 219 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 220 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Wingull_1:
# 210 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 211 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_ExclamationMark
# 212 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 214 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_Fletchling::
# 227 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 228 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 229 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 230 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 231 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 232 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 233 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 235 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_BirdFight:
# 239 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 240 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 243 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_BirdFight_2
# 261 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_3
# 282 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceDown
# 283 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceDown
# 284 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 285 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
# 286 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 287 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_1:
# 289 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 292 "data/maps/ThymeForest_Back/scripts.pory"
	setwildbattle SPECIES_WINGULL, 9, ITEM_NONE, SPECIES_FLETCHLING, 8, ITEM_NONE
# 293 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 294 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_NO_CAPTURE
# 296 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 297 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 299 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, ThymeForest_WingullReturn
# 300 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, ThymeForest_BirdFly
# 301 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 302 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, ThymeForest_BirdFly
# 303 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 304 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly
# 305 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 306 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 6, 13
# 307 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 308 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_PhantumpThank
# 310 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BirdFight_2:
# 245 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_1
	goto_if_ne ThymeForest_BirdFight_8
ThymeForest_BirdFight_7:
# 257 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceLeft
# 258 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 259 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_3:
# 263 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_3
	goto_if_ne ThymeForest_BirdFight_11
ThymeForest_BirdFight_10:
# 275 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceRight
# 276 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 277 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_8:
# 247 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_14
# 253 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
ThymeForest_BirdFight_13:
# 255 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_7

ThymeForest_BirdFight_11:
# 265 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_18
# 271 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_17:
# 273 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_10

ThymeForest_BirdFight_14:
# 249 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_13

ThymeForest_BirdFight_18:
# 267 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_17


# 313 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly:
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 317 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_WingullReturn:
# 319 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 319 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 320 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 320 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 320 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 320 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 321 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 321 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 321 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 322 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_PhantumpThank:
# 326 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_PhantumpThank_2
# 331 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_lt ThymeForest_PhantumpThank_3
# 336 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_PhantumpThank_4
ThymeForest_PhantumpThank_1:
# 341 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 342 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FacePlayer
# 343 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 344 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 345 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 347 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
	return

ThymeForest_PhantumpThank_2:
# 328 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Move
# 329 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_3:
# 333 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkLeft
# 334 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_4:
# 338 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkRight
# 339 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1


# 349 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Move:
# 351 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 351 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

ThymeForest_Beauty::
# 356 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker SP_NAME_LADY
# 357 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_2, ThymeForest_Beauty_1
# 375 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 376 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_1
# 378 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Beauty_1:
# 359 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 360 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 361 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_2
# 362 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_0
# 368 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_FaceRight
# 369 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 370 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_BackEntrance_Text_0:
# 64 "data/maps/ThymeForest_Back/scripts.pory"
	.string "H-Hey now, hold on you two!!$"

ThymeForest_BackEntrance_Text_1:
# 74 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hey! Wait, come back…! Aw, nuts…$"

ThymeForest_BackEntrance_Text_2:
# 90 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Oh… It's you! Have they figured out\n"
	.string "anything…?\p"
	.string "…{PAUSE 8} …{PAUSE 8} …{PAUSE 8} No, huh? The villagers weren't much\n"
	.string "help either…\p"
	.string "But, I was thinking, if we prove that\n"
	.string "we're friends of the forest, maybe\l"
	.string "they'd open up?\p"
	.string "That's when I saw {COLOR BLUE}that Sentret{COLOR DARK_GRAY} stealing\n"
	.string "something from a Phantump!\p"
	.string "You're…a trainer, right? Do you think\n"
	.string "you could help?$"

ThymeForest_Lady_Text_0:
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Are you looking for something?\p"
	.string "A phantump…? Oh, I understand.\p"
	.string "Maybe you already noticed, but you\n"
	.string "might find them around large, pointed\l"
	.string "trees in this forest.\p"
	.string "Good luck with your trial!$"

ThymeForest_Lady_Text_1:
# 146 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Have you met our Leader yet?\n"
	.string "Because I know they've met you.\p"
	.string "They're always watching the forest,\n"
	.string "even when you don't think so.$"

ThymeForest_NinjaBoy_Taneguchi_Text_0:
# 160 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Intruder! What are you doing in our\n"
	.string "forest?$"

ThymeForest_NinjaBoy_Taneguchi_Text_1:
# 161 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Just wait 'til the Leader hears about\n"
	.string "this…$"

ThymeForest_NinjaBoy_Taneguchi_Text_2:
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I'm keeping watch over the Pokémon.\n"
	.string "Don't cause any trouble!$"

ThymeForest_HexManiac_Ginger_Text_0:
# 171 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Looking for something…?$"

ThymeForest_HexManiac_Ginger_Text_1:
# 172 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It wasn't me, was it?$"

ThymeForest_HexManiac_Ginger_Text_2:
# 173 "data/maps/ThymeForest_Back/scripts.pory"
	.string "The forest is yet deeper than this.\p"
	.string "But you… I don't think you should go\n"
	.string "there yet.$"

ThymeForest_Birdman_Text_0:
# 186 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, trainer, could you give me a hand?$"

ThymeForest_Birdman_Chatter_Text_0:
# 192 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}Wingull and I thought we heard\n"
	.string "something out here…\p"
	.string "But next we knew it, we'd gotten\n"
	.string "separated from the tour group.\p"
	.string "Wingull must've seen something then,\n"
	.string "'cuz he started panicking…\p"
	.string "But there's nothing like a good battle\n"
	.string "to calm down, so thanks!\p"
	.string "You're that kid from the tour group,\n"
	.string "right? Get separated from your Mom…?\p"
	.string "Well, you look like you can handle\n"
	.string "yourself, but have this anyway.$"

ThymeForest_Birdman_Chatter_Text_1:
# 200 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}Things like that aren't much use when\n"
	.string "you only have Pokémon, haha!$"

ThymeForest_PhantumpThank_Text_0:
# 345 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} received a Magic Seed!$"

ThymeForest_PhantumpThank_Text_1:
# 347 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} put the Magic Seed in the\n"
	.string "PANTS POCKET.$"

ThymeForest_Beauty_Text_0:
# 362 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Oh, it's you! From the raffle, right?\p"
	.string "What are you doing all the way out\n"
	.string "here…?\p"
	.string "Hm? Me? Well, I just thought those\n"
	.string "trees were a bit strange,\l"
	.string "so I came to investigate…\p"
	.string "I-I mean, to like, take a walk, you know?\p"
	.string "Totes, everyone loves- {PAUSE 8}uh,{PAUSE 8} walking in\n"
	.string "this mushroom-filled forest…\p"
	.string "But you know, some Grass Pokémon can\n"
	.string "control the forestry around us,\l"
	.string "so keep an eye out!$"

ThymeForest_Beauty_Text_1:
# 376 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It's an old tree… dirt looks dug up, but\n"
	.string "the roots are firmly planted…\p"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}She's busy with her walk.$"
