ThymeForest_Back_MapScripts::
# 41 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, ThymeForest_Back_TreeBlock
# 42 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThymeForest_Back_TrialSetup
# 43 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, ThymeForest_Back_FromBattle
	.byte 0


ThymeForest_Back_TreeBlock::
# 48 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5, 0x1E, 0x1
# 49 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5, 0x1F, 0x1
# 50 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5 + 1, 0x26, 0x1
# 51 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5 + 1, 0x27, 0x1
# 54 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Back_TreeBlock_1
	return

ThymeForest_Back_TreeBlock_1:
# 56 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x1E, 0x1
# 57 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x1F, 0x1
# 58 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x26, 0x1
# 59 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x27, 0x1
	return


ThymeForest_Back_TrialSetup::
# 65 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x12
	goto_if_lt ThymeForest_Back_TrialSetup_1
	return

ThymeForest_Back_TrialSetup_1:
# 67 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_UP
# 68 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_WINGULL, 9, 12
# 69 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 9, 12
# 70 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_2
	return


ThymeForest_Back_FromBattle::
# 76 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_4, ThymeForest_Back_FromBattle_1
	return

ThymeForest_Back_FromBattle_1:
# 78 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x01, 0
# 79 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x01, 0
# 80 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x04, 0
# 81 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x04, 0
# 82 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_4
	return


ThymeForest_BackEntrance_Left::
# 92 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_1
# 93 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BackEntrance
	return


ThymeForest_BackEntrance::
# 98 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 100 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_0, MSGBOX_AUTOCLOSE
# 103 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 104 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_1, ThymeForest_SentretRun_1
# 105 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 106 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 108 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_1, ThymeForest_PhantumpPursue_1
# 109 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 111 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_1, MSGBOX_AUTOCLOSE
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_1, ThymeForest_BackEntrance_2
# 119 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move1
ThymeForest_BackEntrance_1:
# 121 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 122 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 124 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_1
# 125 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_1
# 127 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_2, MSGBOX_AUTOCLOSE
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x11
# 136 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BackEntrance_2:
# 115 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move2
	goto ThymeForest_BackEntrance_1


# 139 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_1:
# 141 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 143 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
	step_end

# 146 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_1:
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 149 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

# 152 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move1:
# 154 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 155 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

# 158 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move2:
# 160 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 161 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 161 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 163 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 164 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 165 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

ThymeForest_BackEntrance_Teryn::
# 170 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 171 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 172 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Teryn_Text_0, MSGBOX_NPC
# 175 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Lady::
# 184 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 185 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 186 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x20
	goto_if_lt ThymeForest_Lady_3
ThymeForest_Lady_2:
# 217 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_6, MSGBOX_NPC
	return

ThymeForest_Lady_1:
# 188 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_2, 0
	goto_if_eq ThymeForest_Lady_7
# 195 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_1
ThymeForest_Lady_6:
# 198 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_INNERTHYME_STATE
# 200 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x11, ThymeForest_Lady_12
# 203 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x12, ThymeForest_Lady_13
# 206 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x13, ThymeForest_Lady_14
ThymeForest_Lady_10:
# 211 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_5, MSGBOX_AUTOCLOSE
# 212 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Lady_3:
# 186 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, VAR_TEMP_2
	goto_if_gt ThymeForest_Lady_1
	goto ThymeForest_Lady_2

ThymeForest_Lady_7:
# 190 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_0
	goto ThymeForest_Lady_6

ThymeForest_Lady_12:
# 201 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_2
	goto ThymeForest_Lady_10

ThymeForest_Lady_13:
# 204 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_3
	goto ThymeForest_Lady_10

ThymeForest_Lady_14:
# 207 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_4
	goto ThymeForest_Lady_10


ThymeForest_NinjaBoy_Taneguchi::
# 230 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_TANEGUCHI, ThymeForest_NinjaBoy_Taneguchi_Text_0, ThymeForest_NinjaBoy_Taneguchi_Text_1
# 233 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_NinjaBoy_Taneguchi_Text_2, MSGBOX_NPC
	end


ThymeForest_HexManiac_Ginger::
# 241 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_GINGER, ThymeForest_HexManiac_Ginger_Text_0, ThymeForest_HexManiac_Ginger_Text_1
# 244 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HexManiac_Ginger_Text_2, MSGBOX_NPC
	end


ThymeForest_Birdman_Temp::
# 255 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 256 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 257 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Temp_Text_0, MSGBOX_NPC
	end


