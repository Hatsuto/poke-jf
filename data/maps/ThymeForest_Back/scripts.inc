ThymeForest_Back_MapScripts::
# 31 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, ThymeForest_Back_TreeBlock
# 32 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThymeForest_Back_TrialSetup
# 33 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, ThymeForest_Back_FromBattle
	.byte 0


ThymeForest_Back_TreeBlock::
# 38 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5, 0x1E, 0x1
# 39 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5, 0x1F, 0x1
# 40 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5 + 1, 0x26, 0x1
# 41 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5 + 1, 0x27, 0x1
# 44 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Back_TreeBlock_1
	return

ThymeForest_Back_TreeBlock_1:
# 46 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x1E, 0x1
# 47 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x1F, 0x1
# 48 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x26, 0x1
# 49 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x27, 0x1
	return


ThymeForest_Back_TrialSetup::
# 55 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x12
	goto_if_lt ThymeForest_Back_TrialSetup_1
	return

ThymeForest_Back_TrialSetup_1:
# 57 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_UP
# 58 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_WINGULL, 9, 12
# 59 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 9, 12
# 60 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_2
	return


ThymeForest_Back_FromBattle::
# 66 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_4, ThymeForest_Back_FromBattle_1
	return

ThymeForest_Back_FromBattle_1:
# 68 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x01, 0
# 69 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x01, 0
# 70 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x04, 0
# 71 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x04, 0
# 72 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_4
	return


ThymeForest_BackEntrance_Left::
# 82 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_1
# 83 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BackEntrance
	return


ThymeForest_BackEntrance::
# 88 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 90 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_0, MSGBOX_AUTOCLOSE
# 93 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 94 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_1, ThymeForest_SentretRun_1
# 95 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 96 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 97 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 98 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_1, ThymeForest_PhantumpPursue_1
# 99 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 101 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_1, MSGBOX_AUTOCLOSE
# 102 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 103 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_1, ThymeForest_BackEntrance_2
# 109 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move1
ThymeForest_BackEntrance_1:
# 111 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 114 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_1
# 115 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_1
# 117 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_2, MSGBOX_AUTOCLOSE
# 124 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x11
# 126 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BackEntrance_2:
# 105 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move2
	goto ThymeForest_BackEntrance_1


# 129 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_1:
# 131 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
	step_end

# 136 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_1:
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

# 142 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move1:
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 145 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 146 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

# 148 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move2:
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 151 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 151 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 153 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 154 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 155 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

ThymeForest_BackEntrance_Teryn::
# 160 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 161 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Teryn_Text_0, MSGBOX_NPC
# 165 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Lady::
# 174 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 175 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 176 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x20
	goto_if_lt ThymeForest_Lady_3
ThymeForest_Lady_2:
# 207 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_6, MSGBOX_NPC
	return

ThymeForest_Lady_1:
# 178 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_2, 0
	goto_if_eq ThymeForest_Lady_7
# 185 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_1
ThymeForest_Lady_6:
# 188 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_INNERTHYME_STATE
# 190 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x11, ThymeForest_Lady_12
# 193 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x12, ThymeForest_Lady_13
# 196 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x13, ThymeForest_Lady_14
ThymeForest_Lady_10:
# 201 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_5, MSGBOX_AUTOCLOSE
# 202 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Lady_3:
# 176 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, VAR_TEMP_2
	goto_if_gt ThymeForest_Lady_1
	goto ThymeForest_Lady_2

ThymeForest_Lady_7:
# 180 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_0
	goto ThymeForest_Lady_6

ThymeForest_Lady_12:
# 191 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_2
	goto ThymeForest_Lady_10

ThymeForest_Lady_13:
# 194 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_3
	goto ThymeForest_Lady_10

ThymeForest_Lady_14:
# 197 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_4
	goto ThymeForest_Lady_10


ThymeForest_NinjaBoy_Taneguchi::
# 220 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_TANEGUCHI, ThymeForest_NinjaBoy_Taneguchi_Text_0, ThymeForest_NinjaBoy_Taneguchi_Text_1
# 223 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_NinjaBoy_Taneguchi_Text_2, MSGBOX_NPC
	end


