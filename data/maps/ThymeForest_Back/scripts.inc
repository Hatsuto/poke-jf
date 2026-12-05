ThymeForest_Back_MapScripts::
# 30 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, ThymeForest_Back_TreeBlock
# 31 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThymeForest_Back_TrialSetup
# 32 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, ThymeForest_Back_FromBattle
	.byte 0


ThymeForest_Back_TreeBlock::
# 37 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5, 0x1E, 0x1
# 38 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5, 0x1F, 0x1
# 39 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5 + 1, 0x26, 0x1
# 40 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5 + 1, 0x27, 0x1
# 43 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Back_TreeBlock_1
	return

ThymeForest_Back_TreeBlock_1:
# 45 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x1E, 0x1
# 46 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x1F, 0x1
# 47 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x26, 0x1
# 48 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x27, 0x1
	return


ThymeForest_Back_TrialSetup::
# 54 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x12
	goto_if_lt ThymeForest_Back_TrialSetup_1
	return

ThymeForest_Back_TrialSetup_1:
# 56 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_UP
# 57 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_WINGULL, 9, 12
# 58 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 9, 12
# 59 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_2
	return


ThymeForest_Back_FromBattle::
# 65 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_4, ThymeForest_Back_FromBattle_1
	return

ThymeForest_Back_FromBattle_1:
# 67 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x01, 0
# 68 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x01, 0
# 69 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x04, 0
# 70 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x04, 0
# 71 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_4
	return


ThymeForest_BackEntrance_Left::
# 81 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_1
# 82 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BackEntrance
	return


ThymeForest_BackEntrance::
# 87 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 89 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_0, MSGBOX_AUTOCLOSE
# 92 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 93 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_1, ThymeForest_SentretRun_1
# 94 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 95 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 96 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 97 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_1, ThymeForest_PhantumpPursue_1
# 98 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 100 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_1, MSGBOX_AUTOCLOSE
# 101 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 102 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_1, ThymeForest_BackEntrance_2
# 108 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move1
ThymeForest_BackEntrance_1:
# 110 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 111 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_1
# 114 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_1
# 116 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_2, MSGBOX_AUTOCLOSE
# 123 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x11
# 125 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BackEntrance_2:
# 104 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move2
	goto ThymeForest_BackEntrance_1


# 128 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_1:
# 130 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 131 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
	step_end

# 135 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_1:
# 137 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

# 141 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move1:
# 143 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 145 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

# 147 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move2:
# 149 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 151 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 153 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 154 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

ThymeForest_BackEntrance_Teryn::
# 159 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 160 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 161 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Teryn_Text_0, MSGBOX_NPC
# 164 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Lady::
# 173 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 174 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 175 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x20
	goto_if_lt ThymeForest_Lady_3
ThymeForest_Lady_2:
# 206 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_6, MSGBOX_NPC
	return

ThymeForest_Lady_1:
# 177 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_2, 0
	goto_if_eq ThymeForest_Lady_7
# 184 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_1
ThymeForest_Lady_6:
# 187 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_INNERTHYME_STATE
# 189 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x11, ThymeForest_Lady_12
# 192 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x12, ThymeForest_Lady_13
# 195 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x13, ThymeForest_Lady_14
ThymeForest_Lady_10:
# 200 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_5, MSGBOX_AUTOCLOSE
# 201 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Lady_3:
# 175 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, VAR_TEMP_2
	goto_if_gt ThymeForest_Lady_1
	goto ThymeForest_Lady_2

ThymeForest_Lady_7:
# 179 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_0
	goto ThymeForest_Lady_6

ThymeForest_Lady_12:
# 190 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_2
	goto ThymeForest_Lady_10

ThymeForest_Lady_13:
# 193 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_3
	goto ThymeForest_Lady_10

ThymeForest_Lady_14:
# 196 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_4
	goto ThymeForest_Lady_10