ThymeForest_Birdman::
# 263 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 264 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 265 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_0
# 271 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 272 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Wingull::
# 278 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 279 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 280 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_BIRDFIGHT, ThymeForest_Wingull_2
ThymeForest_Wingull_1:
# 288 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 289 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_QuestionMark
# 290 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 291 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Wingull_2:
# 282 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 283 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_ExclamationMark
# 284 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 286 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	goto ThymeForest_Wingull_1


ThymeForest_Fletchling::
# 297 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 298 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 299 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 300 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 301 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 302 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 303 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 305 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_BirdFight:
# 309 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 310 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 313 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_BirdFight_2
# 331 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_3
# 352 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceDown
# 353 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceDown
# 354 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
# 356 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 357 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_1:
# 359 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 362 "data/maps/ThymeForest_Back/scripts.pory"
	setwildbattle SPECIES_WINGULL, 9, ITEM_NONE, SPECIES_FLETCHLING, 8, ITEM_NONE
# 363 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 364 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x12
# 365 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_NO_CAPTURE
# 366 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_2
# 367 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SWIFT
# 368 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SWIFT_TEMP
# 370 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 371 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 373 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, ThymeForest_WingullReturn
# 374 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, ThymeForest_BirdFly
# 375 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 376 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, ThymeForest_BirdFly
# 377 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 378 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_8
# 384 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Right
ThymeForest_BirdFight_7:
# 386 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 6, 13
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_RIGHT
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 390 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_PhantumpThank
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BirdFight_2:
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_1
	goto_if_ne ThymeForest_BirdFight_12
ThymeForest_BirdFight_11:
# 327 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceLeft
# 328 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 329 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_3:
# 333 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_3
	goto_if_ne ThymeForest_BirdFight_15
ThymeForest_BirdFight_14:
# 345 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceRight
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 347 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_8:
# 380 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Down
	goto ThymeForest_BirdFight_7

ThymeForest_BirdFight_12:
# 317 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_18
# 323 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
ThymeForest_BirdFight_17:
# 325 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_11

ThymeForest_BirdFight_15:
# 335 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_22
# 341 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_21:
# 343 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_14

ThymeForest_BirdFight_18:
# 319 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_17

ThymeForest_BirdFight_22:
# 337 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_21


# 395 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly:
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 399 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Down:
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 403 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Right:
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 407 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_WingullReturn:
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 410 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 410 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 410 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 410 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 411 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 411 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 411 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 412 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_PhantumpThank:
# 416 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_PhantumpThank_2
# 421 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_lt ThymeForest_PhantumpThank_3
# 426 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_PhantumpThank_4
ThymeForest_PhantumpThank_1:
# 431 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 432 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FacePlayer
# 433 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 434 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 435 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 436 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 437 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 439 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FadeOut
# 440 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 441 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_BIRDS_PHANTUMP
# 442 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_1
# 443 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_2
# 444 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_3
# 445 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 448 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_lt ThymeForest_PhantumpThank_9
# 453 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_gt ThymeForest_PhantumpThank_10
ThymeForest_PhantumpThank_8:
# 459 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_0
# 461 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 1, ThymeForest_PhantumpThank_15
# 463 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 2, ThymeForest_PhantumpThank_16
# 465 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 3, ThymeForest_PhantumpThank_17
# 467 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 4, ThymeForest_PhantumpThank_18
# 469 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 5, ThymeForest_PhantumpThank_19
# 472 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_PhantumpThank_13:
# 474 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 476 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 477 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_2
# 478 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_2
# 481 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_2, MSGBOX_AUTOCLOSE
# 489 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 490 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 491 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceUp
# 492 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 493 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 494 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 496 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_FLEE
# 497 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_2, ThymeForest_SentretRun_2
# 498 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2a
# 499 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement LOCALID_TF_PHANTUMP_2
# 500 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 501 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2b
# 502 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 504 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_2
# 505 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_2
# 506 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_1
# 508 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceRight
# 509 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 510 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 512 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_3, MSGBOX_AUTOCLOSE
# 515 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_PhantumpThank_2:
# 418 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Move
# 419 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_3:
# 423 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkLeft
# 424 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_4:
# 428 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkRight
# 429 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_9:
# 450 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 451 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_10:
# 455 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 456 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_15:
# 462 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_16:
# 464 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_2
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_17:
# 466 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_3
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_18:
# 468 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_4
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_19:
# 470 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_5
	goto ThymeForest_PhantumpThank_13


# 518 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Move:
# 520 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 520 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 522 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_2:
# 524 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 524 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 526 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_3:
# 528 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 528 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 528 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 530 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_4:
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 534 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_5:
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 538 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_2:
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 541 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 544 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2a:
# 546 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 546 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 546 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 548 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2b:
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 552 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_Beauty::
# 558 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Beauty_1
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_2, MSGBOX_NPC
	return