ThymeForest_HexManiac_Ginger::
# 231 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_GINGER, ThymeForest_HexManiac_Ginger_Text_0, ThymeForest_HexManiac_Ginger_Text_1
# 234 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HexManiac_Ginger_Text_2, MSGBOX_NPC
	end


ThymeForest_Birdman_Temp::
# 245 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 246 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 247 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Temp_Text_0, MSGBOX_NPC
	end


ThymeForest_Birdman::
# 253 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 254 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 255 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_0
# 261 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 262 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Wingull::
# 268 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 269 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 270 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_BIRDFIGHT, ThymeForest_Wingull_1
# 280 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_QuestionMark
# 281 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 282 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Wingull_1:
# 272 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 273 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_ExclamationMark
# 274 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 276 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_Fletchling::
# 289 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 290 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 291 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 292 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 293 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 294 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 295 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 297 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_BirdFight:
# 301 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 302 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 305 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_BirdFight_2
# 323 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_3
# 344 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceDown
# 345 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceDown
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 347 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
# 348 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 349 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_1:
# 351 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 354 "data/maps/ThymeForest_Back/scripts.pory"
	setwildbattle SPECIES_WINGULL, 9, ITEM_NONE, SPECIES_FLETCHLING, 8, ITEM_NONE
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 356 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x12
# 357 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_NO_CAPTURE
# 358 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_2
# 359 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SWIFT
# 360 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SWIFT_TEMP
# 362 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 363 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 365 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, ThymeForest_WingullReturn
# 366 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, ThymeForest_BirdFly
# 367 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 368 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, ThymeForest_BirdFly
# 369 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 370 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_8
# 376 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Right
ThymeForest_BirdFight_7:
# 378 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 379 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 6, 13
# 380 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_RIGHT
# 381 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 382 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_PhantumpThank
# 384 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BirdFight_2:
# 307 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_1
	goto_if_ne ThymeForest_BirdFight_12
ThymeForest_BirdFight_11:
# 319 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceLeft
# 320 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 321 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_3:
# 325 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_3
	goto_if_ne ThymeForest_BirdFight_15
ThymeForest_BirdFight_14:
# 337 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceRight
# 338 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 339 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_8:
# 372 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Down
	goto ThymeForest_BirdFight_7

ThymeForest_BirdFight_12:
# 309 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_18
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
ThymeForest_BirdFight_17:
# 317 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_11

ThymeForest_BirdFight_15:
# 327 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_22
# 333 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_21:
# 335 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_14

ThymeForest_BirdFight_18:
# 311 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_17

ThymeForest_BirdFight_22:
# 329 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_21


# 387 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly:
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 391 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Down:
# 393 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 393 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 393 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 393 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 393 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 393 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 393 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 395 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Right:
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 399 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_WingullReturn:
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 402 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 402 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 402 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 402 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 404 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_PhantumpThank:
# 408 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_PhantumpThank_2
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_lt ThymeForest_PhantumpThank_3
# 418 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_PhantumpThank_4
ThymeForest_PhantumpThank_1:
# 423 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 424 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FacePlayer
# 425 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 426 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 427 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 428 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 429 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 431 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Vanish
# 432 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 433 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_BIRDS_PHANTUMP
# 434 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_1
# 435 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_2
# 436 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_3
# 437 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 440 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_lt ThymeForest_PhantumpThank_9
# 445 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_gt ThymeForest_PhantumpThank_10
ThymeForest_PhantumpThank_8:
# 451 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_0
# 453 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 1, ThymeForest_PhantumpThank_15
# 455 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 2, ThymeForest_PhantumpThank_16
# 457 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 3, ThymeForest_PhantumpThank_17
# 459 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 4, ThymeForest_PhantumpThank_18
# 461 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 5, ThymeForest_PhantumpThank_19
# 464 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_PhantumpThank_13:
# 466 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 468 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 469 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_2
# 470 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_2
# 473 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_2, MSGBOX_AUTOCLOSE
# 481 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 482 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 483 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceUp
# 484 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 485 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 486 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 488 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_FLEE
# 489 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_2, ThymeForest_SentretRun_2
# 490 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2a
# 491 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement LOCALID_TF_PHANTUMP_2
# 492 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 493 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2b
# 494 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 496 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_2
# 497 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_2
# 498 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_1
# 500 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceRight
# 501 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 502 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 504 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_3, MSGBOX_AUTOCLOSE
# 507 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_PhantumpThank_2:
# 410 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Move
# 411 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_3:
# 415 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkLeft
# 416 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_4:
# 420 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkRight
# 421 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_9:
# 442 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 443 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_10:
# 447 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 448 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_15:
# 454 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_16:
# 456 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_2
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_17:
# 458 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_3
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_18:
# 460 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_4
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_19:
# 462 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_5
	goto ThymeForest_PhantumpThank_13


