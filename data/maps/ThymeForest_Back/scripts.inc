ThymeForest_Back_MapScripts::
# 29 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, ThymeForest_Back_TreeBlock
# 30 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThymeForest_Back_TrialSetup
# 31 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, ThymeForest_Back_FromBattle
	.byte 0


ThymeForest_Back_TreeBlock::
# 36 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5, 0x1E, 0x1
# 37 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5, 0x1F, 0x1
# 38 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5 + 1, 0x26, 0x1
# 39 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5 + 1, 0x27, 0x1
# 42 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Back_TreeBlock_1
	return

ThymeForest_Back_TreeBlock_1:
# 44 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x1E, 0x1
# 45 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x1F, 0x1
# 46 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x26, 0x1
# 47 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x27, 0x1
	return


ThymeForest_Back_TrialSetup::
# 53 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x12
	goto_if_lt ThymeForest_Back_TrialSetup_1
	return

ThymeForest_Back_TrialSetup_1:
# 55 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_UP
# 56 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_WINGULL, 9, 12
# 57 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 9, 12
# 58 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_2
	return


ThymeForest_Back_FromBattle::
# 64 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_4, ThymeForest_Back_FromBattle_1
	return

ThymeForest_Back_FromBattle_1:
# 66 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x01, 0
# 67 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x01, 0
# 68 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x01, 0
# 69 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x01, 0
# 70 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_4
	return


ThymeForest_BackEntrance_Left::
# 80 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_1
# 81 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BackEntrance
	return


ThymeForest_BackEntrance::
# 86 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 88 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_0, MSGBOX_AUTOCLOSE
# 91 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 92 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_1, ThymeForest_SentretRun_1
# 93 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 94 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 95 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 96 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_1, ThymeForest_PhantumpPursue_1
# 97 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 99 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_1, MSGBOX_AUTOCLOSE
# 100 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 101 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_1, ThymeForest_BackEntrance_2
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move1
ThymeForest_BackEntrance_1:
# 109 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 110 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_1
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_1
# 115 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_2, MSGBOX_AUTOCLOSE
# 122 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x11
# 124 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BackEntrance_2:
# 103 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move2
	goto ThymeForest_BackEntrance_1


# 127 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_1:
# 129 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 130 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 131 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
	step_end

# 134 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_1:
# 136 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 137 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

# 140 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move1:
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 143 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

# 146 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move2:
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 149 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 149 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 151 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 153 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

ThymeForest_BackEntrance_Teryn::
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 159 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 160 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Teryn_Text_0, MSGBOX_NPC
# 163 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Lady::
# 172 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 173 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 174 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x20
	goto_if_lt ThymeForest_Lady_3
ThymeForest_Lady_2:
# 205 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_6, MSGBOX_NPC
	return

ThymeForest_Lady_1:
# 176 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_2, 0
	goto_if_eq ThymeForest_Lady_7
# 183 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_1
ThymeForest_Lady_6:
# 186 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_INNERTHYME_STATE
# 188 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x11, ThymeForest_Lady_12
# 191 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x12, ThymeForest_Lady_13
# 194 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x13, ThymeForest_Lady_14
ThymeForest_Lady_10:
# 199 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_5, MSGBOX_AUTOCLOSE
# 200 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Lady_3:
# 174 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, VAR_TEMP_2
	goto_if_gt ThymeForest_Lady_1
	goto ThymeForest_Lady_2

ThymeForest_Lady_7:
# 178 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_0
	goto ThymeForest_Lady_6

ThymeForest_Lady_12:
# 189 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_2
	goto ThymeForest_Lady_10

ThymeForest_Lady_13:
# 192 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_3
	goto ThymeForest_Lady_10

ThymeForest_Lady_14:
# 195 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_4
	goto ThymeForest_Lady_10


ThymeForest_NinjaBoy_Taneguchi::
# 218 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_TANEGUCHI, ThymeForest_NinjaBoy_Taneguchi_Text_0, ThymeForest_NinjaBoy_Taneguchi_Text_1
# 221 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_NinjaBoy_Taneguchi_Text_2, MSGBOX_NPC
	end


ThymeForest_HexManiac_Ginger::
# 229 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_GINGER, ThymeForest_HexManiac_Ginger_Text_0, ThymeForest_HexManiac_Ginger_Text_1
# 232 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HexManiac_Ginger_Text_2, MSGBOX_NPC
	end


ThymeForest_Birdman_Temp::
# 243 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 244 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 245 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Temp_Text_0, MSGBOX_NPC
	end