ThymeForest_Beauty_1:
# 560 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker SP_NAME_LADY
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_3, ThymeForest_Beauty_4
# 579 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_1
# 582 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Beauty_4:
# 563 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 564 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 565 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_3
# 566 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_0
# 572 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_FaceRight
# 573 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 574 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_HiddenSentret::
# 595 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 596 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 597 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_3
# 598 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 599 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, Common_Movement_ExclamationMark
# 600 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 602 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 603 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, CRY_MODE_ENCOUNTER
# 604 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_0
# 605 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_1
# 606 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 607 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 608 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 610 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3a
# 611 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 612 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 613 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 614 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_ExclamationMark
# 615 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 617 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3b
# 618 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Confused
# 619 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 621 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 622 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_HopUp
# 623 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 624 "data/maps/ThymeForest_Back/scripts.pory"
	delay 8
# 625 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 626 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_HopUp
# 627 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 629 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 630 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 631 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_2
# 632 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_3
# 633 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 634 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 635 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 636 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 638 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 639 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3c
# 640 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Scared
# 641 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_le ThymeForest_HiddenSentret_2
# 647 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3b
ThymeForest_HiddenSentret_1:
# 649 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_TREVENANT, CRY_MODE_ENCOUNTER
# 650 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8004, 0
# 651 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8005, 3
# 652 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8006, 10
# 653 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8007, 3
# 654 "data/maps/ThymeForest_Back/scripts.pory"
	special ShakeCamera
# 655 "data/maps/ThymeForest_Back/scripts.pory"
	waitstate
# 656 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 658 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 661 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_3
# 662 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_3
# 664 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkInPlaceRight
# 665 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 666 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_4, MSGBOX_AUTOCLOSE
# 669 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_4
# 670 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 671 "data/maps/ThymeForest_Back/scripts.pory"
	setwilddoubleflag
# 672 "data/maps/ThymeForest_Back/scripts.pory"
	createmon 1, 0, SPECIES_TREVENANT, 10
# 674 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 675 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x13
# 676 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_2
# 677 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_4
# 679 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 680 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 681 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 682 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 684 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 8
	goto_if_lt ThymeForest_HiddenSentret_6
# 688 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_gt ThymeForest_HiddenSentret_7
# 694 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_HiddenSentret_5:
# 696 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 697 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkRight
# 698 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 700 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_5, MSGBOX_AUTOCLOSE
# 707 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_MapleToPlayer
# 708 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 710 "data/maps/ThymeForest_Back/scripts.pory"
	giveitem ITEM_GREAT_BALL, 5
# 712 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_6, MSGBOX_AUTOCLOSE
# 716 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_HiddenSentret_2:
# 643 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3a
	goto ThymeForest_HiddenSentret_1

ThymeForest_HiddenSentret_6:
# 686 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Above
	goto ThymeForest_HiddenSentret_5

ThymeForest_HiddenSentret_7:
# 690 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Right
	goto ThymeForest_HiddenSentret_5


# 719 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3a:
# 721 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 721 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 721 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 721 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 723 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3b:
# 725 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 725 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 727 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3c:
# 729 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 730 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 730 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 731 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 732 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 735 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Confused:
# 737 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 738 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 739 "data/maps/ThymeForest_Back/scripts.pory"
	emote_question_mark
	step_end

# 741 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Scared:
# 743 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 744 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 745 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 746 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 747 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_left
# 748 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
	step_end

# 750 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3a:
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 753 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 754 "data/maps/ThymeForest_Back/scripts.pory"
	jump_right
# 755 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 756 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 757 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 757 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 757 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 757 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 757 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 757 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 759 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3b:
# 761 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 762 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 763 "data/maps/ThymeForest_Back/scripts.pory"
	jump_up
# 764 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 766 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 766 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 767 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 767 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 767 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 767 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 767 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 767 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 767 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 769 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Above:
# 771 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 772 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 774 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Right:
# 776 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 776 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 778 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_MapleToPlayer:
# 780 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
# 780 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
	step_end

ThymeForest_Back_SentretFound::
# 785 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 786 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 787 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 788 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, Common_Movement_ExclamationMark
# 789 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 791 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 21
	goto_if_eq ThymeForest_Back_SentretFound_2
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 54
	goto_if_eq ThymeForest_Back_SentretFound_3
# 805 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 26
	goto_if_eq ThymeForest_Back_SentretFound_4
