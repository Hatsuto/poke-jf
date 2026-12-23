ThymeForest_Back_MapScripts::
# 49 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, ThymeForest_Back_TreeBlock
# 50 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThymeForest_Back_TrialSetup
# 51 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, ThymeForest_Back_FromBattle
	.byte 0


ThymeForest_Back_TreeBlock::
# 56 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5, 0x1E, 0x1
# 57 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5, 0x1F, 0x1
# 58 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5 + 1, 0x26, 0x1
# 59 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5 + 1, 0x27, 0x1
# 62 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Back_TreeBlock_1
	return

ThymeForest_Back_TreeBlock_1:
# 64 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x1E, 0x1
# 65 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x1F, 0x1
# 66 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x26, 0x1
# 67 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x27, 0x1
	return


ThymeForest_Back_TrialSetup::
# 73 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x12
	goto_if_lt ThymeForest_Back_TrialSetup_1
# 80 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_THYME_TOUR_NPC, ThymeForest_Back_TrialSetup_2
	return

ThymeForest_Back_TrialSetup_1:
# 75 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_UP
# 76 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_WINGULL, 9, 12
# 77 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 9, 12
# 78 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_2
	return

ThymeForest_Back_TrialSetup_2:
# 82 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_2
	return


ThymeForest_Back_FromBattle::
# 88 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_4, ThymeForest_Back_FromBattle_1
	return

ThymeForest_Back_FromBattle_1:
# 90 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x01, 0
# 91 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x01, 0
# 92 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x04, 0
# 93 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x04, 0
# 94 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_4
	return


ThymeForest_BackEntrance_Left::
# 104 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_1
# 105 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BackEntrance
	return


ThymeForest_BackEntrance::
# 110 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_0, MSGBOX_AUTOCLOSE
# 115 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 116 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_1, ThymeForest_SentretRun_1
# 117 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 119 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 120 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_1, ThymeForest_PhantumpPursue_1
# 121 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 123 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_1, MSGBOX_AUTOCLOSE
# 124 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 125 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_1, ThymeForest_BackEntrance_2
# 131 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move1
ThymeForest_BackEntrance_1:
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 136 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_1
# 137 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_1
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_2, MSGBOX_AUTOCLOSE
# 146 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x11
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BackEntrance_2:
# 127 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move2
	goto ThymeForest_BackEntrance_1


# 151 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_1:
# 153 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 154 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 155 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
	step_end

# 158 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_1:
# 160 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 161 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

# 164 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move1:
# 166 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 167 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 168 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

# 170 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move2:
# 172 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 173 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 173 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 174 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 175 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 176 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 177 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

ThymeForest_BackEntrance_Teryn::
# 182 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 183 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 184 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Teryn_Text_0, MSGBOX_NPC
# 187 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Lady::
# 196 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 197 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 198 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x20
	goto_if_lt ThymeForest_Lady_3
ThymeForest_Lady_2:
# 229 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_6, MSGBOX_NPC
	return

ThymeForest_Lady_1:
# 200 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_2, 0
	goto_if_eq ThymeForest_Lady_7
# 207 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_1
ThymeForest_Lady_6:
# 210 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_INNERTHYME_STATE
# 212 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x11, ThymeForest_Lady_12
# 215 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x12, ThymeForest_Lady_13
# 218 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x13, ThymeForest_Lady_14
ThymeForest_Lady_10:
# 223 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_5, MSGBOX_AUTOCLOSE
# 224 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Lady_3:
# 198 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, VAR_TEMP_2
	goto_if_gt ThymeForest_Lady_1
	goto ThymeForest_Lady_2

ThymeForest_Lady_7:
# 202 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_0
	goto ThymeForest_Lady_6

ThymeForest_Lady_12:
# 213 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_2
	goto ThymeForest_Lady_10

ThymeForest_Lady_13:
# 216 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_3
	goto ThymeForest_Lady_10

ThymeForest_Lady_14:
# 219 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_4
	goto ThymeForest_Lady_10


ThymeForest_NinjaBoy_Taneguchi::
# 242 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_TANEGUCHI, ThymeForest_NinjaBoy_Taneguchi_Text_0, ThymeForest_NinjaBoy_Taneguchi_Text_1
# 245 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_NinjaBoy_Taneguchi_Text_2, MSGBOX_NPC
	end


ThymeForest_HexManiac_Ginger::
# 253 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_GINGER, ThymeForest_HexManiac_Ginger_Text_0, ThymeForest_HexManiac_Ginger_Text_1
# 256 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HexManiac_Ginger_Text_2, MSGBOX_NPC
	end


ThymeForest_Birdman_Temp::
# 267 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 268 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 269 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Temp_Text_0, MSGBOX_NPC
	end


ThymeForest_Birdman::
# 275 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 276 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 277 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_0
# 283 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 284 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Wingull::
# 290 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 291 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 292 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_BIRDFIGHT, ThymeForest_Wingull_2
ThymeForest_Wingull_1:
# 300 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 301 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_QuestionMark
# 302 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 303 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Wingull_2:
# 294 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 295 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_ExclamationMark
# 296 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 298 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	goto ThymeForest_Wingull_1


ThymeForest_Fletchling::
# 309 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 310 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 311 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 312 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 313 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 314 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 317 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_BirdFight:
# 321 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 322 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 325 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_BirdFight_2
# 343 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_3
# 364 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceDown
# 365 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceDown
# 366 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 367 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
# 368 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 369 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_1:
# 371 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 374 "data/maps/ThymeForest_Back/scripts.pory"
	setwildbattle SPECIES_WINGULL, 9, ITEM_NONE, SPECIES_FLETCHLING, 8, ITEM_NONE