ThymeForest_Birdman::
# 251 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 252 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 253 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_0
# 259 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 260 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Wingull::
# 266 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 267 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 268 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_BIRDFIGHT, ThymeForest_Wingull_1
# 278 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_QuestionMark
# 279 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 280 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Wingull_1:
# 270 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 271 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_ExclamationMark
# 272 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 274 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_Fletchling::
# 287 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 288 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 289 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 290 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 291 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 292 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 293 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 295 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_BirdFight:
# 299 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 300 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 303 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_BirdFight_2
# 321 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_3
# 342 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceDown
# 343 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceDown
# 344 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 345 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 347 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_1:
# 349 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 352 "data/maps/ThymeForest_Back/scripts.pory"
	setwildbattle SPECIES_WINGULL, 9, ITEM_NONE, SPECIES_FLETCHLING, 8, ITEM_NONE
# 353 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 354 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x12
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_NO_CAPTURE
# 356 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_2
# 357 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SWIFT
# 358 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SWIFT_TEMP
# 360 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 361 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 363 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, ThymeForest_WingullReturn
# 364 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, ThymeForest_BirdFly
# 365 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 366 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, ThymeForest_BirdFly
# 367 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 368 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_8
# 374 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Right
ThymeForest_BirdFight_7:
# 376 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 377 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 6, 13
# 378 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_RIGHT
# 379 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 380 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_PhantumpThank
# 382 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BirdFight_2:
# 305 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_1
	goto_if_ne ThymeForest_BirdFight_12
ThymeForest_BirdFight_11:
# 317 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceLeft
# 318 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 319 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_3:
# 323 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_3
	goto_if_ne ThymeForest_BirdFight_15
ThymeForest_BirdFight_14:
# 335 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceRight
# 336 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 337 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_8:
# 370 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Down
	goto ThymeForest_BirdFight_7

ThymeForest_BirdFight_12:
# 307 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_18
# 313 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
ThymeForest_BirdFight_17:
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_11

ThymeForest_BirdFight_15:
# 325 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_22
# 331 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_21:
# 333 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_14

ThymeForest_BirdFight_18:
# 309 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_17

ThymeForest_BirdFight_22:
# 327 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_21


# 385 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly:
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 389 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Down:
# 391 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 391 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 391 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 391 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 391 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 391 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 391 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 393 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Right:
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 397 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_WingullReturn:
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 400 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 400 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 400 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 400 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 402 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_PhantumpThank:
# 406 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_PhantumpThank_2
# 411 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_lt ThymeForest_PhantumpThank_3
# 416 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_PhantumpThank_4
ThymeForest_PhantumpThank_1:
# 421 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 422 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FacePlayer
# 423 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 424 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 425 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 426 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 427 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 429 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Vanish
# 430 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 431 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_BIRDS_PHANTUMP
# 432 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_1
# 433 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_2
# 434 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_3
# 435 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 438 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_lt ThymeForest_PhantumpThank_9
# 443 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_gt ThymeForest_PhantumpThank_10
ThymeForest_PhantumpThank_8:
# 449 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_0
# 451 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 1, ThymeForest_PhantumpThank_15
# 453 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 2, ThymeForest_PhantumpThank_16
# 455 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 3, ThymeForest_PhantumpThank_17
# 457 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 4, ThymeForest_PhantumpThank_18
# 459 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 5, ThymeForest_PhantumpThank_19
# 462 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_PhantumpThank_13:
# 464 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 466 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 467 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_2
# 468 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_2
# 471 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_2, MSGBOX_AUTOCLOSE
# 479 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 480 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 481 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceUp
# 482 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 483 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 484 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 486 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_FLEE
# 487 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_2, ThymeForest_SentretRun_2
# 488 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2a
# 489 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement LOCALID_TF_PHANTUMP_2
# 490 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 491 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2b
# 492 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 494 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_2
# 495 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_2
# 497 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceRight
# 498 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 499 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 501 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_3, MSGBOX_AUTOCLOSE
# 504 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_PhantumpThank_2:
# 408 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Move
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_3:
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkLeft
# 414 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_4:
# 418 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkRight
# 419 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_9:
# 440 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 441 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_10:
# 445 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 446 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_15:
# 452 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_16:
# 454 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_2
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_17:
# 456 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_3
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_18:
# 458 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_4
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_19:
# 460 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_5
	goto ThymeForest_PhantumpThank_13