ThymeForest_NinjaBoy_Taneguchi::
# 219 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_TANEGUCHI, ThymeForest_NinjaBoy_Taneguchi_Text_0, ThymeForest_NinjaBoy_Taneguchi_Text_1
# 222 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_NinjaBoy_Taneguchi_Text_2, MSGBOX_NPC
	end


ThymeForest_HexManiac_Ginger::
# 230 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_GINGER, ThymeForest_HexManiac_Ginger_Text_0, ThymeForest_HexManiac_Ginger_Text_1
# 233 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HexManiac_Ginger_Text_2, MSGBOX_NPC
	end


ThymeForest_Birdman_Temp::
# 244 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 245 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 246 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Temp_Text_0, MSGBOX_NPC
	end


ThymeForest_Birdman::
# 252 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 253 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 254 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_0
# 260 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 261 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Wingull::
# 267 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 268 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 269 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_BIRDFIGHT, ThymeForest_Wingull_1
# 279 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_QuestionMark
# 280 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 281 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Wingull_1:
# 271 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 272 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_ExclamationMark
# 273 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 275 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_Fletchling::
# 288 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 289 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 290 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 291 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 292 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 293 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 294 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 296 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_BirdFight:
# 300 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 301 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 304 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_BirdFight_2
# 322 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_3
# 343 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceDown
# 344 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceDown
# 345 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
# 347 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 348 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_1:
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 353 "data/maps/ThymeForest_Back/scripts.pory"
	setwildbattle SPECIES_WINGULL, 9, ITEM_NONE, SPECIES_FLETCHLING, 8, ITEM_NONE
# 354 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x12
# 356 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_NO_CAPTURE
# 357 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_2
# 358 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SWIFT
# 359 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SWIFT_TEMP
# 361 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 362 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 364 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, ThymeForest_WingullReturn
# 365 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, ThymeForest_BirdFly
# 366 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 367 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, ThymeForest_BirdFly
# 368 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 369 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_8
# 375 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Right
ThymeForest_BirdFight_7:
# 377 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 378 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 6, 13
# 379 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_RIGHT
# 380 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 381 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_PhantumpThank
# 383 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BirdFight_2:
# 306 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_1
	goto_if_ne ThymeForest_BirdFight_12
ThymeForest_BirdFight_11:
# 318 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceLeft
# 319 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 320 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_3:
# 324 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_3
	goto_if_ne ThymeForest_BirdFight_15
ThymeForest_BirdFight_14:
# 336 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceRight
# 337 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 338 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_8:
# 371 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Down
	goto ThymeForest_BirdFight_7

ThymeForest_BirdFight_12:
# 308 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_18
# 314 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
ThymeForest_BirdFight_17:
# 316 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_11

ThymeForest_BirdFight_15:
# 326 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_22
# 332 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_21:
# 334 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_14

ThymeForest_BirdFight_18:
# 310 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_17

ThymeForest_BirdFight_22:
# 328 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_21