# 375 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 376 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x12
# 377 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_NO_CAPTURE
# 378 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_2
# 379 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SWIFT
# 380 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SWIFT_TEMP
# 382 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 383 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 385 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, ThymeForest_WingullReturn
# 386 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, ThymeForest_BirdFly
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, ThymeForest_BirdFly
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 390 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_8
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Right
ThymeForest_BirdFight_7:
# 398 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 6, 13
# 400 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_RIGHT
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 402 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_PhantumpThank
# 404 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BirdFight_2:
# 327 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_1
	goto_if_ne ThymeForest_BirdFight_12
ThymeForest_BirdFight_11:
# 339 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceLeft
# 340 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 341 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_3:
# 345 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_3
	goto_if_ne ThymeForest_BirdFight_15
ThymeForest_BirdFight_14:
# 357 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceRight
# 358 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 359 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_8:
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Down
	goto ThymeForest_BirdFight_7

ThymeForest_BirdFight_12:
# 329 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_18
# 335 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
ThymeForest_BirdFight_17:
# 337 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_11

ThymeForest_BirdFight_15:
# 347 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_22
# 353 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_21:
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_14

ThymeForest_BirdFight_18:
# 331 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_17

ThymeForest_BirdFight_22:
# 349 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_21


# 407 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly:
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 411 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Down:
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 415 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Right:
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 419 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_WingullReturn:
# 421 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 421 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 422 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 422 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 422 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 422 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 423 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 423 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 423 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 424 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_PhantumpThank:
# 428 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_PhantumpThank_2
# 433 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_lt ThymeForest_PhantumpThank_3
# 438 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_PhantumpThank_4
ThymeForest_PhantumpThank_1:
# 443 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 444 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FacePlayer
# 445 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 446 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 447 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 448 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 449 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 451 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FadeOut
# 452 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 453 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_BIRDS_PHANTUMP
# 454 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_1
# 455 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_2
# 456 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_3
# 457 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 460 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_lt ThymeForest_PhantumpThank_9
# 465 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_gt ThymeForest_PhantumpThank_10
ThymeForest_PhantumpThank_8:
# 471 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_0
# 473 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 1, ThymeForest_PhantumpThank_15
# 475 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 2, ThymeForest_PhantumpThank_16
# 477 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 3, ThymeForest_PhantumpThank_17
# 479 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 4, ThymeForest_PhantumpThank_18
# 481 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 5, ThymeForest_PhantumpThank_19
# 484 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_PhantumpThank_13:
# 486 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 488 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 489 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_2
# 490 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_2
# 493 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_2, MSGBOX_AUTOCLOSE
# 501 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 502 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 503 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceUp
# 504 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 505 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 506 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 508 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_FLEE
# 509 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_2, ThymeForest_SentretRun_2
# 510 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2a
# 511 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement LOCALID_TF_PHANTUMP_2
# 512 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 513 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2b
# 514 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 516 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_2
# 517 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_2
# 518 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_1
# 520 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceRight
# 521 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 522 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 524 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_3, MSGBOX_AUTOCLOSE
# 527 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_PhantumpThank_2:
# 430 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Move
# 431 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_3:
# 435 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkLeft
# 436 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_4:
# 440 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkRight
# 441 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_9:
# 462 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 463 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_10:
# 467 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 468 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_15:
# 474 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_16:
# 476 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_2
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_17:
# 478 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_3
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_18:
# 480 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_4
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_19:
# 482 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_5
	goto ThymeForest_PhantumpThank_13


# 530 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Move:
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 534 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_2:
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 538 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_3:
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 542 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_4:
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 546 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_5:
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 550 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_2:
# 552 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 552 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 556 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2a:
# 558 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 558 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 558 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 560 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2b:
# 562 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 563 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 563 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 564 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_Beauty::
# 570 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Beauty_1
# 600 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_2, MSGBOX_NPC
	return

ThymeForest_Beauty_1:
# 572 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker SP_NAME_LADY
# 573 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_3, ThymeForest_Beauty_4
# 591 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 592 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_1
# 594 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Beauty_4:
# 575 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 576 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_3
# 578 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_0
# 584 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_FaceRight
# 585 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 586 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_HiddenSentret::
# 607 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 608 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 609 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_3
# 610 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 611 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, Common_Movement_ExclamationMark
# 612 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 614 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 615 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, CRY_MODE_ENCOUNTER
# 616 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_0
# 617 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_1
# 618 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 619 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 620 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 622 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3a
# 623 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 624 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 625 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 626 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_ExclamationMark
# 627 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 629 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3b
# 630 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Confused
# 631 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 633 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 634 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_HopUp
# 635 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 636 "data/maps/ThymeForest_Back/scripts.pory"
	delay 8
# 637 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 638 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_HopUp
# 639 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 641 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 642 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 643 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_2
# 644 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_3
# 645 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 646 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 647 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 648 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 650 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 651 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3c
# 652 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Scared
# 653 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_le ThymeForest_HiddenSentret_2
# 659 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3b
ThymeForest_HiddenSentret_1:
# 661 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_TREVENANT, CRY_MODE_ENCOUNTER
# 662 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8004, 0
# 663 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8005, 3
# 664 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8006, 10
# 665 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8007, 3
# 666 "data/maps/ThymeForest_Back/scripts.pory"
	special ShakeCamera