# 507 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Move:
# 509 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 509 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 511 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Vanish:
# 514 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 515 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 516 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 517 "data/maps/ThymeForest_Back/scripts.pory"
	delay_4
# 518 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 519 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 520 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 521 "data/maps/ThymeForest_Back/scripts.pory"
	delay_4
# 524 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 526 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 527 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 528 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 529 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 530 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 531 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 533 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 535 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 538 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 539 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 541 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 543 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 545 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 546 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 547 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 549 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 552 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 555 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
	step_end

# 557 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_2:
# 559 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 559 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 561 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_3:
# 563 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 563 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 563 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 565 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_4:
# 567 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 567 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 567 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 567 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 569 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_5:
# 571 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 571 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 571 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 571 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 571 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 573 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_2:
# 575 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 575 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 576 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 579 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2a:
# 581 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 581 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 581 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 583 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2b:
# 585 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 586 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 586 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 587 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_Beauty::
# 593 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker SP_NAME_LADY
# 594 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_3, ThymeForest_Beauty_1
# 612 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 613 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_1
# 615 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Beauty_1:
# 596 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 597 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 598 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_3
# 599 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_0
# 605 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_FaceRight
# 606 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 607 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_HiddenSentret::
# 622 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 623 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 624 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_3
# 625 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 626 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, Common_Movement_ExclamationMark
# 627 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 629 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 630 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, CRY_MODE_ENCOUNTER
# 631 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_0
# 632 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_1
# 633 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 634 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 635 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 637 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3a
# 638 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 639 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 640 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 641 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_ExclamationMark
# 642 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 644 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3b
# 645 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Confused
# 646 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 648 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 649 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_Phantump_HopInPlace
# 650 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 651 "data/maps/ThymeForest_Back/scripts.pory"
	delay 8
# 652 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 653 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_Phantump_HopInPlace
# 654 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 656 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 657 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 658 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_2
# 659 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_3
# 660 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 661 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 662 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 663 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 665 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 666 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3c
# 667 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Scared
# 668 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_le ThymeForest_HiddenSentret_2
# 674 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3b
ThymeForest_HiddenSentret_1:
# 676 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_TREVENANT, CRY_MODE_ENCOUNTER
# 677 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8004, 0
# 678 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8005, 3
# 679 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8006, 10
# 680 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8007, 3
# 681 "data/maps/ThymeForest_Back/scripts.pory"
	special ShakeCamera
# 682 "data/maps/ThymeForest_Back/scripts.pory"
	waitstate
# 683 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 685 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 686 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkInPlaceRight
# 687 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 688 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_4, MSGBOX_AUTOCLOSE
# 691 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_4
# 692 "data/maps/ThymeForest_Back/scripts.pory"
	setwilddoubleflag
# 693 "data/maps/ThymeForest_Back/scripts.pory"
	createmon 1, 0, SPECIES_TREVENANT, 10
# 695 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 697 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_HiddenSentret_2:
# 670 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3a
	goto ThymeForest_HiddenSentret_1


# 700 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3a:
# 702 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 702 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 702 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 702 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 704 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3b:
# 706 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 706 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 708 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_HopInPlace:
# 710 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_up
	step_end

# 712 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3c:
# 714 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 715 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 715 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 716 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 717 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 718 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 718 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 718 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 718 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 720 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Confused:
# 722 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 723 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 724 "data/maps/ThymeForest_Back/scripts.pory"
	emote_question_mark
	step_end

# 726 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Scared:
# 728 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 729 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 730 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 731 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 732 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_left
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
	step_end

# 735 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3a:
# 737 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 738 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 739 "data/maps/ThymeForest_Back/scripts.pory"
	jump_right
# 740 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 741 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 742 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 742 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 742 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 742 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 742 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 742 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 744 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3b:
# 746 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 747 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 748 "data/maps/ThymeForest_Back/scripts.pory"
	jump_up
# 749 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 750 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 751 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 751 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

ThymeForest_BackEntrance_Text_0:
# 88 "data/maps/ThymeForest_Back/scripts.pory"
	.string "H-Hey now, hold on you two!!$"

ThymeForest_BackEntrance_Text_1:
# 99 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hey! Wait, come back…! Aw, nuts…$"

ThymeForest_BackEntrance_Text_2:
# 115 "data/maps/ThymeForest_Back/scripts.pory"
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
# 160 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Sorry to make you come all the way out\n"
	.string "here…\p"
	.string "If anyone else follows, I'll let them\n"
	.string "know you're on the case!$"