# 814 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4a
# 815 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 816 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 817 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4b
ThymeForest_Back_SentretFound_1:
# 819 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 820 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_4
# 821 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x14
# 823 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_SentretFound_2:
# 793 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1a
# 794 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 795 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 796 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_3:
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2a
# 801 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 802 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 803 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_4:
# 807 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3a
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 809 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 810 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3b
	goto ThymeForest_Back_SentretFound_1


ThymeForest_Back_SeedAppear:
# 828 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SEED
# 829 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SEED
	return


# 832 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1a:
# 834 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 835 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 835 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 836 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 837 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
	step_end

# 839 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1b:
# 841 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 842 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 844 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 845 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 845 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 845 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 845 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
	step_end

# 847 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2a:
# 849 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 850 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 850 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 851 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 852 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 853 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 855 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2b:
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 858 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 859 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 859 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 859 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 860 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 861 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 862 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 862 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 862 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 862 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

# 864 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3a:
# 866 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 867 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 867 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 868 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 869 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 870 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 872 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3b:
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 875 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 876 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 876 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 876 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 878 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_4a:
# 880 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 881 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 881 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 882 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 883 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 884 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 886 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_4b:
# 888 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 890 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 890 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 890 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 891 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 891 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 891 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 891 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 891 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 891 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

ThymeForest_Back_Seed::
# 896 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 897 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SEED
# 898 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 900 "data/maps/ThymeForest_Back/scripts.pory"
	fadeoutbgm 1
# 902 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 903 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 904 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_GRUNT
# 905 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 906 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 909 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_eq ThymeForest_Back_Seed_2
# 913 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 58
	goto_if_eq ThymeForest_Back_Seed_3
# 917 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 23
	goto_if_eq ThymeForest_Back_Seed_4
ThymeForest_Back_Seed_1:
# 922 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 923 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Check_IsOliveBetter
# 925 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 926 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 927 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 928 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
# 929 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, RIVAL_LINK_YES
	goto_if_eq ThymeForest_Back_Seed_9
# 938 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LIAM
# 939 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_TEMP_3, 0
# 940 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_1
# 941 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_1
ThymeForest_Back_Seed_8:
# 943 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 99, 99
# 944 "data/maps/ThymeForest_Back/scripts.pory"
	waitbuttonpress
# 945 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 947 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Seed_13
# 953 "data/maps/ThymeForest_Back/scripts.pory"
	playbgm MUS_ENCOUNTER_BRENDAN, 0
ThymeForest_Back_Seed_12:
# 955 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalApproach
# 956 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 958 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_eq ThymeForest_Back_Seed_17
# 962 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 58
	goto_if_eq ThymeForest_Back_Seed_18
# 966 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 23
	goto_if_eq ThymeForest_Back_Seed_19
# 972 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_D
ThymeForest_Back_Seed_16:
# 974 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 976 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Seed_25
# 1005 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_7
# 1011 "data/maps/ThymeForest_Back/scripts.pory"
	dynmultichoice 22, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, ThymeForest_Back_Seed_Text_8, ThymeForest_Back_Seed_Text_9
# 1015 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 1017 "data/maps/ThymeForest_Back/scripts.pory"
	case 0, ThymeForest_Back_Seed_34
# 1021 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_11
ThymeForest_Back_Seed_32:
# 1024 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_12, MSGBOX_AUTOCLOSE
# 1029 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerHesitate
# 1030 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_1
# 1031 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1033 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_13, MSGBOX_AUTOCLOSE
ThymeForest_Back_Seed_24:
# 1035 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 1036 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_2
# 1037 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1040 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_RIVAL_1
# 1041 "data/maps/ThymeForest_Back/scripts.pory"
	fadedefaultbgm
# 1042 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x15
# 1044 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Seed_2:
# 911 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 56, 27
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_3:
# 915 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 58, 27
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_4:
# 919 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 57, 27
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_9:
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLIVE
# 932 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_5
# 933 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_1
# 934 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_0
	goto ThymeForest_Back_Seed_8

ThymeForest_Back_Seed_13:
# 949 "data/maps/ThymeForest_Back/scripts.pory"
	playbgm MUS_ENCOUNTER_MAY, 0
	goto ThymeForest_Back_Seed_12

ThymeForest_Back_Seed_17:
# 960 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_L
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_18:
# 964 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_R
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_19:
# 968 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_U
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_25:
# 978 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_2, MSGBOX_YESNO
# 982 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 984 "data/maps/ThymeForest_Back/scripts.pory"
	case 1, ThymeForest_Back_Seed_30
# 987 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_4
ThymeForest_Back_Seed_28:
# 989 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_5, MSGBOX_AUTOCLOSE
# 996 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerHesitate
# 997 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_1
# 998 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1000 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_6, MSGBOX_AUTOCLOSE
	goto ThymeForest_Back_Seed_24