# 386 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly:
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 390 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Down:
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 394 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Right:
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 398 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_WingullReturn:
# 400 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 400 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 402 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 402 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 402 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_PhantumpThank:
# 407 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_PhantumpThank_2
# 412 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_lt ThymeForest_PhantumpThank_3
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_PhantumpThank_4
ThymeForest_PhantumpThank_1:
# 422 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 423 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FacePlayer
# 424 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 425 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 426 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 427 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 428 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 430 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Vanish
# 431 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 432 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_BIRDS_PHANTUMP
# 433 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_1
# 434 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_2
# 435 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_3
# 436 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 439 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_lt ThymeForest_PhantumpThank_9
# 444 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_gt ThymeForest_PhantumpThank_10
ThymeForest_PhantumpThank_8:
# 450 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_0
# 452 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 1, ThymeForest_PhantumpThank_15
# 454 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 2, ThymeForest_PhantumpThank_16
# 456 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 3, ThymeForest_PhantumpThank_17
# 458 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 4, ThymeForest_PhantumpThank_18
# 460 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 5, ThymeForest_PhantumpThank_19
# 463 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_PhantumpThank_13:
# 465 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 467 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 468 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_2
# 469 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_2
# 472 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_2, MSGBOX_AUTOCLOSE
# 480 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 481 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 482 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceUp
# 483 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 484 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 485 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 487 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_FLEE
# 488 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_2, ThymeForest_SentretRun_2
# 489 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2a
# 490 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement LOCALID_TF_PHANTUMP_2
# 491 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 492 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2b
# 493 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 495 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_2
# 496 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_2
# 497 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE
# 499 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceRight
# 500 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 501 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 503 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_3, MSGBOX_AUTOCLOSE
# 506 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_PhantumpThank_2:
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Move
# 410 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_3:
# 414 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkLeft
# 415 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_4:
# 419 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkRight
# 420 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_9:
# 441 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 442 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_10:
# 446 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 447 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_15:
# 453 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_16:
# 455 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_2
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_17:
# 457 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_3
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_18:
# 459 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_4
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_19:
# 461 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_5
	goto ThymeForest_PhantumpThank_13


# 509 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Move:
# 511 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 511 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 513 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Vanish:
# 516 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 517 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 518 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 519 "data/maps/ThymeForest_Back/scripts.pory"
	delay_4
# 520 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 521 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 522 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 523 "data/maps/ThymeForest_Back/scripts.pory"
	delay_4
# 526 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 527 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 528 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 529 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 530 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 531 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 533 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 535 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 537 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 541 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 543 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 545 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 546 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 547 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 549 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 552 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 555 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 557 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
	step_end

# 559 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_2:
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 563 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_3:
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 567 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_4:
# 569 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 569 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 569 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 569 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 571 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_5:
# 573 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 573 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 573 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 573 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 573 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 575 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_2:
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 578 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 581 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2a:
# 583 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 583 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 583 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 585 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2b:
# 587 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 589 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_Beauty::
# 595 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Beauty_1
# 625 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_2, MSGBOX_NPC
	return

ThymeForest_Beauty_1:
# 597 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker SP_NAME_LADY
# 598 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_3, ThymeForest_Beauty_4
# 616 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 617 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_1
# 619 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Beauty_4:
# 600 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 601 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 602 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_3
# 603 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_0
# 609 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_FaceRight
# 610 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 611 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_HiddenSentret::
# 632 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 633 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 634 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_3
# 635 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 636 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, Common_Movement_ExclamationMark
# 637 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 639 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 640 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, CRY_MODE_ENCOUNTER
# 641 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_0
# 642 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_1
# 643 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 644 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 645 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 647 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3a
# 648 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 649 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 650 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 651 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_ExclamationMark
# 652 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 654 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3b
# 655 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Confused
# 656 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 658 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 659 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_Phantump_HopInPlace
# 660 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 661 "data/maps/ThymeForest_Back/scripts.pory"
	delay 8
# 662 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 663 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_Phantump_HopInPlace
# 664 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 666 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 667 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 668 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_2
# 669 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_3
# 670 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 671 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 672 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 673 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 675 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 676 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3c
# 677 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Scared
# 678 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_le ThymeForest_HiddenSentret_2
# 684 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3b
ThymeForest_HiddenSentret_1:
# 686 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_TREVENANT, CRY_MODE_ENCOUNTER
# 687 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8004, 0
# 688 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8005, 3
# 689 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8006, 10
# 690 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8007, 3
# 691 "data/maps/ThymeForest_Back/scripts.pory"
	special ShakeCamera
# 692 "data/maps/ThymeForest_Back/scripts.pory"
	waitstate
# 693 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 695 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 698 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_3
# 699 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_3
# 701 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkInPlaceRight
# 702 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 703 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_4, MSGBOX_AUTOCLOSE
# 706 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_4
# 707 "data/maps/ThymeForest_Back/scripts.pory"
	setwilddoubleflag