# 667 "data/maps/ThymeForest_Back/scripts.pory"
	waitstate
# 668 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 670 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 673 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_3
# 674 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_3
# 676 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkInPlaceRight
# 677 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 678 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_4, MSGBOX_AUTOCLOSE
# 681 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_4
# 682 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 683 "data/maps/ThymeForest_Back/scripts.pory"
	setwilddoubleflag
# 684 "data/maps/ThymeForest_Back/scripts.pory"
	createmon 1, 0, SPECIES_TREVENANT, 10
# 686 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 687 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x13
# 688 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_2
# 689 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_4
# 691 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 692 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 693 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 694 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 696 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 8
	goto_if_lt ThymeForest_HiddenSentret_6
# 700 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_gt ThymeForest_HiddenSentret_7
# 706 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_HiddenSentret_5:
# 708 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 709 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkRight
# 710 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 712 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_5, MSGBOX_AUTOCLOSE
# 719 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_MapleToPlayer
# 720 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 722 "data/maps/ThymeForest_Back/scripts.pory"
	giveitem ITEM_GREAT_BALL, 5
# 724 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_6, MSGBOX_AUTOCLOSE
# 728 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_HiddenSentret_2:
# 655 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3a
	goto ThymeForest_HiddenSentret_1

ThymeForest_HiddenSentret_6:
# 698 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Above
	goto ThymeForest_HiddenSentret_5

ThymeForest_HiddenSentret_7:
# 702 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Right
	goto ThymeForest_HiddenSentret_5


# 731 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3a:
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 735 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3b:
# 737 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 737 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 739 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3c:
# 741 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 742 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 742 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 743 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 744 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 745 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 745 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 745 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 745 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 747 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Confused:
# 749 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 750 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 751 "data/maps/ThymeForest_Back/scripts.pory"
	emote_question_mark
	step_end

# 753 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Scared:
# 755 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 756 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 757 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 758 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 759 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_left
# 760 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
	step_end

# 762 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3a:
# 764 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 766 "data/maps/ThymeForest_Back/scripts.pory"
	jump_right
# 767 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 768 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 769 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 769 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 769 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 769 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 769 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 769 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 771 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3b:
# 773 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 774 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 775 "data/maps/ThymeForest_Back/scripts.pory"
	jump_up
# 776 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 777 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 778 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 778 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 781 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Above:
# 783 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 784 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 786 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Right:
# 788 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 788 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 790 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_MapleToPlayer:
# 792 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
# 792 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
	step_end

ThymeForest_Back_SentretFound::
# 797 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 799 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, Common_Movement_ExclamationMark
# 801 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 803 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 21
	goto_if_eq ThymeForest_Back_SentretFound_2
# 810 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 54
	goto_if_eq ThymeForest_Back_SentretFound_3
# 817 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 26
	goto_if_eq ThymeForest_Back_SentretFound_4
# 826 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4a
# 827 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 828 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 829 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4b
ThymeForest_Back_SentretFound_1:
# 831 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 832 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_4
# 833 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x14
# 835 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_SentretFound_2:
# 805 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1a
# 806 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 807 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_3:
# 812 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2a
# 813 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 814 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 815 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_4:
# 819 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3a
# 820 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 821 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 822 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3b
	goto ThymeForest_Back_SentretFound_1


ThymeForest_Back_SeedAppear:
# 840 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SEED
# 841 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SEED
	return


# 844 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1a:
# 846 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 847 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 847 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 848 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 849 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
	step_end

# 851 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1b:
# 853 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 854 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 855 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 855 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 855 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 856 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
	step_end

# 859 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2a:
# 861 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 862 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 862 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 863 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 864 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 865 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 867 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2b:
# 869 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 870 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 871 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 871 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 871 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 872 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 873 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

# 876 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3a:
# 878 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 879 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 879 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 880 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 881 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 882 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 884 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3b:
# 886 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 886 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 886 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 887 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 888 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 888 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 888 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 890 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_4a:
# 892 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 893 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 893 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 894 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 895 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 896 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 898 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_4b:
# 900 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 901 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 902 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 902 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 902 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 903 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 903 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 903 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 903 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 903 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 903 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

ThymeForest_Back_Seed::
# 908 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 909 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SEED
# 910 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 911 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 912 "data/maps/ThymeForest_Back/scripts.pory"
	fadeoutbgm 1
# 914 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 915 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 916 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_GRUNT_1
# 917 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 918 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 921 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 57 - 1
	goto_if_eq ThymeForest_Back_Seed_2
# 925 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 57 + 1
	goto_if_eq ThymeForest_Back_Seed_3
# 929 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 24 - 1
	goto_if_eq ThymeForest_Back_Seed_4
ThymeForest_Back_Seed_1:
# 934 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 935 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Check_IsOliveBetter
# 937 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 938 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 939 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 940 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
# 941 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, RIVAL_LINK_YES
	goto_if_eq ThymeForest_Back_Seed_9
# 950 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LIAM
# 951 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_TEMP_3, 0
# 952 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_1
# 953 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_1
ThymeForest_Back_Seed_8:
# 955 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT_1, 99, 99
# 956 "data/maps/ThymeForest_Back/scripts.pory"
	waitbuttonpress
# 957 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 959 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Seed_13
# 965 "data/maps/ThymeForest_Back/scripts.pory"
	playbgm MUS_ENCOUNTER_BRENDAN, 0