ThymeForest_Back_Seed_30:
# 985 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_3
	goto ThymeForest_Back_Seed_28

ThymeForest_Back_Seed_34:
# 1018 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_10
	goto ThymeForest_Back_Seed_32


# 1047 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalApproach:
# 1049 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1049 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1049 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1049 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1051 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalApproach_O:
# 1053 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1054 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 1056 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalDeproach_1:
# 1058 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1059 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1059 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1059 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1059 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1060 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1060 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1061 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_right
	step_end

# 1063 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalDeproach_2:
# 1065 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1065 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1065 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1065 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1065 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 1067 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_L:
# 1069 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1070 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1071 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
	step_end

# 1073 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_R:
# 1075 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1076 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1077 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1078 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1078 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1079 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
	step_end

# 1081 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_U:
# 1083 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1084 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1085 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1086 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
	step_end

# 1088 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_D:
# 1090 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1091 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1092 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1093 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1093 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
	step_end

# 1095 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerHesitate:
# 1097 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1098 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

ThymeForest_Back_SheepBlock::
# 1103 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1104 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_4
# 1106 "data/maps/ThymeForest_Back/scripts.pory"
	case 0, ThymeForest_Back_SheepBlock_3
# 1109 "data/maps/ThymeForest_Back/scripts.pory"
	case 1, ThymeForest_Back_SheepBlock_4
# 1112 "data/maps/ThymeForest_Back/scripts.pory"
	case 2, ThymeForest_Back_SheepBlock_5
# 1115 "data/maps/ThymeForest_Back/scripts.pory"
	case 3, ThymeForest_Back_SheepBlock_6
# 1118 "data/maps/ThymeForest_Back/scripts.pory"
	case 4, ThymeForest_Back_SheepBlock_7
# 1121 "data/maps/ThymeForest_Back/scripts.pory"
	case 5, ThymeForest_Back_SheepBlock_8
# 1124 "data/maps/ThymeForest_Back/scripts.pory"
	case 6, ThymeForest_Back_SheepBlock_9
# 1127 "data/maps/ThymeForest_Back/scripts.pory"
	case 7, ThymeForest_Back_SheepBlock_10
# 1130 "data/maps/ThymeForest_Back/scripts.pory"
	case 8, ThymeForest_Back_SheepBlock_11
# 1133 "data/maps/ThymeForest_Back/scripts.pory"
	case 9, ThymeForest_Back_SheepBlock_12
# 1136 "data/maps/ThymeForest_Back/scripts.pory"
	case 10, ThymeForest_Back_SheepBlock_13
# 1139 "data/maps/ThymeForest_Back/scripts.pory"
	case 11, ThymeForest_Back_SheepBlock_14
# 1142 "data/maps/ThymeForest_Back/scripts.pory"
	case 12, ThymeForest_Back_SheepBlock_15
# 1146 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_13
ThymeForest_Back_SheepBlock_1:
# 1148 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_SheepBlock_3:
# 1107 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_0
# 1108 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_4:
# 1110 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_1
# 1111 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_5:
# 1113 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_2
# 1114 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_6:
# 1116 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_3
# 1117 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_7:
# 1119 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_4
# 1120 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_8:
# 1122 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_5
# 1123 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_9:
# 1125 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_6
# 1126 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_10:
# 1128 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_7
# 1129 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_11:
# 1131 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_8
# 1132 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_12:
# 1134 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_9
# 1135 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_13:
# 1137 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_10
# 1138 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_14:
# 1140 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_11
# 1141 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_15:
# 1143 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_12
# 1144 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1


ThymeForest_Back_Ambush::
# 1154 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1156 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_GRUNT
# 1157 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_2
# 1158 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Ambush_2
# 1165 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Gfx_SetLiamAndStarter
# 1166 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Ambush_Text_1
ThymeForest_Back_Ambush_1:
# 1169 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x16
# 1170 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Ambush_2:
# 1160 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Gfx_SetOliveAndStarter
# 1161 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Ambush_Text_0
	goto ThymeForest_Back_Ambush_1


ThymeForest_Back_BattleCry::
# 1176 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1177 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 1178 "data/maps/ThymeForest_Back/scripts.pory"
	getoverworldwildencounterspecies VAR_TEMP_5
# 1179 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry VAR_TEMP_5, 0
# 1180 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Back_Rival::
# 1186 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1187 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 1189 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_6, ThymeForest_Back_Rival_2
ThymeForest_Back_Rival_1:
# 1212 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_3, 0
	goto_if_eq ThymeForest_Back_Rival_5