# 510 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Move:
# 512 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 512 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 514 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Vanish:
# 517 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 518 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 519 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 520 "data/maps/ThymeForest_Back/scripts.pory"
	delay_4
# 521 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 522 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 523 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 524 "data/maps/ThymeForest_Back/scripts.pory"
	delay_4
# 527 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 528 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 529 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 530 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 531 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 533 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 535 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 537 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 538 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 541 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 543 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 545 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 546 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 547 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 549 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 552 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 555 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 556 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 558 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
	step_end

# 560 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_2:
# 562 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 562 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 564 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_3:
# 566 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 566 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 566 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 568 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_4:
# 570 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 570 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 570 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 570 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 572 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_5:
# 574 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 574 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 574 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 574 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 574 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 576 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_2:
# 578 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 578 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 582 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2a:
# 584 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 584 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 584 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 586 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2b:
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 589 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 589 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_Beauty::
# 596 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Beauty_1
# 626 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_2, MSGBOX_NPC
	return

ThymeForest_Beauty_1:
# 598 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker SP_NAME_LADY
# 599 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_3, ThymeForest_Beauty_4
# 617 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 618 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_1
# 620 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Beauty_4:
# 601 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 602 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 603 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_3
# 604 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_0
# 610 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_FaceRight
# 611 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 612 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_HiddenSentret::
# 633 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 634 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 635 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_3
# 636 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 637 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, Common_Movement_ExclamationMark
# 638 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 640 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 641 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, CRY_MODE_ENCOUNTER
# 642 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_0
# 643 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_1
# 644 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 645 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 646 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 648 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3a
# 649 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 650 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 651 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 652 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_ExclamationMark
# 653 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 655 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3b
# 656 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Confused
# 657 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 659 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 660 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_Phantump_HopInPlace
# 661 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 662 "data/maps/ThymeForest_Back/scripts.pory"
	delay 8
# 663 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 664 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_Phantump_HopInPlace
# 665 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 667 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 668 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 669 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_2
# 670 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_3
# 671 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 672 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 673 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 674 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 676 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 677 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3c
# 678 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Scared
# 679 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_le ThymeForest_HiddenSentret_2
# 685 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3b
ThymeForest_HiddenSentret_1:
# 687 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_TREVENANT, CRY_MODE_ENCOUNTER
# 688 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8004, 0
# 689 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8005, 3
# 690 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8006, 10
# 691 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8007, 3
# 692 "data/maps/ThymeForest_Back/scripts.pory"
	special ShakeCamera
# 693 "data/maps/ThymeForest_Back/scripts.pory"
	waitstate
# 694 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 696 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 699 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_3
# 700 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_3
# 702 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkInPlaceRight
# 703 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 704 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_4, MSGBOX_AUTOCLOSE
# 707 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_4
# 708 "data/maps/ThymeForest_Back/scripts.pory"
	setwilddoubleflag
# 709 "data/maps/ThymeForest_Back/scripts.pory"
	createmon 1, 0, SPECIES_TREVENANT, 10
# 711 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 712 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x13
# 713 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_2
# 714 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_4
# 716 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 717 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 718 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 719 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 721 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 8
	goto_if_lt ThymeForest_HiddenSentret_6