ThymeForest_Back_Seed_12:
# 967 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalApproach
# 968 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 970 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 57 - 1
	goto_if_eq ThymeForest_Back_Seed_17
# 974 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 57 + 1
	goto_if_eq ThymeForest_Back_Seed_18
# 978 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 24 - 1
	goto_if_eq ThymeForest_Back_Seed_19
# 984 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_D
ThymeForest_Back_Seed_16:
# 986 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 988 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Seed_25
# 1017 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_7
# 1023 "data/maps/ThymeForest_Back/scripts.pory"
	dynmultichoice 22, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, ThymeForest_Back_Seed_Text_8, ThymeForest_Back_Seed_Text_9
# 1027 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 1029 "data/maps/ThymeForest_Back/scripts.pory"
	case 0, ThymeForest_Back_Seed_34
# 1033 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_11
ThymeForest_Back_Seed_32:
# 1036 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_12, MSGBOX_AUTOCLOSE
# 1041 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerHesitate
# 1042 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_1
# 1043 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1045 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_13, MSGBOX_AUTOCLOSE
ThymeForest_Back_Seed_24:
# 1047 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 1048 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_2
# 1049 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1052 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_RIVAL_1
# 1053 "data/maps/ThymeForest_Back/scripts.pory"
	fadedefaultbgm
# 1054 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x15
# 1056 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Seed_2:
# 923 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT_1, 57 - 1, 24 + 3
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_3:
# 927 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT_1, 57 + 1, 24 + 3
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_4:
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT_1, 57, 24 + 3
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_9:
# 943 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLIVE
# 944 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_5
# 945 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_1
# 946 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_0
	goto ThymeForest_Back_Seed_8

ThymeForest_Back_Seed_13:
# 961 "data/maps/ThymeForest_Back/scripts.pory"
	playbgm MUS_ENCOUNTER_MAY, 0
	goto ThymeForest_Back_Seed_12

ThymeForest_Back_Seed_17:
# 972 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_L
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_18:
# 976 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_R
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_19:
# 980 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_U
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_25:
# 990 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_2, MSGBOX_YESNO
# 994 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 996 "data/maps/ThymeForest_Back/scripts.pory"
	case 1, ThymeForest_Back_Seed_30
# 999 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_4
ThymeForest_Back_Seed_28:
# 1001 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_5, MSGBOX_AUTOCLOSE
# 1008 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerHesitate
# 1009 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_1
# 1010 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1012 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_6, MSGBOX_AUTOCLOSE
	goto ThymeForest_Back_Seed_24

ThymeForest_Back_Seed_30:
# 997 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_3
	goto ThymeForest_Back_Seed_28

ThymeForest_Back_Seed_34:
# 1030 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_10
	goto ThymeForest_Back_Seed_32


# 1059 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalApproach:
# 1061 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1061 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1061 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1061 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1063 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalApproach_O:
# 1065 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1066 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 1068 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalDeproach_1:
# 1070 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1071 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1071 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1071 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1071 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1072 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1072 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1073 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_right
	step_end

# 1075 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalDeproach_2:
# 1077 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1077 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1077 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1077 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1077 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 1079 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_L:
# 1081 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1082 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1083 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
	step_end

# 1085 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_R:
# 1087 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1088 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1089 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1090 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1090 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1091 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
	step_end

# 1093 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_U:
# 1095 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1096 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1097 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1098 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
	step_end

# 1100 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_D:
# 1102 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1103 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1104 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1105 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1105 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
	step_end

# 1107 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerHesitate:
# 1109 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1110 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

ThymeForest_Back_SheepBlock::
# 1115 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1116 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_4
# 1118 "data/maps/ThymeForest_Back/scripts.pory"
	case 0, ThymeForest_Back_SheepBlock_3
# 1121 "data/maps/ThymeForest_Back/scripts.pory"
	case 1, ThymeForest_Back_SheepBlock_4
# 1124 "data/maps/ThymeForest_Back/scripts.pory"
	case 2, ThymeForest_Back_SheepBlock_5
# 1127 "data/maps/ThymeForest_Back/scripts.pory"
	case 3, ThymeForest_Back_SheepBlock_6
# 1130 "data/maps/ThymeForest_Back/scripts.pory"
	case 4, ThymeForest_Back_SheepBlock_7
# 1133 "data/maps/ThymeForest_Back/scripts.pory"
	case 5, ThymeForest_Back_SheepBlock_8
# 1136 "data/maps/ThymeForest_Back/scripts.pory"
	case 6, ThymeForest_Back_SheepBlock_9
# 1139 "data/maps/ThymeForest_Back/scripts.pory"
	case 7, ThymeForest_Back_SheepBlock_10
# 1142 "data/maps/ThymeForest_Back/scripts.pory"
	case 8, ThymeForest_Back_SheepBlock_11
# 1145 "data/maps/ThymeForest_Back/scripts.pory"
	case 9, ThymeForest_Back_SheepBlock_12
# 1148 "data/maps/ThymeForest_Back/scripts.pory"
	case 10, ThymeForest_Back_SheepBlock_13
# 1151 "data/maps/ThymeForest_Back/scripts.pory"
	case 11, ThymeForest_Back_SheepBlock_14
# 1154 "data/maps/ThymeForest_Back/scripts.pory"
	case 12, ThymeForest_Back_SheepBlock_15