# 1236 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_7
# 1237 "data/maps/ThymeForest_Back/scripts.pory"
	dynmultichoice 22, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, ThymeForest_Back_Rival_Text_8, ThymeForest_Back_Rival_Text_9
# 1240 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ThymeForest_Back_Rival_14
ThymeForest_Back_Rival_4:
# 1249 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Rival_2:
# 1191 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_3, 0
	goto_if_eq ThymeForest_Back_Rival_8
# 1203 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_2, MSGBOX_AUTOCLOSE
# 1207 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_WalkInPlaceDown
# 1208 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1209 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_3
	goto ThymeForest_Back_Rival_1

ThymeForest_Back_Rival_5:
# 1214 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_4, MSGBOX_YESNO
# 1215 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ThymeForest_Back_Rival_12
# 1223 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Get_LiamStarter
# 1224 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 1226 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_GRASS_STARTER_1, ThymeForest_Back_Rival_17
# 1228 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_FIRE_STARTER_1, ThymeForest_Back_Rival_18
# 1230 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_WATER_STARTER_1, ThymeForest_Back_Rival_19
	goto ThymeForest_Back_Rival_4

ThymeForest_Back_Rival_8:
# 1193 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_0, MSGBOX_AUTOCLOSE
# 1197 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_WalkInPlaceDown
# 1198 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1199 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_1
	goto ThymeForest_Back_Rival_1

ThymeForest_Back_Rival_12:
# 1217 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_5, MSGBOX_AUTOCLOSE
# 1219 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_6
# 1220 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Rival_14:
# 1242 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_10, MSGBOX_AUTOCLOSE
# 1243 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_6
# 1244 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Rival_17:
# 1227 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Back_Rival_Text_6, PARTNER_THYMEFOREST_LIAM_GRS
	goto ThymeForest_Back_Rival_4

ThymeForest_Back_Rival_18:
# 1229 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Back_Rival_Text_6, PARTNER_THYMEFOREST_LIAM_FIR
	goto ThymeForest_Back_Rival_4

ThymeForest_Back_Rival_19:
# 1231 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Back_Rival_Text_6, PARTNER_THYMEFOREST_LIAM_WTR
	goto ThymeForest_Back_Rival_4


ThymeForest_BackEntrance_Text_0:
# 100 "data/maps/ThymeForest_Back/scripts.pory"
	.string "H-Hey now, hold on you two!!$"

ThymeForest_BackEntrance_Text_1:
# 111 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hey! Wait, come back…! Aw, nuts…$"

ThymeForest_BackEntrance_Text_2:
# 127 "data/maps/ThymeForest_Back/scripts.pory"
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
# 172 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Sorry to make you come all the way out\n"
	.string "here…\p"
	.string "If anyone else follows, I'll let them\n"
	.string "know you're on the case!$"

ThymeForest_Lady_Text_0:
# 190 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Oh, hello. Are you lost in these woods?\p"
	.string "Hm? You're looking for a phantump…?\n"
	.string "Oh. I understand.$"

ThymeForest_Lady_Text_1:
# 195 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hello again. Have you not found what\n"
	.string "you're looking for?$"

ThymeForest_Lady_Text_2:
# 201 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw one of those children\n"
	.string "fly to the {COLOR RED}west side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_3:
# 204 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw that child fly to the\n"
	.string "{COLOR RED}east side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_4:
# 207 "data/maps/ThymeForest_Back/scripts.pory"
	.string "They have not come back this way since\n"
	.string "I saw them flee {COLOR RED}east{COLOR DARK_GRAY}.\l"
	.string "Perhaps you are nearing the end of your\l"
	.string "chase.$"

ThymeForest_Lady_Text_5:
# 211 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Good luck on your trial!$"

ThymeForest_Lady_Text_6:
# 217 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Have you met our Leader yet?\n"
	.string "Because I know they've met you.\p"
	.string "They're always watching the forest,\n"
	.string "even when you don't think so.$"

ThymeForest_NinjaBoy_Taneguchi_Text_0:
# 231 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Intruder! What are you doing in our\n"
	.string "forest?$"

ThymeForest_NinjaBoy_Taneguchi_Text_1:
# 232 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Just wait 'til the Leader hears about\n"
	.string "this…$"

ThymeForest_NinjaBoy_Taneguchi_Text_2:
# 233 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I'm keeping watch over the Pokémon.\n"
	.string "Don't cause any trouble!$"

ThymeForest_HexManiac_Ginger_Text_0:
# 242 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Looking for something…?$"

ThymeForest_HexManiac_Ginger_Text_1:
# 243 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It wasn't me, was it?$"