# 725 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_gt ThymeForest_HiddenSentret_7
# 731 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_HiddenSentret_5:
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 734 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkRight
# 735 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 737 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_5, MSGBOX_AUTOCLOSE
# 744 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_MapleToPlayer
# 745 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 747 "data/maps/ThymeForest_Back/scripts.pory"
	giveitem ITEM_GREAT_BALL, 5
# 749 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_6, MSGBOX_AUTOCLOSE
# 753 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_HiddenSentret_2:
# 681 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3a
	goto ThymeForest_HiddenSentret_1

ThymeForest_HiddenSentret_6:
# 723 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Above
	goto ThymeForest_HiddenSentret_5

ThymeForest_HiddenSentret_7:
# 727 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Right
	goto ThymeForest_HiddenSentret_5


# 756 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3a:
# 758 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 758 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 758 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 758 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 760 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3b:
# 762 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 762 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 764 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_HopInPlace:
# 766 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_up
	step_end

# 768 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3c:
# 770 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 771 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 771 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 772 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 773 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 774 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 774 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 774 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 774 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 776 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Confused:
# 778 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 780 "data/maps/ThymeForest_Back/scripts.pory"
	emote_question_mark
	step_end

# 782 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Scared:
# 784 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 785 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 786 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 787 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 788 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_left
# 789 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
	step_end

# 791 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3a:
# 793 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 794 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 795 "data/maps/ThymeForest_Back/scripts.pory"
	jump_right
# 796 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 797 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 800 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3b:
# 802 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 803 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 804 "data/maps/ThymeForest_Back/scripts.pory"
	jump_up
# 805 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 806 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 807 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 807 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 810 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Above:
# 812 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 813 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 815 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Right:
# 817 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 817 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 819 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_MapleToPlayer:
# 821 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
# 821 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
	step_end

ThymeForest_Back_SentretFound::
# 826 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 827 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 828 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, Common_Movement_ExclamationMark
# 829 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 831 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 21
	goto_if_eq ThymeForest_Back_SentretFound_2
# 838 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 54
	goto_if_eq ThymeForest_Back_SentretFound_3
# 845 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 26
	goto_if_eq ThymeForest_Back_SentretFound_4
# 854 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4a
# 855 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 856 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4b
ThymeForest_Back_SentretFound_1:
# 859 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 860 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_4
# 861 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x14
# 863 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_SentretFound_2:
# 833 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1a
# 834 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 835 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 836 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_3:
# 840 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2a
# 841 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 842 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_4:
# 847 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3a
# 848 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 849 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 850 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3b
	goto ThymeForest_Back_SentretFound_1


ThymeForest_Back_SeedAppear:
# 868 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SEED
# 869 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SEED
	return


# 872 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1a:
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 875 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 875 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 876 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 877 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
	step_end

# 879 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1b:
# 881 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 882 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 883 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 883 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 883 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 884 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 885 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 885 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 885 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 885 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
	step_end

# 887 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2a:
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 890 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 890 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 891 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 892 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 893 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 895 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2b:
# 897 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 898 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 900 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 901 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 902 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 902 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 902 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 902 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

# 904 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3a:
# 906 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 907 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 907 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 908 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 909 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 910 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 912 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3b:
# 914 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 914 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 914 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 915 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 916 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 916 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 916 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 918 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_4a:
# 920 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 921 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 921 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 922 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 923 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 924 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 926 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_4b:
# 928 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 929 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 930 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 930 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 930 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

ThymeForest_Back_Seed::
# 936 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 937 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SEED
# 938 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 939 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 940 "data/maps/ThymeForest_Back/scripts.pory"
	fadeoutbgm 1
# 941 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 943 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 944 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_GRUNT
# 945 "data/maps/ThymeForest_Back/scripts.pory"
	waitbuttonpress
# 946 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 948 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_eq ThymeForest_Back_Seed_2
# 952 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 58
	goto_if_eq ThymeForest_Back_Seed_3
# 956 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 23
	goto_if_eq ThymeForest_Back_Seed_4