# 1158 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_13
ThymeForest_Back_SheepBlock_1:
# 1160 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_SheepBlock_3:
# 1119 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_0
# 1120 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_4:
# 1122 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_1
# 1123 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_5:
# 1125 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_2
# 1126 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_6:
# 1128 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_3
# 1129 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_7:
# 1131 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_4
# 1132 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_8:
# 1134 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_5
# 1135 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_9:
# 1137 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_6
# 1138 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_10:
# 1140 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_7
# 1141 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_11:
# 1143 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_8
# 1144 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_12:
# 1146 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_9
# 1147 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_13:
# 1149 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_10
# 1150 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_14:
# 1152 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_11
# 1153 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_15:
# 1155 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_12
# 1156 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1


ThymeForest_Back_Ambush::
# 1166 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1168 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_GRUNT
# 1169 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_2
# 1170 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Ambush_2
# 1177 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Gfx_SetLiamAndStarter
# 1178 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Ambush_Text_1, MSGBOX_AUTOCLOSE
ThymeForest_Back_Ambush_1:
# 1181 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x16
# 1182 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Ambush_2:
# 1172 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Gfx_SetOliveAndStarter
# 1173 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Ambush_Text_0, MSGBOX_AUTOCLOSE
	goto ThymeForest_Back_Ambush_1


ThymeForest_Back_BattleCry::
# 1188 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1189 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 1190 "data/maps/ThymeForest_Back/scripts.pory"
	getoverworldwildencounterspecies VAR_TEMP_5
# 1191 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry VAR_TEMP_5, 0
# 1192 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Back_Rival::
# 1198 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1199 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 1201 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_6, ThymeForest_Back_Rival_2
ThymeForest_Back_Rival_1:
# 1224 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Rival_4
# 1242 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_8, MSGBOX_YESNO
# 1243 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ThymeForest_Back_Rival_14
# 1251 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 1252 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_MovePlayerToPartner
	return

ThymeForest_Back_Rival_2:
# 1203 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Rival_7
# 1215 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_2, MSGBOX_AUTOCLOSE
# 1219 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_WalkInPlaceDown
# 1220 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1221 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_3
	goto ThymeForest_Back_Rival_1

ThymeForest_Back_Rival_4:
# 1226 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_4
# 1227 "data/maps/ThymeForest_Back/scripts.pory"
	dynmultichoice 22, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, ThymeForest_Back_Rival_Text_5, ThymeForest_Back_Rival_Text_6
# 1230 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq ThymeForest_Back_Rival_11
# 1237 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 1238 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_MovePlayerToPartner
	return

ThymeForest_Back_Rival_7:
# 1205 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_0, MSGBOX_AUTOCLOSE
# 1209 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_WalkInPlaceDown
# 1210 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1211 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_1
	goto ThymeForest_Back_Rival_1

ThymeForest_Back_Rival_11:
# 1232 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_7, MSGBOX_AUTOCLOSE
# 1233 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_6
# 1234 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Rival_14:
# 1245 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_9, MSGBOX_AUTOCLOSE
# 1247 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_6
# 1248 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Back_MovePlayerToPartner:
# 1258 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 1259 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 33
	goto_if_eq ThymeForest_Back_MovePlayerToPartner_2
ThymeForest_Back_MovePlayerToPartner_1:
# 1263 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 33 + 1
	goto_if_eq ThymeForest_Back_MovePlayerToPartner_5
ThymeForest_Back_MovePlayerToPartner_4:
# 1267 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1269 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerRival_Go
# 1270 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_PlayerRival_Go
# 1271 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1273 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_BattleGrunt_WithOlive
# 1274 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_BattleGrunt_WithLiam
	return

ThymeForest_Back_MovePlayerToPartner_2:
# 1261 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToBattle_1
	goto ThymeForest_Back_MovePlayerToPartner_1

ThymeForest_Back_MovePlayerToPartner_5:
# 1265 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToBattle_2
	goto ThymeForest_Back_MovePlayerToPartner_4


ThymeForest_Back_BattleGrunt_WithLiam:
# 1278 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Get_LiamStarter
# 1279 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 1281 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_GRASS_STARTER_1, ThymeForest_Back_BattleGrunt_WithLiam_3
# 1283 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_FIRE_STARTER_1, ThymeForest_Back_BattleGrunt_WithLiam_4
# 1285 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_WATER_STARTER_1, ThymeForest_Back_BattleGrunt_WithLiam_5
ThymeForest_Back_BattleGrunt_WithLiam_1:
# 1289 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_BattleGrunt_Post
	return

ThymeForest_Back_BattleGrunt_WithLiam_3:
# 1282 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_LIAM_GRS
	goto ThymeForest_Back_BattleGrunt_WithLiam_1

ThymeForest_Back_BattleGrunt_WithLiam_4:
# 1284 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_LIAM_FIR
	goto ThymeForest_Back_BattleGrunt_WithLiam_1

ThymeForest_Back_BattleGrunt_WithLiam_5:
# 1286 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_LIAM_WTR
	goto ThymeForest_Back_BattleGrunt_WithLiam_1


ThymeForest_Back_BattleGrunt_WithOlive:
# 1293 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Get_OliveStarter
# 1294 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 1296 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_GRASS_STARTER_1, ThymeForest_Back_BattleGrunt_WithOlive_3
# 1298 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_FIRE_STARTER_1, ThymeForest_Back_BattleGrunt_WithOlive_4
# 1300 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_WATER_STARTER_1, ThymeForest_Back_BattleGrunt_WithOlive_5
ThymeForest_Back_BattleGrunt_WithOlive_1:
# 1303 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_BattleGrunt_Post
	return