ThymeForest_HexManiac_Ginger_Text_2:
# 244 "data/maps/ThymeForest_Back/scripts.pory"
	.string "The forest is yet deeper than this.\p"
	.string "But you… I don't think you should go\n"
	.string "there yet.$"

ThymeForest_Birdman_Temp_Text_0:
# 257 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, trainer, could you give me a hand?$"

ThymeForest_Birdman_Text_0:
# 265 "data/maps/ThymeForest_Back/scripts.pory"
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
# 435 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} received a Magic Seed!$"

ThymeForest_PhantumpThank_Text_1:
# 437 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} put the Magic Seed in the\n"
	.string "PANTS POCKET.$"

ThymeForest_PhantumpThank_Text_2:
# 481 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, sorry for the trouble!\p"
	.string "Wingull can be excitable, couldn't help\n"
	.string "himself around other birds…\p"
	.string "{SPEAKER NAME_BIRDMAN}Say, you're from the tour, aren't you?\n"
	.string "The name's Swift! I sort of…\l"
	.string "got a little lost on the way to Thyme.\p"
	.string "What's that? You're asking if I've seen\n"
	.string "another Phantump…?$"

ThymeForest_PhantumpThank_Text_3:
# 512 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}…{PAUSE 8} …{PAUSE 8} 'spose you got your answer, huh?\n"
	.string "Better hustle!$"

ThymeForest_Beauty_Text_0:
# 566 "data/maps/ThymeForest_Back/scripts.pory"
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
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}It's an old tree… dirt looks dug up, but\n"
	.string "the roots are firmly planted…\p"
	.string "{SPEAKER NAME_NONE}{COLOR LIGHT_GRAY}{SHADOW WHITE}She's busy with her walk.$"

ThymeForest_Beauty_Text_2:
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}If this forest is home to Trevenant, it\n"
	.string "might explain the road block.\p"
	.string "But why would they go so far…?\n"
	.string "Something still doesn't add up, don't\l"
	.string "you think?$"

ThymeForest_HiddenSentret_Text_0:
# 604 "data/maps/ThymeForest_Back/scripts.pory"
	.string "SENTRET$"

ThymeForest_HiddenSentret_Text_1:
# 605 "data/maps/ThymeForest_Back/scripts.pory"
	.string "?!!$"

ThymeForest_HiddenSentret_Text_2:
# 631 "data/maps/ThymeForest_Back/scripts.pory"
	.string "PHANTUMP$"

ThymeForest_HiddenSentret_Text_3:
# 632 "data/maps/ThymeForest_Back/scripts.pory"
	.string "!!!$"

ThymeForest_HiddenSentret_Text_4:
# 666 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}{PLAYER}!! It's a Trevenant!!\p"
	.string "Be careful! {COLOR RED}Ghosts are immune to\n"
	.string "normal-type attacks!$"

ThymeForest_HiddenSentret_Text_5:
# 700 "data/maps/ThymeForest_Back/scripts.pory"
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
# 712 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}Different Pokéballs have different\n"
	.string "efficacies…\p"
	.string "Ahem. They all work a little different,\n"
	.string "so keep it up!\p"
	.string "And hey, I won't tell anyone you\n"
	.string "wandered out this far if you do the\l"
	.string "same, okay?$"

ThymeForest_Back_Seed_Text_0:
# 934 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}, is that you out there?$"

ThymeForest_Back_Seed_Text_1:
# 941 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hey, {PLAYER}!!$"

ThymeForest_Back_Seed_Text_2:
# 978 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}I heard them say someone ran off into\n"
	.string "the forest…\p"
	.string "It seems that was you, {PLAYER}.\n"
	.string "Are you having fun out here?$"

ThymeForest_Back_Seed_Text_3:
# 985 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Well, I'm happy to hear that!$"

ThymeForest_Back_Seed_Text_4:
# 987 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Oh…well, you are hard at work.$"

ThymeForest_Back_Seed_Text_5:
# 989 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}The {COLOR BLUE}Thyme Gym Leader{COLOR DARK_GRAY} told me you were\n"
	.string "trying to find a way through.\p"
	.string "He told me to let you know… if you've\n"
	.string "found the {COLOR BLUE}seeds{COLOR DARK_GRAY}, he can help us out!\p"
	.string "Why don't we all go back take a look?\n"
	.string "{COLOR GREEN}Liam{COLOR DARK_GRAY} is waiting for us, too.$"

ThymeForest_Back_Seed_Text_6:
# 1000 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}? Is something the matter?\n"
	.string "Let's hurry!$"

ThymeForest_Back_Seed_Text_7:
# 1005 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}So it really was you!\p"
	.string "They said you ran all the way out here\n"
	.string "once the road was blocked,\p"
	.string "And here you are havin' all the fun\n"
	.string "without us!\p"
	.string "When I told the townsfolk I was with\n"
	.string "you, they suddenly got all… friendly.\p"
	.string "Did you do something…?$"