ThymeForest_Lady_Text_0:
# 178 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Oh, hello. Are you lost in these woods?\p"
	.string "Hm? You're looking for a phantump…?\n"
	.string "Oh. I understand.$"

ThymeForest_Lady_Text_1:
# 183 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hello again. Have you not found what\n"
	.string "you're looking for?$"

ThymeForest_Lady_Text_2:
# 189 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw one of those children\n"
	.string "fly to the {COLOR RED}west side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_3:
# 192 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw that child fly to the\n"
	.string "{COLOR RED}east side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_4:
# 195 "data/maps/ThymeForest_Back/scripts.pory"
	.string "They have not come back this way since\n"
	.string "I saw them flee {COLOR RED}east{COLOR DARK_GRAY}.\l"
	.string "Perhaps you are nearing the end of your\l"
	.string "chase.$"

ThymeForest_Lady_Text_5:
# 199 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Good luck on your trial!$"

ThymeForest_Lady_Text_6:
# 205 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Have you met our Leader yet?\n"
	.string "Because I know they've met you.\p"
	.string "They're always watching the forest,\n"
	.string "even when you don't think so.$"

ThymeForest_NinjaBoy_Taneguchi_Text_0:
# 219 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Intruder! What are you doing in our\n"
	.string "forest?$"

ThymeForest_NinjaBoy_Taneguchi_Text_1:
# 220 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Just wait 'til the Leader hears about\n"
	.string "this…$"

ThymeForest_NinjaBoy_Taneguchi_Text_2:
# 221 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I'm keeping watch over the Pokémon.\n"
	.string "Don't cause any trouble!$"

ThymeForest_HexManiac_Ginger_Text_0:
# 230 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Looking for something…?$"

ThymeForest_HexManiac_Ginger_Text_1:
# 231 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It wasn't me, was it?$"

ThymeForest_HexManiac_Ginger_Text_2:
# 232 "data/maps/ThymeForest_Back/scripts.pory"
	.string "The forest is yet deeper than this.\p"
	.string "But you… I don't think you should go\n"
	.string "there yet.$"

ThymeForest_Birdman_Temp_Text_0:
# 245 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, trainer, could you give me a hand?$"

ThymeForest_Birdman_Text_0:
# 253 "data/maps/ThymeForest_Back/scripts.pory"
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
# 425 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} received a Magic Seed!$"

ThymeForest_PhantumpThank_Text_1:
# 427 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} put the Magic Seed in the\n"
	.string "PANTS POCKET.$"

ThymeForest_PhantumpThank_Text_2:
# 471 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, sorry for the trouble!\p"
	.string "Wingull can be excitable, couldn't help\n"
	.string "himself around other birds…\p"
	.string "{SPEAKER NAME_BIRDMAN}Say, you're from the tour, aren't you?\n"
	.string "The name's Swift! I sort of…\l"
	.string "got a little lost on the way to Thyme.\p"
	.string "What's that? You're asking if I've seen\n"
	.string "another Phantump…?$"

ThymeForest_PhantumpThank_Text_3:
# 501 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}…{PAUSE 8} …{PAUSE 8} 'spose you got your answer, huh?\n"
	.string "Better hustle!$"

ThymeForest_Beauty_Text_0:
# 599 "data/maps/ThymeForest_Back/scripts.pory"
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
# 613 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}It's an old tree… dirt looks dug up, but\n"
	.string "the roots are firmly planted…\p"
	.string "{SPEAKER NAME_NONE}{COLOR LIGHT_GRAY}{SHADOW WHITE}She's busy with her walk.$"

ThymeForest_HiddenSentret_Text_0:
# 631 "data/maps/ThymeForest_Back/scripts.pory"
	.string "SENTRET$"

ThymeForest_HiddenSentret_Text_1:
# 632 "data/maps/ThymeForest_Back/scripts.pory"
	.string "?!!$"

ThymeForest_HiddenSentret_Text_2:
# 658 "data/maps/ThymeForest_Back/scripts.pory"
	.string "PHANTUMP$"

ThymeForest_HiddenSentret_Text_3:
# 659 "data/maps/ThymeForest_Back/scripts.pory"
	.string "!!!$"

ThymeForest_HiddenSentret_Text_4:
# 688 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}{PLAYER}!! It's a Trevenant!!\p"
	.string "Be careful! It's {COLOR RED}immune to normal-type\n"
	.string "attacks!$"