ThymeForest_Back_BattleGrunt_WithOlive_3:
# 1297 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_OLIVE_GRS
	goto ThymeForest_Back_BattleGrunt_WithOlive_1

ThymeForest_Back_BattleGrunt_WithOlive_4:
# 1299 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_OLIVE_FIR
	goto ThymeForest_Back_BattleGrunt_WithOlive_1

ThymeForest_Back_BattleGrunt_WithOlive_5:
# 1301 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_OLIVE_WTR
	goto ThymeForest_Back_BattleGrunt_WithOlive_1


ThymeForest_Back_BattleGrunt_Post:
# 1307 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x20
# 1308 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_THYME_GYM_BLOCKER
# 1309 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Grunt_PostBattle, MSGBOX_AUTOCLOSE
# 1310 "data/maps/ThymeForest_Back/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1311 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_M_TELEPORT
# 1312 "data/maps/ThymeForest_Back/scripts.pory"
	waitse
# 1313 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_GRUNT_2
# 1314 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_GRUNT_MON_1
# 1315 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_GRUNT_MON_2
# 1316 "data/maps/ThymeForest_Back/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1318 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Olive_PostBattle
# 1319 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_Liam_PostBattle
	return


ThymeForest_Back_Liam_PostBattle:
# 1323 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 1324 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_Liam_PostBattle_1
# 1325 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1326 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 1327 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1329 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Liam_PostBattle_Text_0, MSGBOX_AUTOCLOSE
# 1331 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_WalkInPlaceLeft
# 1332 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1333 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceRight
# 1334 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1336 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Liam_PostBattle_Text_1, MSGBOX_AUTOCLOSE
# 1338 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_Rival_PostBattle_2
# 1339 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1341 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Liam_PostBattle_Text_2, MSGBOX_AUTOCLOSE
# 1344 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_EventEnd
	return


ThymeForest_Back_Olive_PostBattle:
# 1348 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_Olive_PostBattle_1
# 1349 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1350 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceRight
# 1351 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1353 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Olive_PostBattle_Text_0, MSGBOX_AUTOCLOSE
# 1357 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_Rival_PostBattle_2
# 1358 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1360 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Olive_PostBattle_Text_1, MSGBOX_AUTOCLOSE
# 1364 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_EventEnd
	return


ThymeForest_Back_EventEnd:
# 1368 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_FaceDown
# 1369 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 1371 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_EXIT
# 1372 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_RIVAL_2
# 1373 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1375 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


# 1386 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToBattle_1:
# 1388 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1389 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1391 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToBattle_2:
# 1393 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1394 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1394 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1397 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerRival_Go:
# 1399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
# 1400 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1403 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Liam_PostBattle_1:
# 1405 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 1406 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 1407 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 1408 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1409 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1410 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 1411 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1412 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 1413 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 1414 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1415 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 1416 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1418 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1420 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Rival_PostBattle_2:
# 1422 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1422 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1423 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_up
	step_end

# 1425 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Olive_PostBattle_1:
# 1427 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1427 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1428 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_right
# 1429 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1429 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1430 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_up
# 1431 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1431 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1432 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_left
# 1433 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
	step_end

ThymeForest_BackEntrance_Text_0:
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	.string "H-Hey now, hold on you two!!$"

ThymeForest_BackEntrance_Text_1:
# 123 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hey! Wait, come back…! Aw, nuts…$"

ThymeForest_BackEntrance_Text_2:
# 139 "data/maps/ThymeForest_Back/scripts.pory"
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
# 184 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Sorry to make you come all the way out\n"
	.string "here…\p"
	.string "If anyone else follows, I'll let them\n"
	.string "know you're on the case!$"

ThymeForest_Lady_Text_0:
# 202 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Oh, hello. Are you lost in these woods?\p"
	.string "Hm? You're looking for a phantump…?\n"
	.string "Oh. I understand.$"

ThymeForest_Lady_Text_1:
# 207 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hello again. Have you not found what\n"
	.string "you're looking for?$"

ThymeForest_Lady_Text_2:
# 213 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw one of those children\n"
	.string "fly to the {COLOR RED}west side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_3:
# 216 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw that child fly to the\n"
	.string "{COLOR RED}east side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_4:
# 219 "data/maps/ThymeForest_Back/scripts.pory"
	.string "They have not come back this way since\n"
	.string "I saw them flee {COLOR RED}east{COLOR DARK_GRAY}.\l"
	.string "Perhaps you are nearing the end of your\l"
	.string "chase.$"

ThymeForest_Lady_Text_5:
# 223 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Good luck on your trial!$"

ThymeForest_Lady_Text_6:
# 229 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Have you met our Leader yet?\n"
	.string "Because I know they've met you.\p"
	.string "They're always watching the forest,\n"
	.string "even when you don't think so.$"

ThymeForest_NinjaBoy_Taneguchi_Text_0:
# 243 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Intruder! What are you doing in our\n"
	.string "forest?$"

ThymeForest_NinjaBoy_Taneguchi_Text_1:
# 244 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Just wait 'til the Leader hears about\n"
	.string "this…$"

ThymeForest_NinjaBoy_Taneguchi_Text_2:
# 245 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I'm keeping watch over the Pokémon.\n"
	.string "Don't cause any trouble!$"

ThymeForest_HexManiac_Ginger_Text_0:
# 254 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Looking for something…?$"