ThymeForest_Back_Seed_Text_8:
# 1012 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Found seeds$"

ThymeForest_Back_Seed_Text_9:
# 1013 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Not really$"

ThymeForest_Back_Seed_Text_10:
# 1018 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}… … What?\n"
	.string "What's that got to do with it?$"

ThymeForest_Back_Seed_Text_11:
# 1021 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Weird. It sounded like they already\n"
	.string "knew all about you.$"

ThymeForest_Back_Seed_Text_12:
# 1024 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}I don't really get it, but I heard\n"
	.string "they've got a Pokemon Gym out here!\p"
	.string "I told {COLOR GREEN}Olive{COLOR DARK_GRAY} I'd come get you, so let's go\n"
	.string "check it out!$"

ThymeForest_Back_Seed_Text_13:
# 1033 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}You comin' or what?$"

ThymeForest_Back_SheepBlock_Text_0:
# 1107 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's fast asleep.$"

ThymeForest_Back_SheepBlock_Text_1:
# 1110 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's a sleepy sheepy.$"

ThymeForest_Back_SheepBlock_Text_2:
# 1113 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's a sheep, whom sleeps.$"

ThymeForest_Back_SheepBlock_Text_3:
# 1116 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Sheep counting sheep.$"

ThymeForest_Back_SheepBlock_Text_4:
# 1119 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}One,$"

ThymeForest_Back_SheepBlock_Text_5:
# 1122 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Two,$"

ThymeForest_Back_SheepBlock_Text_6:
# 1125 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}There are only two sheep.$"

ThymeForest_Back_SheepBlock_Text_7:
# 1128 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Two sheeps asleep.$"

ThymeForest_Back_SheepBlock_Text_8:
# 1131 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Two sleeps asheep.$"

ThymeForest_Back_SheepBlock_Text_9:
# 1134 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Sheesp sleesp$"

ThymeForest_Back_SheepBlock_Text_10:
# 1137 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's shleesp or be speep.$"

ThymeForest_Back_SheepBlock_Text_11:
# 1140 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}And buddy,$"

ThymeForest_Back_SheepBlock_Text_12:
# 1143 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}They's shpleesp$"

ThymeForest_Back_SheepBlock_Text_13:
# 1146 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Didn't something happen over at the\n"
	.string "entrance?$"

ThymeForest_Back_Ambush_Text_0:
# 1161 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}… … …\n"
	.string "And who might you be?$"

ThymeForest_Back_Ambush_Text_1:
# 1166 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}What the…\n"
	.string "Who the heck are you?$"

ThymeForest_Back_Rival_Text_0:
# 1193 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hey {PLAYER}, you know this person?\p"
	.string "They were muttering your name…{PAUSE 8} …{PAUSE 8}\n"
	.string "It's really freaking me out.\p"
	.string "But when I tried to walk past, they sent\n"
	.string "out these Pokémon!$"

ThymeForest_Back_Rival_Text_1:
# 1199 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Don't know what they're about, but I\n"
	.string "think they wanna battle.$"

ThymeForest_Back_Rival_Text_2:
# 1203 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}, do you know this person?\p"
	.string "I heard them quietly saying your name…{PAUSE 8}\n"
	.string "…{PAUSE 8}\n"
	.string "Quite a lot.\p"
	.string "When I tried to walk past, they sent\n"
	.string "these two out, and they're quite\l"
	.string "protective.$"

ThymeForest_Back_Rival_Text_3:
# 1209 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}I'm afraid they want to battle, and\n"
	.string "won't take 'no' for an answer.$"

ThymeForest_Back_Rival_Text_4:
# 1214 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}You in?$"

ThymeForest_Back_Rival_Text_5:
# 1217 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}No…? Waddya mean no??\p"
	.string "Come on… don't leave me hanging here!$"

ThymeForest_Back_Rival_Text_6:
# 1227 "data/maps/ThymeForest_Back/scripts.pory"
	.string "… … …$"

ThymeForest_Back_Rival_Text_7:
# 1236 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Are you ready?$"

ThymeForest_Back_Rival_Text_8:
# 1238 "data/maps/ThymeForest_Back/scripts.pory"
	.string "YES$"

ThymeForest_Back_Rival_Text_9:
# 1239 "data/maps/ThymeForest_Back/scripts.pory"
	.string "NOT YES$"

ThymeForest_Back_Rival_Text_10:
# 1242 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Hehe… Well, don't keep me waiting for\n"
	.string "too long, okay?$"