ThymeForest_Back_Seed_1:
# 961 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 963 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 964 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 965 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 966 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
# 967 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_0
# 968 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 99, 99
# 969 "data/maps/ThymeForest_Back/scripts.pory"
	delay 8
# 970 "data/maps/ThymeForest_Back/scripts.pory"
	waitbuttonpress
# 971 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 972 "data/maps/ThymeForest_Back/scripts.pory"
	fadedefaultbgm
# 974 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Seed_2:
# 950 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 56, 27
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_3:
# 954 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 58, 27
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_4:
# 958 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 57, 27
	goto ThymeForest_Back_Seed_1


ThymeForest_BackEntrance_Text_0:
# 90 "data/maps/ThymeForest_Back/scripts.pory"
	.string "H-Hey now, hold on you two!!$"

ThymeForest_BackEntrance_Text_1:
# 101 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hey! Wait, come back…! Aw, nuts…$"

ThymeForest_BackEntrance_Text_2:
# 117 "data/maps/ThymeForest_Back/scripts.pory"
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

ThymeForest_BackEntrance_Teryn_Text_0:
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Sorry to make you come all the way out\n"
	.string "here…\p"
	.string "If anyone else follows, I'll let them\n"
	.string "know you're on the case!$"

ThymeForest_Lady_Text_0:
# 180 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Oh, hello. Are you lost in these woods?\p"
	.string "Hm? You're looking for a phantump…?\n"
	.string "Oh. I understand.$"

ThymeForest_Lady_Text_1:
# 185 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hello again. Have you not found what\n"
	.string "you're looking for?$"

ThymeForest_Lady_Text_2:
# 191 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw one of those children\n"
	.string "fly to the {COLOR RED}west side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_3:
# 194 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw that child fly to the\n"
	.string "{COLOR RED}east side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_4:
# 197 "data/maps/ThymeForest_Back/scripts.pory"
	.string "They have not come back this way since\n"
	.string "I saw them flee {COLOR RED}east{COLOR DARK_GRAY}.\l"
	.string "Perhaps you are nearing the end of your\l"
	.string "chase.$"

ThymeForest_Lady_Text_5:
# 201 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Good luck on your trial!$"

ThymeForest_Lady_Text_6:
# 207 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Have you met our Leader yet?\n"
	.string "Because I know they've met you.\p"
	.string "They're always watching the forest,\n"
	.string "even when you don't think so.$"

ThymeForest_NinjaBoy_Taneguchi_Text_0:
# 221 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Intruder! What are you doing in our\n"
	.string "forest?$"

ThymeForest_NinjaBoy_Taneguchi_Text_1:
# 222 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Just wait 'til the Leader hears about\n"
	.string "this…$"

ThymeForest_NinjaBoy_Taneguchi_Text_2:
# 223 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I'm keeping watch over the Pokémon.\n"
	.string "Don't cause any trouble!$"

ThymeForest_HexManiac_Ginger_Text_0:
# 232 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Looking for something…?$"

ThymeForest_HexManiac_Ginger_Text_1:
# 233 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It wasn't me, was it?$"

ThymeForest_HexManiac_Ginger_Text_2:
# 234 "data/maps/ThymeForest_Back/scripts.pory"
	.string "The forest is yet deeper than this.\p"
	.string "But you… I don't think you should go\n"
	.string "there yet.$"

ThymeForest_Birdman_Temp_Text_0:
# 247 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, trainer, could you give me a hand?$"

ThymeForest_Birdman_Text_0:
# 255 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}Wingull and I thought we heard\n"
	.string "something out here…\p"
	.string "But next we knew it, we'd gotten\n"
	.string "separated from the tour group.\p"
	.string "One thing led to another, and Wingull\n"
	.string "got all riled up…\p"
	.string "But there's nothing like a good battle\n"
	.string "to calm down, so thanks!\p"
	.string "You're that kid from the tour group,\n"
	.string "right? Get separated from your Mom…?\p"
	.string "Wingull and I can find our way back, so\n"
	.string "don't worry about us!$"