ThymeForest_HexManiac_Ginger_Text_1:
# 255 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It wasn't me, was it?$"

ThymeForest_HexManiac_Ginger_Text_2:
# 256 "data/maps/ThymeForest_Back/scripts.pory"
	.string "The forest is yet deeper than this.\p"
	.string "But you… I don't think you should go\n"
	.string "there yet.$"

ThymeForest_Birdman_Temp_Text_0:
# 269 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, trainer, could you give me a hand?$"

ThymeForest_Birdman_Text_0:
# 277 "data/maps/ThymeForest_Back/scripts.pory"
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
# 447 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} received a Magic Seed!$"

ThymeForest_PhantumpThank_Text_1:
# 449 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} put the Magic Seed in the\n"
	.string "PANTS POCKET.$"

ThymeForest_PhantumpThank_Text_2:
# 493 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, sorry for the trouble!\p"
	.string "Wingull can be excitable, couldn't help\n"
	.string "himself around other birds…\p"
	.string "{SPEAKER NAME_BIRDMAN}Say, you're from the tour, aren't you?\n"
	.string "The name's Swift! I sort of…\l"
	.string "got a little lost on the way to Thyme.\p"
	.string "What's that? You're asking if I've seen\n"
	.string "another Phantump…?$"

ThymeForest_PhantumpThank_Text_3:
# 524 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}…{PAUSE 8} …{PAUSE 8} 'spose you got your answer, huh?\n"
	.string "Better hustle!$"

ThymeForest_Beauty_Text_0:
# 578 "data/maps/ThymeForest_Back/scripts.pory"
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
# 592 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}It's an old tree… dirt looks dug up, but\n"
	.string "the roots are firmly planted…\p"
	.string "{SPEAKER NAME_NONE}{COLOR LIGHT_GRAY}{SHADOW WHITE}She's busy with her walk.$"

ThymeForest_Beauty_Text_2:
# 600 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}If this forest is home to Trevenant, it\n"
	.string "might explain the road block.\p"
	.string "But why would they go so far…?\n"
	.string "Something still doesn't add up, don't\l"
	.string "you think?$"

ThymeForest_HiddenSentret_Text_0:
# 616 "data/maps/ThymeForest_Back/scripts.pory"
	.string "SENTRET$"

ThymeForest_HiddenSentret_Text_1:
# 617 "data/maps/ThymeForest_Back/scripts.pory"
	.string "?!!$"

ThymeForest_HiddenSentret_Text_2:
# 643 "data/maps/ThymeForest_Back/scripts.pory"
	.string "PHANTUMP$"

ThymeForest_HiddenSentret_Text_3:
# 644 "data/maps/ThymeForest_Back/scripts.pory"
	.string "!!!$"

ThymeForest_HiddenSentret_Text_4:
# 678 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}{PLAYER}!! It's a Trevenant!!\p"
	.string "Be careful! {COLOR RED}Ghosts are immune to\n"
	.string "normal-type attacks!$"

ThymeForest_HiddenSentret_Text_5:
# 712 "data/maps/ThymeForest_Back/scripts.pory"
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
# 724 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}Different Pokéballs have different\n"
	.string "efficacies…\p"
	.string "Ahem. They all work a little different,\n"
	.string "so keep it up!\p"
	.string "And hey, I won't tell anyone you\n"
	.string "wandered out this far if you do the\l"
	.string "same, okay?$"

ThymeForest_Back_Seed_Text_0:
# 946 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}, is that you out there?$"

ThymeForest_Back_Seed_Text_1:
# 953 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hey, {PLAYER}!!$"

ThymeForest_Back_Seed_Text_2:
# 990 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}I heard them say someone ran off into\n"
	.string "the forest…\p"
	.string "It seems that was you, {PLAYER}.\n"
	.string "Are you having fun out here?$"

ThymeForest_Back_Seed_Text_3:
# 997 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Well, I'm happy to hear that!$"

ThymeForest_Back_Seed_Text_4:
# 999 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Oh…well, you are hard at work.$"

ThymeForest_Back_Seed_Text_5:
# 1001 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}The {COLOR BLUE}Thyme Gym Leader{COLOR DARK_GRAY} told me you were\n"
	.string "trying to find a way through.\p"
	.string "He told me to let you know… if you've\n"
	.string "found the {COLOR BLUE}seeds{COLOR DARK_GRAY}, he can help us out!\p"
	.string "Why don't we all go back take a look?\n"
	.string "{COLOR GREEN}Liam{COLOR DARK_GRAY} is waiting for us, too.$"

ThymeForest_Back_Seed_Text_6:
# 1012 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}? Is something the matter?\n"
	.string "Let's hurry!$"

ThymeForest_Back_Seed_Text_7:
# 1017 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}So it really was you!\p"
	.string "They said you ran all the way out here\n"
	.string "once the road was blocked,\p"
	.string "And here you are havin' all the fun\n"
	.string "without us!\p"
	.string "When I told the townsfolk I was with\n"
	.string "you, they suddenly got all… friendly.\p"
	.string "Did you do something…?$"

ThymeForest_Back_Seed_Text_8:
# 1024 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Found seeds$"

ThymeForest_Back_Seed_Text_9:
# 1025 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Not really$"

ThymeForest_Back_Seed_Text_10:
# 1030 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}… … What?\n"
	.string "What's that got to do with it?$"

ThymeForest_Back_Seed_Text_11:
# 1033 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Weird. It sounded like they already\n"
	.string "knew all about you.$"