# 708 "data/maps/ThymeForest_Back/scripts.pory"
	createmon 1, 0, SPECIES_TREVENANT, 10
# 710 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 712 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x13
# 713 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 8
	goto_if_lt ThymeForest_HiddenSentret_6
# 717 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_gt ThymeForest_HiddenSentret_7
# 723 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_HiddenSentret_5:
# 725 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 726 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkRight
# 727 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 729 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_5, MSGBOX_AUTOCLOSE
# 736 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_MapleToPlayer
# 737 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 739 "data/maps/ThymeForest_Back/scripts.pory"
	giveitem ITEM_GREAT_BALL, 5
# 741 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_6, MSGBOX_AUTOCLOSE
# 745 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_HiddenSentret_2:
# 680 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3a
	goto ThymeForest_HiddenSentret_1

ThymeForest_HiddenSentret_6:
# 715 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Above
	goto ThymeForest_HiddenSentret_5

ThymeForest_HiddenSentret_7:
# 719 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Right
	goto ThymeForest_HiddenSentret_5


# 748 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3a:
# 750 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 750 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 750 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 750 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 752 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3b:
# 754 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 754 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 756 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_HopInPlace:
# 758 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_up
	step_end

# 760 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3c:
# 762 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 763 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 763 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 764 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 766 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 766 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 766 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 766 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 768 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Confused:
# 770 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 771 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 772 "data/maps/ThymeForest_Back/scripts.pory"
	emote_question_mark
	step_end

# 774 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Scared:
# 776 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 777 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 778 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 780 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_left
# 781 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
	step_end

# 783 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3a:
# 785 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 786 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 787 "data/maps/ThymeForest_Back/scripts.pory"
	jump_right
# 788 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 789 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 790 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 790 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 790 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 790 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 790 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 790 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 792 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3b:
# 794 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 795 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 796 "data/maps/ThymeForest_Back/scripts.pory"
	jump_up
# 797 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 799 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 799 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 802 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Above:
# 804 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 805 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 807 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Right:
# 809 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 809 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 811 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_MapleToPlayer:
# 813 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
# 813 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
	step_end

ThymeForest_BackEntrance_Text_0:
# 89 "data/maps/ThymeForest_Back/scripts.pory"
	.string "H-Hey now, hold on you two!!$"

ThymeForest_BackEntrance_Text_1:
# 100 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hey! Wait, come back…! Aw, nuts…$"

ThymeForest_BackEntrance_Text_2:
# 116 "data/maps/ThymeForest_Back/scripts.pory"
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
# 161 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Sorry to make you come all the way out\n"
	.string "here…\p"
	.string "If anyone else follows, I'll let them\n"
	.string "know you're on the case!$"

ThymeForest_Lady_Text_0:
# 179 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Oh, hello. Are you lost in these woods?\p"
	.string "Hm? You're looking for a phantump…?\n"
	.string "Oh. I understand.$"

ThymeForest_Lady_Text_1:
# 184 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hello again. Have you not found what\n"
	.string "you're looking for?$"

ThymeForest_Lady_Text_2:
# 190 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw one of those children\n"
	.string "fly to the {COLOR RED}west side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_3:
# 193 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw that child fly to the\n"
	.string "{COLOR RED}east side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_4:
# 196 "data/maps/ThymeForest_Back/scripts.pory"
	.string "They have not come back this way since\n"
	.string "I saw them flee {COLOR RED}east{COLOR DARK_GRAY}.\l"
	.string "Perhaps you are nearing the end of your\l"
	.string "chase.$"

ThymeForest_Lady_Text_5:
# 200 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Good luck on your trial!$"

ThymeForest_Lady_Text_6:
# 206 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Have you met our Leader yet?\n"
	.string "Because I know they've met you.\p"
	.string "They're always watching the forest,\n"
	.string "even when you don't think so.$"