ThymeForest_PhantumpThank_Text_0:
# 427 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} received a Magic Seed!$"

ThymeForest_PhantumpThank_Text_1:
# 429 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} put the Magic Seed in the\n"
	.string "PANTS POCKET.$"

ThymeForest_PhantumpThank_Text_2:
# 473 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, sorry for the trouble!\p"
	.string "Wingull can be excitable, couldn't help\n"
	.string "himself around other birds…\p"
	.string "{SPEAKER NAME_BIRDMAN}Say, you're from the tour, aren't you?\n"
	.string "The name's Swift! I sort of…\l"
	.string "got a little lost on the way to Thyme.\p"
	.string "What's that? You're asking if I've seen\n"
	.string "another Phantump…?$"

ThymeForest_PhantumpThank_Text_3:
# 504 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}…{PAUSE 8} …{PAUSE 8} 'spose you got your answer, huh?\n"
	.string "Better hustle!$"

ThymeForest_Beauty_Text_0:
# 604 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}Oh, it's you! From the raffle, right?\p"
	.string "What are you doing all the way out\n"
	.string "here…?\p"
	.string "Hm? Me? Well, I just thought those\n"
	.string "trees were a bit strange,\l"
	.string "so I came to investigate…\p"
	.string "I-I mean, to like, take a walk, you know?\p"
	.string "Totes, everyone loves- {PAUSE 8}uh,{PAUSE 8} a walk\n"
	.string "through a mushroom-filled forest…\p"
	.string "But you know, some Grass Pokémon can\n"
	.string "control the forestry around us,\l"
	.string "so keep an eye out!$"

ThymeForest_Beauty_Text_1:
# 618 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}It's an old tree… dirt looks dug up, but\n"
	.string "the roots are firmly planted…\p"
	.string "{SPEAKER NAME_NONE}{COLOR LIGHT_GRAY}{SHADOW WHITE}She's busy with her walk.$"

ThymeForest_Beauty_Text_2:
# 626 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}If this forest is home to Trevenant, it\n"
	.string "might explain the road block.\p"
	.string "But why would they go so far…?\n"
	.string "Something still doesn't add up, don't\l"
	.string "you think?$"

ThymeForest_HiddenSentret_Text_0:
# 642 "data/maps/ThymeForest_Back/scripts.pory"
	.string "SENTRET$"

ThymeForest_HiddenSentret_Text_1:
# 643 "data/maps/ThymeForest_Back/scripts.pory"
	.string "?!!$"

ThymeForest_HiddenSentret_Text_2:
# 669 "data/maps/ThymeForest_Back/scripts.pory"
	.string "PHANTUMP$"

ThymeForest_HiddenSentret_Text_3:
# 670 "data/maps/ThymeForest_Back/scripts.pory"
	.string "!!!$"

ThymeForest_HiddenSentret_Text_4:
# 704 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}{PLAYER}!! It's a Trevenant!!\p"
	.string "Be careful! {COLOR RED}Ghosts are immune to\n"
	.string "normal-type attacks!$"

ThymeForest_HiddenSentret_Text_5:
# 737 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}Phew…good, you chased it off. It must\n"
	.string "have thought we were after its young!\p"
	.string "…I mean… whoa, that was totally crazy!\p"
	.string "That could've ruined our whole\n"
	.string "vacation, for reals!\p"
	.string "{SPEAKER NAME_BEAUTY}I'm Maple, by the way. Just Maple.\n"
	.string "…I overheard your name from your\l"
	.string "mother, to be honest.\p"
	.string "But hey, I seriously owe you, so maybe\n"
	.string "you could take these and call it even?$"

ThymeForest_HiddenSentret_Text_6:
# 749 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}Different Pokéballs have different\n"
	.string "efficacies…\p"
	.string "Ahem. They all work a little different,\n"
	.string "so keep it up!\p"
	.string "And hey, I won't tell anyone you\n"
	.string "wandered out this far if you do the\l"
	.string "same, okay?$"

ThymeForest_Back_Seed_Text_0:
# 967 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hey, {PLAYER}!!$"