ThymeForest_Back_Seed_Text_12:
# 1036 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}I don't really get it, but I heard\n"
	.string "they've got a Pokemon Gym out here!\p"
	.string "I told {COLOR GREEN}Olive{COLOR DARK_GRAY} I'd come get you, so let's go\n"
	.string "check it out!$"

ThymeForest_Back_Seed_Text_13:
# 1045 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}You comin' or what?$"

ThymeForest_Back_SheepBlock_Text_0:
# 1119 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}It's fast asleep.$"

ThymeForest_Back_SheepBlock_Text_1:
# 1122 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}It's a sleepy sheepy.$"

ThymeForest_Back_SheepBlock_Text_2:
# 1125 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}It's a sheep, whom sleeps.$"

ThymeForest_Back_SheepBlock_Text_3:
# 1128 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}Sheep counting sheep.$"

ThymeForest_Back_SheepBlock_Text_4:
# 1131 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}One,$"

ThymeForest_Back_SheepBlock_Text_5:
# 1134 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}Two,$"

ThymeForest_Back_SheepBlock_Text_6:
# 1137 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}There are only two sheep.$"

ThymeForest_Back_SheepBlock_Text_7:
# 1140 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}Two sheeps asleep.$"

ThymeForest_Back_SheepBlock_Text_8:
# 1143 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}Two sleeps asheep.$"

ThymeForest_Back_SheepBlock_Text_9:
# 1146 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}Sheesp sleesp$"

ThymeForest_Back_SheepBlock_Text_10:
# 1149 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}It's shleesp or be speep.$"

ThymeForest_Back_SheepBlock_Text_11:
# 1152 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}And buddy,$"

ThymeForest_Back_SheepBlock_Text_12:
# 1155 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}They's shpleesp$"

ThymeForest_Back_SheepBlock_Text_13:
# 1158 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_BLUE}Didn't something happen over at the\n"
	.string "entrance?$"

ThymeForest_Back_Ambush_Text_0:
# 1173 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}… … …\n"
	.string "And who might you be?$"

ThymeForest_Back_Ambush_Text_1:
# 1178 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}What the…\n"
	.string "Who the heck are you?$"

ThymeForest_Back_Rival_Text_0:
# 1205 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}, do you know this person?\p"
	.string "I heard them quietly saying your name…{PAUSE 8}\n"
	.string "Like they were trying to memorize it.\p"
	.string "When I tried to walk past, they sent\n"
	.string "these two out, and they're quite\l"
	.string "protective.$"

ThymeForest_Back_Rival_Text_1:
# 1211 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}I'm afraid they want to battle, and\n"
	.string "won't take 'no' for an answer.$"

ThymeForest_Back_Rival_Text_2:
# 1215 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hey {PLAYER}, you know this person?\p"
	.string "They were muttering your name…{PAUSE 8} …{PAUSE 8}\n"
	.string "It's really freaking me out.\p"
	.string "But when I tried to walk past, they sent\n"
	.string "out these Pokémon!$"

ThymeForest_Back_Rival_Text_3:
# 1221 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Don't know what they're about, but I\n"
	.string "think they wanna battle.$"

ThymeForest_Back_Rival_Text_4:
# 1226 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Are you ready?$"

ThymeForest_Back_Rival_Text_5:
# 1228 "data/maps/ThymeForest_Back/scripts.pory"
	.string "YES$"

ThymeForest_Back_Rival_Text_6:
# 1229 "data/maps/ThymeForest_Back/scripts.pory"
	.string "NOT YES$"

ThymeForest_Back_Rival_Text_7:
# 1232 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Hehe… Well, don't keep me waiting for\n"
	.string "too long, okay?$"

ThymeForest_Back_Rival_Text_8:
# 1242 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}You in?$"

ThymeForest_Back_Rival_Text_9:
# 1245 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}No…? Waddya mean no??\p"
	.string "Come on… don't leave me hanging here!$"

ThymeForest_Back_Liam_PostBattle_Text_0:
# 1329 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}What the…? They disappeared?$"

ThymeForest_Back_Liam_PostBattle_Text_1:
# 1336 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hmph. Must've been scared off by how\n"
	.string "strong we were, huh?$"

ThymeForest_Back_Liam_PostBattle_Text_2:
# 1341 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}With a warmup like that, the first gym\n"
	.string "of the region should be a cakewalk!\p"
	.string "Come on, let's go already!$"

ThymeForest_Back_Olive_PostBattle_Text_0:
# 1353 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}…I think they're gone?\p"
	.string "How strange… leaving just like that,\n"
	.string "after trying so hard to stop us.\p"
	.string "Maybe… they already got what they\n"
	.string "wanted?$"

ThymeForest_Back_Olive_PostBattle_Text_1:
# 1360 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}I'll go let Liam know he missed out!\p"
	.string "Whenever you're ready, let's meet at the\n"
	.string "Thyme Gym, okay?$"

ThymeForest_Grunt_Defeat::
# 1378 "data/maps/ThymeForest_Back/scripts.pory"
	.string "… … …$"

ThymeForest_Grunt_PostBattle::
# 1382 "data/maps/ThymeForest_Back/scripts.pory"
	.string "…{PAUSE 8} {PLAYER}{PAUSE 8}…{PAUSE 8} {PLAYER}{PAUSE 8}…{PAUSE 8}\nSo it's true…{PAUSE 8} I must tell them…$"