ThymeForest_NinjaBoy_Taneguchi_Text_0:
# 220 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Intruder! What are you doing in our\n"
	.string "forest?$"

ThymeForest_NinjaBoy_Taneguchi_Text_1:
# 221 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Just wait 'til the Leader hears about\n"
	.string "this…$"

ThymeForest_NinjaBoy_Taneguchi_Text_2:
# 222 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I'm keeping watch over the Pokémon.\n"
	.string "Don't cause any trouble!$"

ThymeForest_HexManiac_Ginger_Text_0:
# 231 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Looking for something…?$"

ThymeForest_HexManiac_Ginger_Text_1:
# 232 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It wasn't me, was it?$"

ThymeForest_HexManiac_Ginger_Text_2:
# 233 "data/maps/ThymeForest_Back/scripts.pory"
	.string "The forest is yet deeper than this.\p"
	.string "But you… I don't think you should go\n"
	.string "there yet.$"

ThymeForest_Birdman_Temp_Text_0:
# 246 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, trainer, could you give me a hand?$"

ThymeForest_Birdman_Text_0:
# 254 "data/maps/ThymeForest_Back/scripts.pory"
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
# 426 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} received a Magic Seed!$"

ThymeForest_PhantumpThank_Text_1:
# 428 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} put the Magic Seed in the\n"
	.string "PANTS POCKET.$"

ThymeForest_PhantumpThank_Text_2:
# 472 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, sorry for the trouble!\p"
	.string "Wingull can be excitable, couldn't help\n"
	.string "himself around other birds…\p"
	.string "{SPEAKER NAME_BIRDMAN}Say, you're from the tour, aren't you?\n"
	.string "The name's Swift! I sort of…\l"
	.string "got a little lost on the way to Thyme.\p"
	.string "What's that? You're asking if I've seen\n"
	.string "another Phantump…?$"

ThymeForest_PhantumpThank_Text_3:
# 503 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}…{PAUSE 8} …{PAUSE 8} 'spose you got your answer, huh?\n"
	.string "Better hustle!$"

ThymeForest_Beauty_Text_0:
# 603 "data/maps/ThymeForest_Back/scripts.pory"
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
# 617 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}It's an old tree… dirt looks dug up, but\n"
	.string "the roots are firmly planted…\p"
	.string "{SPEAKER NAME_NONE}{COLOR LIGHT_GRAY}{SHADOW WHITE}She's busy with her walk.$"

ThymeForest_Beauty_Text_2:
# 625 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}If this forest is home to Trevenant, it\n"
	.string "might explain the road block.\p"
	.string "But why would they go so far…?\n"
	.string "Something still doesn't add up, don't\l"
	.string "you think?$"

ThymeForest_HiddenSentret_Text_0:
# 641 "data/maps/ThymeForest_Back/scripts.pory"
	.string "SENTRET$"

ThymeForest_HiddenSentret_Text_1:
# 642 "data/maps/ThymeForest_Back/scripts.pory"
	.string "?!!$"

ThymeForest_HiddenSentret_Text_2:
# 668 "data/maps/ThymeForest_Back/scripts.pory"
	.string "PHANTUMP$"

ThymeForest_HiddenSentret_Text_3:
# 669 "data/maps/ThymeForest_Back/scripts.pory"
	.string "!!!$"

ThymeForest_HiddenSentret_Text_4:
# 703 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}{PLAYER}!! It's a Trevenant!!\p"
	.string "Be careful! {COLOR RED}Ghosts are immune to\n"
	.string "normal-type attacks!$"

ThymeForest_HiddenSentret_Text_5:
# 729 "data/maps/ThymeForest_Back/scripts.pory"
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
# 741 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}Different Pokéballs have different\n"
	.string "efficacies…\p"
	.string "Ahem. They all work a little different,\n"
	.string "so keep it up!\p"
	.string "And hey, I won't tell anyone you\n"
	.string "wandered out this far if you do the\l"
	.string "same, okay?$"
