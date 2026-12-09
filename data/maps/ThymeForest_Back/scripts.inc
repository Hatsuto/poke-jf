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


ThymeForest_Back_FromBattle::
# 84 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_4, ThymeForest_Back_FromBattle_1
	return

ThymeForest_Back_FromBattle_1:
# 86 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x01, 0
# 87 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x01, 0
# 88 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x04, 0
# 89 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x04, 0
# 90 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_4
	return


ThymeForest_BackEntrance_Left::
# 100 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_1
# 101 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BackEntrance
	return


ThymeForest_BackEntrance::
# 106 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 108 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_0, MSGBOX_AUTOCLOSE
# 111 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_1, ThymeForest_SentretRun_1
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 114 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 115 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 116 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_1, ThymeForest_PhantumpPursue_1
# 117 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 119 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_1, MSGBOX_AUTOCLOSE
# 120 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 121 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_1, ThymeForest_BackEntrance_2
# 127 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move1
ThymeForest_BackEntrance_1:
# 129 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 130 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_1
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_1
# 135 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_2, MSGBOX_AUTOCLOSE
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x11
# 144 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BackEntrance_2:
# 123 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move2
	goto ThymeForest_BackEntrance_1


# 147 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_1:
# 149 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 150 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 151 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
	step_end

# 154 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_1:
# 156 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 157 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

# 160 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move1:
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 163 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 164 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

# 166 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move2:
# 168 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 169 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 169 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 170 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 171 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 172 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 173 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

ThymeForest_BackEntrance_Teryn::
# 178 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 179 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 180 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Teryn_Text_0, MSGBOX_NPC
# 183 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Lady::
# 192 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 193 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 194 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x20
	goto_if_lt ThymeForest_Lady_3
ThymeForest_Lady_2:
# 225 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_6, MSGBOX_NPC
	return

ThymeForest_Lady_1:
# 196 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_2, 0
	goto_if_eq ThymeForest_Lady_7
# 203 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_1
ThymeForest_Lady_6:
# 206 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_INNERTHYME_STATE
# 208 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x11, ThymeForest_Lady_12
# 211 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x12, ThymeForest_Lady_13
# 214 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x13, ThymeForest_Lady_14
ThymeForest_Lady_10:
# 219 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_5, MSGBOX_AUTOCLOSE
# 220 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Lady_3:
# 194 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, VAR_TEMP_2
	goto_if_gt ThymeForest_Lady_1
	goto ThymeForest_Lady_2

ThymeForest_Lady_7:
# 198 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_0
	goto ThymeForest_Lady_6

ThymeForest_Lady_12:
# 209 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_2
	goto ThymeForest_Lady_10

ThymeForest_Lady_13:
# 212 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_3
	goto ThymeForest_Lady_10

ThymeForest_Lady_14:
# 215 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_4
	goto ThymeForest_Lady_10


ThymeForest_NinjaBoy_Taneguchi::
# 238 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_TANEGUCHI, ThymeForest_NinjaBoy_Taneguchi_Text_0, ThymeForest_NinjaBoy_Taneguchi_Text_1
# 241 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_NinjaBoy_Taneguchi_Text_2, MSGBOX_NPC
	end


ThymeForest_HexManiac_Ginger::
# 249 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_GINGER, ThymeForest_HexManiac_Ginger_Text_0, ThymeForest_HexManiac_Ginger_Text_1
# 252 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HexManiac_Ginger_Text_2, MSGBOX_NPC
	end


ThymeForest_Birdman_Temp::
# 263 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 264 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 265 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Temp_Text_0, MSGBOX_NPC
	end


ThymeForest_Birdman::
# 271 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 272 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 273 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_0
# 279 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 280 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Wingull::
# 286 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 287 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 288 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_BIRDFIGHT, ThymeForest_Wingull_2
ThymeForest_Wingull_1:
# 296 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 297 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_QuestionMark
# 298 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 299 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Wingull_2:
# 290 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 291 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_ExclamationMark
# 292 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 294 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	goto ThymeForest_Wingull_1


ThymeForest_Fletchling::
# 305 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 306 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 307 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 308 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 309 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 310 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 311 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 313 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_BirdFight:
# 317 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 318 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 321 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_BirdFight_2
# 339 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_3
# 360 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceDown
# 361 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceDown
# 362 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 363 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
# 364 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 365 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_1:
# 367 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 370 "data/maps/ThymeForest_Back/scripts.pory"
	setwildbattle SPECIES_WINGULL, 9, ITEM_NONE, SPECIES_FLETCHLING, 8, ITEM_NONE
# 371 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 372 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x12
# 373 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_NO_CAPTURE
# 374 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_2
# 375 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SWIFT
# 376 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SWIFT_TEMP
# 378 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 379 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 381 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, ThymeForest_WingullReturn
# 382 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, ThymeForest_BirdFly
# 383 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 384 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, ThymeForest_BirdFly
# 385 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 386 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_8
# 392 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Right
ThymeForest_BirdFight_7:
# 394 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 6, 13
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_RIGHT
# 397 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 398 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_PhantumpThank
# 400 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BirdFight_2:
# 323 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_1
	goto_if_ne ThymeForest_BirdFight_12
ThymeForest_BirdFight_11:
# 335 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceLeft
# 336 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 337 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_3:
# 341 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_3
	goto_if_ne ThymeForest_BirdFight_15
ThymeForest_BirdFight_14:
# 353 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceRight
# 354 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_8:
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Down
	goto ThymeForest_BirdFight_7

ThymeForest_BirdFight_12:
# 325 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_18
# 331 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
ThymeForest_BirdFight_17:
# 333 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_11

ThymeForest_BirdFight_15:
# 343 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_22
# 349 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_21:
# 351 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_14

ThymeForest_BirdFight_18:
# 327 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_17

ThymeForest_BirdFight_22:
# 345 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_21


# 403 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly:
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 405 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 407 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Down:
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 411 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Right:
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 415 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_WingullReturn:
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 418 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 418 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 418 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 418 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 419 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 419 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 419 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 420 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_PhantumpThank:
# 424 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_PhantumpThank_2
# 429 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_lt ThymeForest_PhantumpThank_3
# 434 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_PhantumpThank_4
ThymeForest_PhantumpThank_1:
# 439 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 440 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FacePlayer
# 441 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 442 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 443 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 444 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 445 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 447 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FadeOut
# 448 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 449 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_BIRDS_PHANTUMP
# 450 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_1
# 451 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_2
# 452 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_3
# 453 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 456 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_lt ThymeForest_PhantumpThank_9
# 461 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_gt ThymeForest_PhantumpThank_10
ThymeForest_PhantumpThank_8:
# 467 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_0
# 469 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 1, ThymeForest_PhantumpThank_15
# 471 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 2, ThymeForest_PhantumpThank_16
# 473 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 3, ThymeForest_PhantumpThank_17
# 475 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 4, ThymeForest_PhantumpThank_18
# 477 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 5, ThymeForest_PhantumpThank_19
# 480 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_PhantumpThank_13:
# 482 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 484 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 485 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_2
# 486 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_2
# 489 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_2, MSGBOX_AUTOCLOSE
# 497 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 498 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 499 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceUp
# 500 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 501 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 502 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 504 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_FLEE
# 505 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_2, ThymeForest_SentretRun_2
# 506 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2a
# 507 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement LOCALID_TF_PHANTUMP_2
# 508 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 509 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2b
# 510 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 512 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_2
# 513 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_2
# 514 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_1
# 516 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceRight
# 517 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 518 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 520 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_3, MSGBOX_AUTOCLOSE
# 523 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_PhantumpThank_2:
# 426 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Move
# 427 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_3:
# 431 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkLeft
# 432 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_4:
# 436 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkRight
# 437 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_9:
# 458 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 459 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_10:
# 463 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 464 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_15:
# 470 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_16:
# 472 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_2
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_17:
# 474 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_3
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_18:
# 476 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_4
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_19:
# 478 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_5
	goto ThymeForest_PhantumpThank_13


# 526 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Move:
# 528 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 528 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 530 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_2:
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 532 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 534 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_3:
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 538 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_4:
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 542 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_5:
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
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
ThymeForest_SentretRun_2:
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 549 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 552 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2a:
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 556 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2b:
# 558 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 559 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 559 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 560 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_Beauty::
# 566 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Beauty_1
# 596 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_2, MSGBOX_NPC
	return

ThymeForest_Beauty_1:
# 568 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker SP_NAME_LADY
# 569 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_3, ThymeForest_Beauty_4
# 587 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_1
# 590 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Beauty_4:
# 571 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 572 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 573 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_3
# 574 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_0
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_FaceRight
# 581 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 582 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_HiddenSentret::
# 603 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 604 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 605 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_3
# 606 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 607 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, Common_Movement_ExclamationMark
# 608 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 610 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 611 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, CRY_MODE_ENCOUNTER
# 612 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_0
# 613 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_1
# 614 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 615 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 616 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 618 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3a
# 619 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 620 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 621 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 622 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_ExclamationMark
# 623 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 625 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3b
# 626 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Confused
# 627 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 629 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 630 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_HopUp
# 631 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 632 "data/maps/ThymeForest_Back/scripts.pory"
	delay 8
# 633 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 634 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_HopUp
# 635 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 637 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 638 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 639 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_2
# 640 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_3
# 641 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 642 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 643 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 644 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 646 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 647 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3c
# 648 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Scared
# 649 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_le ThymeForest_HiddenSentret_2
# 655 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3b
ThymeForest_HiddenSentret_1:
# 657 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_TREVENANT, CRY_MODE_ENCOUNTER
# 658 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8004, 0
# 659 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8005, 3
# 660 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8006, 10
# 661 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8007, 3
# 662 "data/maps/ThymeForest_Back/scripts.pory"
	special ShakeCamera
# 663 "data/maps/ThymeForest_Back/scripts.pory"
	waitstate
# 664 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 666 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 669 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_3
# 670 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_3
# 672 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkInPlaceRight
# 673 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 674 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_4, MSGBOX_AUTOCLOSE
# 677 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_4
# 678 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 679 "data/maps/ThymeForest_Back/scripts.pory"
	setwilddoubleflag
# 680 "data/maps/ThymeForest_Back/scripts.pory"
	createmon 1, 0, SPECIES_TREVENANT, 10
# 682 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 683 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x13
# 684 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_2
# 685 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_4
# 687 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 688 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 689 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 690 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 692 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 8
	goto_if_lt ThymeForest_HiddenSentret_6
# 696 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_gt ThymeForest_HiddenSentret_7
# 702 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_HiddenSentret_5:
# 704 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 705 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkRight
# 706 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 708 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_5, MSGBOX_AUTOCLOSE
# 715 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_MapleToPlayer
# 716 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 718 "data/maps/ThymeForest_Back/scripts.pory"
	giveitem ITEM_GREAT_BALL, 5
# 720 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_6, MSGBOX_AUTOCLOSE
# 724 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_HiddenSentret_2:
# 651 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3a
	goto ThymeForest_HiddenSentret_1

ThymeForest_HiddenSentret_6:
# 694 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Above
	goto ThymeForest_HiddenSentret_5

ThymeForest_HiddenSentret_7:
# 698 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Right
	goto ThymeForest_HiddenSentret_5


# 727 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3a:
# 729 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 729 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 729 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 729 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 731 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3b:
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 733 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 735 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3c:
# 737 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 738 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 738 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 739 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 740 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 741 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 741 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 741 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 741 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 743 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Confused:
# 745 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 746 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 747 "data/maps/ThymeForest_Back/scripts.pory"
	emote_question_mark
	step_end

# 749 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Scared:
# 751 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 753 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 754 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 755 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_left
# 756 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
	step_end

# 758 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3a:
# 760 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 761 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 762 "data/maps/ThymeForest_Back/scripts.pory"
	jump_right
# 763 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 764 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 767 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3b:
# 769 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 770 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 771 "data/maps/ThymeForest_Back/scripts.pory"
	jump_up
# 772 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 773 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 774 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 774 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 775 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 775 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 775 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 775 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 775 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 775 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 775 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 777 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Above:
# 779 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 780 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 782 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Right:
# 784 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 784 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 786 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_MapleToPlayer:
# 788 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
# 788 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
	step_end

ThymeForest_Back_SentretFound::
# 793 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 794 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 795 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 796 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, Common_Movement_ExclamationMark
# 797 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 799 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 21
	goto_if_eq ThymeForest_Back_SentretFound_2
# 806 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 54
	goto_if_eq ThymeForest_Back_SentretFound_3
# 813 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 26
	goto_if_eq ThymeForest_Back_SentretFound_4
# 822 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4a
# 823 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 824 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 825 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4b
ThymeForest_Back_SentretFound_1:
# 827 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 828 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_4
# 829 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x14
# 831 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_SentretFound_2:
# 801 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1a
# 802 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 803 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 804 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_3:
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2a
# 809 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 810 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 811 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_4:
# 815 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3a
# 816 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 817 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 818 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3b
	goto ThymeForest_Back_SentretFound_1


ThymeForest_Back_SeedAppear:
# 836 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SEED
# 837 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SEED
	return


# 840 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1a:
# 842 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 844 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 845 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
	step_end

# 847 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1b:
# 849 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 850 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 851 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 851 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 851 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 852 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 853 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 853 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 853 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 853 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
	step_end

# 855 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2a:
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 858 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 858 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 859 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 860 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 861 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 863 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2b:
# 865 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 866 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 867 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 867 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 867 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 868 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 869 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 870 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 870 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 870 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 870 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

# 872 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3a:
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 875 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 875 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 876 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 877 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 878 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 880 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3b:
# 882 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 882 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 882 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 883 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 884 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 884 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 884 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 886 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_4a:
# 888 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 890 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 891 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 892 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 894 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_4b:
# 896 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 897 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 898 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 898 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 898 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 899 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

ThymeForest_Back_Seed::
# 904 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 905 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SEED
# 906 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 907 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 908 "data/maps/ThymeForest_Back/scripts.pory"
	fadeoutbgm 1
# 910 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 911 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 912 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_GRUNT_1
# 913 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 914 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 917 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 57 - 1
	goto_if_eq ThymeForest_Back_Seed_2
# 921 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 57 + 1
	goto_if_eq ThymeForest_Back_Seed_3
# 925 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 24 - 1
	goto_if_eq ThymeForest_Back_Seed_4
ThymeForest_Back_Seed_1:
# 930 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Check_IsOliveBetter
# 933 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 934 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 935 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 936 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
# 937 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, RIVAL_LINK_YES
	goto_if_eq ThymeForest_Back_Seed_9
# 946 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LIAM
# 947 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_TEMP_3, 0
# 948 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_1
# 949 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_1
ThymeForest_Back_Seed_8:
# 951 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT_1, 99, 99
# 952 "data/maps/ThymeForest_Back/scripts.pory"
	waitbuttonpress
# 953 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 955 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Seed_13
# 961 "data/maps/ThymeForest_Back/scripts.pory"
	playbgm MUS_ENCOUNTER_BRENDAN, 0
ThymeForest_Back_Seed_12:
# 963 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalApproach
# 964 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 966 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 57 - 1
	goto_if_eq ThymeForest_Back_Seed_17
# 970 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 57 + 1
	goto_if_eq ThymeForest_Back_Seed_18
# 974 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 24 - 1
	goto_if_eq ThymeForest_Back_Seed_19
# 980 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_D
ThymeForest_Back_Seed_16:
# 982 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 984 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Seed_25
# 1013 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_7
# 1019 "data/maps/ThymeForest_Back/scripts.pory"
	dynmultichoice 22, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, ThymeForest_Back_Seed_Text_8, ThymeForest_Back_Seed_Text_9
# 1023 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 1025 "data/maps/ThymeForest_Back/scripts.pory"
	case 0, ThymeForest_Back_Seed_34
# 1029 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_11
ThymeForest_Back_Seed_32:
# 1032 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_12, MSGBOX_AUTOCLOSE
# 1037 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerHesitate
# 1038 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_1
# 1039 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1041 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_13, MSGBOX_AUTOCLOSE
ThymeForest_Back_Seed_24:
# 1043 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 1044 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_2
# 1045 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1048 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_RIVAL_1
# 1049 "data/maps/ThymeForest_Back/scripts.pory"
	fadedefaultbgm
# 1050 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x15
# 1052 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Seed_2:
# 919 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT_1, 57 - 1, 24 + 3
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_3:
# 923 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT_1, 57 + 1, 24 + 3
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_4:
# 927 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT_1, 57, 24 + 3
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_9:
# 939 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLIVE
# 940 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_5
# 941 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_1
# 942 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_0
	goto ThymeForest_Back_Seed_8

ThymeForest_Back_Seed_13:
# 957 "data/maps/ThymeForest_Back/scripts.pory"
	playbgm MUS_ENCOUNTER_MAY, 0
	goto ThymeForest_Back_Seed_12

ThymeForest_Back_Seed_17:
# 968 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_L
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_18:
# 972 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_R
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_19:
# 976 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_U
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_25:
# 986 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_2, MSGBOX_YESNO
# 990 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 992 "data/maps/ThymeForest_Back/scripts.pory"
	case 1, ThymeForest_Back_Seed_30
# 995 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_4
ThymeForest_Back_Seed_28:
# 997 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_5, MSGBOX_AUTOCLOSE
# 1004 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerHesitate
# 1005 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_1
# 1006 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1008 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_6, MSGBOX_AUTOCLOSE
	goto ThymeForest_Back_Seed_24

ThymeForest_Back_Seed_30:
# 993 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_3
	goto ThymeForest_Back_Seed_28

ThymeForest_Back_Seed_34:
# 1026 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_10
	goto ThymeForest_Back_Seed_32


# 1055 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalApproach:
# 1057 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1057 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1057 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1057 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1059 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalApproach_O:
# 1061 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1062 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 1064 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalDeproach_1:
# 1066 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1067 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1067 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1067 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1067 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1068 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1068 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1069 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_right
	step_end

# 1071 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalDeproach_2:
# 1073 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1073 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1073 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1073 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1073 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 1075 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_L:
# 1077 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1078 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1079 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
	step_end

# 1081 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_R:
# 1083 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1084 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1085 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1086 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1086 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1087 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
	step_end

# 1089 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_U:
# 1091 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1092 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1093 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1094 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
	step_end

# 1096 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_D:
# 1098 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1099 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1100 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1101 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1101 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
	step_end

# 1103 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerHesitate:
# 1105 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1106 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

ThymeForest_Back_SheepBlock::
# 1111 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1112 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_4
# 1114 "data/maps/ThymeForest_Back/scripts.pory"
	case 0, ThymeForest_Back_SheepBlock_3
# 1117 "data/maps/ThymeForest_Back/scripts.pory"
	case 1, ThymeForest_Back_SheepBlock_4
# 1120 "data/maps/ThymeForest_Back/scripts.pory"
	case 2, ThymeForest_Back_SheepBlock_5
# 1123 "data/maps/ThymeForest_Back/scripts.pory"
	case 3, ThymeForest_Back_SheepBlock_6
# 1126 "data/maps/ThymeForest_Back/scripts.pory"
	case 4, ThymeForest_Back_SheepBlock_7
# 1129 "data/maps/ThymeForest_Back/scripts.pory"
	case 5, ThymeForest_Back_SheepBlock_8
# 1132 "data/maps/ThymeForest_Back/scripts.pory"
	case 6, ThymeForest_Back_SheepBlock_9
# 1135 "data/maps/ThymeForest_Back/scripts.pory"
	case 7, ThymeForest_Back_SheepBlock_10
# 1138 "data/maps/ThymeForest_Back/scripts.pory"
	case 8, ThymeForest_Back_SheepBlock_11
# 1141 "data/maps/ThymeForest_Back/scripts.pory"
	case 9, ThymeForest_Back_SheepBlock_12
# 1144 "data/maps/ThymeForest_Back/scripts.pory"
	case 10, ThymeForest_Back_SheepBlock_13
# 1147 "data/maps/ThymeForest_Back/scripts.pory"
	case 11, ThymeForest_Back_SheepBlock_14
# 1150 "data/maps/ThymeForest_Back/scripts.pory"
	case 12, ThymeForest_Back_SheepBlock_15
# 1154 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_13
ThymeForest_Back_SheepBlock_1:
# 1156 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_SheepBlock_3:
# 1115 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_0
# 1116 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_4:
# 1118 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_1
# 1119 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_5:
# 1121 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_2
# 1122 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_6:
# 1124 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_3
# 1125 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_7:
# 1127 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_4
# 1128 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_8:
# 1130 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_5
# 1131 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_9:
# 1133 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_6
# 1134 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_10:
# 1136 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_7
# 1137 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_11:
# 1139 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_8
# 1140 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_12:
# 1142 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_9
# 1143 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_13:
# 1145 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_10
# 1146 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_14:
# 1148 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_11
# 1149 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_15:
# 1151 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_12
# 1152 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1


ThymeForest_Back_Ambush::
# 1162 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1164 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_GRUNT
# 1165 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_2
# 1166 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Ambush_2
# 1173 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Gfx_SetLiamAndStarter
# 1174 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Ambush_Text_1, MSGBOX_AUTOCLOSE
ThymeForest_Back_Ambush_1:
# 1177 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x16
# 1178 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Ambush_2:
# 1168 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Gfx_SetOliveAndStarter
# 1169 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Ambush_Text_0, MSGBOX_AUTOCLOSE
	goto ThymeForest_Back_Ambush_1


ThymeForest_Back_BattleCry::
# 1184 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1185 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 1186 "data/maps/ThymeForest_Back/scripts.pory"
	getoverworldwildencounterspecies VAR_TEMP_5
# 1187 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry VAR_TEMP_5, 0
# 1188 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Back_Rival::
# 1194 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1195 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 1197 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_6, ThymeForest_Back_Rival_2
ThymeForest_Back_Rival_1:
# 1220 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Rival_4
# 1238 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_8, MSGBOX_YESNO
# 1239 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ThymeForest_Back_Rival_14
# 1247 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 1248 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_MovePlayerToPartner
	return

ThymeForest_Back_Rival_2:
# 1199 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Rival_7
# 1211 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_2, MSGBOX_AUTOCLOSE
# 1215 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_WalkInPlaceDown
# 1216 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1217 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_3
	goto ThymeForest_Back_Rival_1

ThymeForest_Back_Rival_4:
# 1222 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_4
# 1223 "data/maps/ThymeForest_Back/scripts.pory"
	dynmultichoice 22, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, ThymeForest_Back_Rival_Text_5, ThymeForest_Back_Rival_Text_6
# 1226 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq ThymeForest_Back_Rival_11
# 1233 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 1234 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_MovePlayerToPartner
	return

ThymeForest_Back_Rival_7:
# 1201 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_0, MSGBOX_AUTOCLOSE
# 1205 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_WalkInPlaceDown
# 1206 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1207 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_1
	goto ThymeForest_Back_Rival_1

ThymeForest_Back_Rival_11:
# 1228 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_7, MSGBOX_AUTOCLOSE
# 1229 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_6
# 1230 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Rival_14:
# 1241 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Rival_Text_9, MSGBOX_AUTOCLOSE
# 1243 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_6
# 1244 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Back_MovePlayerToPartner:
# 1254 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 1255 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 33
	goto_if_eq ThymeForest_Back_MovePlayerToPartner_2
ThymeForest_Back_MovePlayerToPartner_1:
# 1259 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 33 + 1
	goto_if_eq ThymeForest_Back_MovePlayerToPartner_5
ThymeForest_Back_MovePlayerToPartner_4:
# 1263 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1265 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerRival_Go
# 1266 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_PlayerRival_Go
# 1267 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1269 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_BattleGrunt_WithOlive
# 1270 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_BattleGrunt_WithLiam
	return

ThymeForest_Back_MovePlayerToPartner_2:
# 1257 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToBattle_1
	goto ThymeForest_Back_MovePlayerToPartner_1

ThymeForest_Back_MovePlayerToPartner_5:
# 1261 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToBattle_2
	goto ThymeForest_Back_MovePlayerToPartner_4


ThymeForest_Back_BattleGrunt_WithLiam:
# 1274 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Get_LiamStarter
# 1275 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 1277 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_GRASS_STARTER_1, ThymeForest_Back_BattleGrunt_WithLiam_3
# 1279 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_FIRE_STARTER_1, ThymeForest_Back_BattleGrunt_WithLiam_4
# 1281 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_WATER_STARTER_1, ThymeForest_Back_BattleGrunt_WithLiam_5
ThymeForest_Back_BattleGrunt_WithLiam_1:
# 1285 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_BattleGrunt_Post
	return

ThymeForest_Back_BattleGrunt_WithLiam_3:
# 1278 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_LIAM_GRS
	goto ThymeForest_Back_BattleGrunt_WithLiam_1

ThymeForest_Back_BattleGrunt_WithLiam_4:
# 1280 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_LIAM_FIR
	goto ThymeForest_Back_BattleGrunt_WithLiam_1

ThymeForest_Back_BattleGrunt_WithLiam_5:
# 1282 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_LIAM_WTR
	goto ThymeForest_Back_BattleGrunt_WithLiam_1


ThymeForest_Back_BattleGrunt_WithOlive:
# 1289 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Get_OliveStarter
# 1290 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 1292 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_GRASS_STARTER_1, ThymeForest_Back_BattleGrunt_WithOlive_3
# 1294 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_FIRE_STARTER_1, ThymeForest_Back_BattleGrunt_WithOlive_4
# 1296 "data/maps/ThymeForest_Back/scripts.pory"
	case SPECIES_WATER_STARTER_1, ThymeForest_Back_BattleGrunt_WithOlive_5
ThymeForest_Back_BattleGrunt_WithOlive_1:
# 1300 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x20
# 1301 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_THYME_GYM_BLOCKER
# 1302 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_BattleGrunt_Post
	return

ThymeForest_Back_BattleGrunt_WithOlive_3:
# 1293 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_OLIVE_GRS
	goto ThymeForest_Back_BattleGrunt_WithOlive_1

ThymeForest_Back_BattleGrunt_WithOlive_4:
# 1295 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_OLIVE_FIR
	goto ThymeForest_Back_BattleGrunt_WithOlive_1

ThymeForest_Back_BattleGrunt_WithOlive_5:
# 1297 "data/maps/ThymeForest_Back/scripts.pory"
	multi_fixed_2_vs_1 TRAINER_THYMEFOREST_GRUNT, ThymeForest_Grunt_Defeat, PARTNER_THYMEFOREST_OLIVE_WTR
	goto ThymeForest_Back_BattleGrunt_WithOlive_1


ThymeForest_Back_BattleGrunt_Post:
# 1306 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Grunt_PostBattle, MSGBOX_AUTOCLOSE
# 1307 "data/maps/ThymeForest_Back/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 1308 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_M_TELEPORT
# 1309 "data/maps/ThymeForest_Back/scripts.pory"
	waitse
# 1310 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_GRUNT_2
# 1311 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_GRUNT_MON_1
# 1312 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_GRUNT_MON_2
# 1313 "data/maps/ThymeForest_Back/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 1315 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Olive_PostBattle
# 1316 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_Liam_PostBattle
	return


ThymeForest_Back_Liam_PostBattle:
# 1320 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 1321 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_Liam_PostBattle_1
# 1322 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1323 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 1324 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1326 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Liam_PostBattle_Text_0, MSGBOX_AUTOCLOSE
# 1328 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_WalkInPlaceLeft
# 1329 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1330 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceRight
# 1331 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1333 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Liam_PostBattle_Text_1, MSGBOX_AUTOCLOSE
# 1335 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_Rival_PostBattle_2
# 1336 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1338 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Liam_PostBattle_Text_2, MSGBOX_AUTOCLOSE
# 1341 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_EventEnd
	return


ThymeForest_Back_Olive_PostBattle:
# 1345 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_Olive_PostBattle_1
# 1346 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1347 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceRight
# 1348 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1350 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Olive_PostBattle_Text_0, MSGBOX_AUTOCLOSE
# 1354 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, ThymeForest_Rival_PostBattle_2
# 1355 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1357 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Olive_PostBattle_Text_1, MSGBOX_AUTOCLOSE
# 1361 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_Back_EventEnd
	return


ThymeForest_Back_EventEnd:
# 1365 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_2, Common_Movement_FaceDown
# 1366 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 1368 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_EXIT
# 1369 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_RIVAL_2
# 1370 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1372 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


# 1383 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToBattle_1:
# 1385 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1386 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1388 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToBattle_2:
# 1390 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1391 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1391 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1392 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1394 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerRival_Go:
# 1396 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
# 1397 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1398 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1400 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Liam_PostBattle_1:
# 1402 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 1403 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 1404 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 1405 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1406 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1407 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 1408 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 1410 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 1411 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1412 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 1413 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1414 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1415 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1417 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Rival_PostBattle_2:
# 1419 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1419 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1420 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_up
	step_end

# 1422 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Olive_PostBattle_1:
# 1424 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1424 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1425 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_right
# 1426 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1426 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1427 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_up
# 1428 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1428 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1429 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_left
# 1430 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
	step_end

ThymeForest_BackEntrance_Text_0:
# 108 "data/maps/ThymeForest_Back/scripts.pory"
	.string "H-Hey now, hold on you two!!$"

ThymeForest_BackEntrance_Text_1:
# 119 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hey! Wait, come back…! Aw, nuts…$"

ThymeForest_BackEntrance_Text_2:
# 135 "data/maps/ThymeForest_Back/scripts.pory"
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
# 180 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Sorry to make you come all the way out\n"
	.string "here…\p"
	.string "If anyone else follows, I'll let them\n"
	.string "know you're on the case!$"

ThymeForest_Lady_Text_0:
# 198 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Oh, hello. Are you lost in these woods?\p"
	.string "Hm? You're looking for a phantump…?\n"
	.string "Oh. I understand.$"

ThymeForest_Lady_Text_1:
# 203 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hello again. Have you not found what\n"
	.string "you're looking for?$"

ThymeForest_Lady_Text_2:
# 209 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw one of those children\n"
	.string "fly to the {COLOR RED}west side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_3:
# 212 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw that child fly to the\n"
	.string "{COLOR RED}east side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_4:
# 215 "data/maps/ThymeForest_Back/scripts.pory"
	.string "They have not come back this way since\n"
	.string "I saw them flee {COLOR RED}east{COLOR DARK_GRAY}.\l"
	.string "Perhaps you are nearing the end of your\l"
	.string "chase.$"

ThymeForest_Lady_Text_5:
# 219 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Good luck on your trial!$"

ThymeForest_Lady_Text_6:
# 225 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Have you met our Leader yet?\n"
	.string "Because I know they've met you.\p"
	.string "They're always watching the forest,\n"
	.string "even when you don't think so.$"

ThymeForest_NinjaBoy_Taneguchi_Text_0:
# 239 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Intruder! What are you doing in our\n"
	.string "forest?$"

ThymeForest_NinjaBoy_Taneguchi_Text_1:
# 240 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Just wait 'til the Leader hears about\n"
	.string "this…$"

ThymeForest_NinjaBoy_Taneguchi_Text_2:
# 241 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I'm keeping watch over the Pokémon.\n"
	.string "Don't cause any trouble!$"

ThymeForest_HexManiac_Ginger_Text_0:
# 250 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Looking for something…?$"

ThymeForest_HexManiac_Ginger_Text_1:
# 251 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It wasn't me, was it?$"

ThymeForest_HexManiac_Ginger_Text_2:
# 252 "data/maps/ThymeForest_Back/scripts.pory"
	.string "The forest is yet deeper than this.\p"
	.string "But you… I don't think you should go\n"
	.string "there yet.$"

ThymeForest_Birdman_Temp_Text_0:
# 265 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, trainer, could you give me a hand?$"

ThymeForest_Birdman_Text_0:
# 273 "data/maps/ThymeForest_Back/scripts.pory"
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
# 443 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} received a Magic Seed!$"

ThymeForest_PhantumpThank_Text_1:
# 445 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} put the Magic Seed in the\n"
	.string "PANTS POCKET.$"

ThymeForest_PhantumpThank_Text_2:
# 489 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, sorry for the trouble!\p"
	.string "Wingull can be excitable, couldn't help\n"
	.string "himself around other birds…\p"
	.string "{SPEAKER NAME_BIRDMAN}Say, you're from the tour, aren't you?\n"
	.string "The name's Swift! I sort of…\l"
	.string "got a little lost on the way to Thyme.\p"
	.string "What's that? You're asking if I've seen\n"
	.string "another Phantump…?$"

ThymeForest_PhantumpThank_Text_3:
# 520 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}…{PAUSE 8} …{PAUSE 8} 'spose you got your answer, huh?\n"
	.string "Better hustle!$"

ThymeForest_Beauty_Text_0:
# 574 "data/maps/ThymeForest_Back/scripts.pory"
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
# 588 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}It's an old tree… dirt looks dug up, but\n"
	.string "the roots are firmly planted…\p"
	.string "{SPEAKER NAME_NONE}{COLOR LIGHT_GRAY}{SHADOW WHITE}She's busy with her walk.$"

ThymeForest_Beauty_Text_2:
# 596 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}If this forest is home to Trevenant, it\n"
	.string "might explain the road block.\p"
	.string "But why would they go so far…?\n"
	.string "Something still doesn't add up, don't\l"
	.string "you think?$"

ThymeForest_HiddenSentret_Text_0:
# 612 "data/maps/ThymeForest_Back/scripts.pory"
	.string "SENTRET$"

ThymeForest_HiddenSentret_Text_1:
# 613 "data/maps/ThymeForest_Back/scripts.pory"
	.string "?!!$"

ThymeForest_HiddenSentret_Text_2:
# 639 "data/maps/ThymeForest_Back/scripts.pory"
	.string "PHANTUMP$"

ThymeForest_HiddenSentret_Text_3:
# 640 "data/maps/ThymeForest_Back/scripts.pory"
	.string "!!!$"

ThymeForest_HiddenSentret_Text_4:
# 674 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}{PLAYER}!! It's a Trevenant!!\p"
	.string "Be careful! {COLOR RED}Ghosts are immune to\n"
	.string "normal-type attacks!$"

ThymeForest_HiddenSentret_Text_5:
# 708 "data/maps/ThymeForest_Back/scripts.pory"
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
# 720 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}Different Pokéballs have different\n"
	.string "efficacies…\p"
	.string "Ahem. They all work a little different,\n"
	.string "so keep it up!\p"
	.string "And hey, I won't tell anyone you\n"
	.string "wandered out this far if you do the\l"
	.string "same, okay?$"

ThymeForest_Back_Seed_Text_0:
# 942 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}, is that you out there?$"

ThymeForest_Back_Seed_Text_1:
# 949 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hey, {PLAYER}!!$"

ThymeForest_Back_Seed_Text_2:
# 986 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}I heard them say someone ran off into\n"
	.string "the forest…\p"
	.string "It seems that was you, {PLAYER}.\n"
	.string "Are you having fun out here?$"

ThymeForest_Back_Seed_Text_3:
# 993 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Well, I'm happy to hear that!$"

ThymeForest_Back_Seed_Text_4:
# 995 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Oh…well, you are hard at work.$"

ThymeForest_Back_Seed_Text_5:
# 997 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}The {COLOR BLUE}Thyme Gym Leader{COLOR DARK_GRAY} told me you were\n"
	.string "trying to find a way through.\p"
	.string "He told me to let you know… if you've\n"
	.string "found the {COLOR BLUE}seeds{COLOR DARK_GRAY}, he can help us out!\p"
	.string "Why don't we all go back take a look?\n"
	.string "{COLOR GREEN}Liam{COLOR DARK_GRAY} is waiting for us, too.$"

ThymeForest_Back_Seed_Text_6:
# 1008 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}? Is something the matter?\n"
	.string "Let's hurry!$"

ThymeForest_Back_Seed_Text_7:
# 1013 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}So it really was you!\p"
	.string "They said you ran all the way out here\n"
	.string "once the road was blocked,\p"
	.string "And here you are havin' all the fun\n"
	.string "without us!\p"
	.string "When I told the townsfolk I was with\n"
	.string "you, they suddenly got all… friendly.\p"
	.string "Did you do something…?$"

ThymeForest_Back_Seed_Text_8:
# 1020 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Found seeds$"

ThymeForest_Back_Seed_Text_9:
# 1021 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Not really$"

ThymeForest_Back_Seed_Text_10:
# 1026 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}… … What?\n"
	.string "What's that got to do with it?$"

ThymeForest_Back_Seed_Text_11:
# 1029 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Weird. It sounded like they already\n"
	.string "knew all about you.$"

ThymeForest_Back_Seed_Text_12:
# 1032 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}I don't really get it, but I heard\n"
	.string "they've got a Pokemon Gym out here!\p"
	.string "I told {COLOR GREEN}Olive{COLOR DARK_GRAY} I'd come get you, so let's go\n"
	.string "check it out!$"

ThymeForest_Back_Seed_Text_13:
# 1041 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}You comin' or what?$"

ThymeForest_Back_SheepBlock_Text_0:
# 1115 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's fast asleep.$"

ThymeForest_Back_SheepBlock_Text_1:
# 1118 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's a sleepy sheepy.$"

ThymeForest_Back_SheepBlock_Text_2:
# 1121 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's a sheep, whom sleeps.$"

ThymeForest_Back_SheepBlock_Text_3:
# 1124 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Sheep counting sheep.$"

ThymeForest_Back_SheepBlock_Text_4:
# 1127 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}One,$"

ThymeForest_Back_SheepBlock_Text_5:
# 1130 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Two,$"

ThymeForest_Back_SheepBlock_Text_6:
# 1133 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}There are only two sheep.$"

ThymeForest_Back_SheepBlock_Text_7:
# 1136 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Two sheeps asleep.$"

ThymeForest_Back_SheepBlock_Text_8:
# 1139 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Two sleeps asheep.$"

ThymeForest_Back_SheepBlock_Text_9:
# 1142 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Sheesp sleesp$"

ThymeForest_Back_SheepBlock_Text_10:
# 1145 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's shleesp or be speep.$"

ThymeForest_Back_SheepBlock_Text_11:
# 1148 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}And buddy,$"

ThymeForest_Back_SheepBlock_Text_12:
# 1151 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}They's shpleesp$"

ThymeForest_Back_SheepBlock_Text_13:
# 1154 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Didn't something happen over at the\n"
	.string "entrance?$"

ThymeForest_Back_Ambush_Text_0:
# 1169 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}… … …\n"
	.string "And who might you be?$"

ThymeForest_Back_Ambush_Text_1:
# 1174 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}What the…\n"
	.string "Who the heck are you?$"

ThymeForest_Back_Rival_Text_0:
# 1201 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}, do you know this person?\p"
	.string "I heard them quietly saying your name…{PAUSE 8}\n"
	.string "Like they were trying to memorize it.\p"
	.string "When I tried to walk past, they sent\n"
	.string "these two out, and they're quite\l"
	.string "protective.$"

ThymeForest_Back_Rival_Text_1:
# 1207 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}I'm afraid they want to battle, and\n"
	.string "won't take 'no' for an answer.$"

ThymeForest_Back_Rival_Text_2:
# 1211 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hey {PLAYER}, you know this person?\p"
	.string "They were muttering your name…{PAUSE 8} …{PAUSE 8}\n"
	.string "It's really freaking me out.\p"
	.string "But when I tried to walk past, they sent\n"
	.string "out these Pokémon!$"

ThymeForest_Back_Rival_Text_3:
# 1217 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Don't know what they're about, but I\n"
	.string "think they wanna battle.$"

ThymeForest_Back_Rival_Text_4:
# 1222 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Are you ready?$"

ThymeForest_Back_Rival_Text_5:
# 1224 "data/maps/ThymeForest_Back/scripts.pory"
	.string "YES$"

ThymeForest_Back_Rival_Text_6:
# 1225 "data/maps/ThymeForest_Back/scripts.pory"
	.string "NOT YES$"

ThymeForest_Back_Rival_Text_7:
# 1228 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Hehe… Well, don't keep me waiting for\n"
	.string "too long, okay?$"

ThymeForest_Back_Rival_Text_8:
# 1238 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}You in?$"

ThymeForest_Back_Rival_Text_9:
# 1241 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}No…? Waddya mean no??\p"
	.string "Come on… don't leave me hanging here!$"

ThymeForest_Back_Liam_PostBattle_Text_0:
# 1326 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}What the…? They disappeared?$"

ThymeForest_Back_Liam_PostBattle_Text_1:
# 1333 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hmph. Must've been scared off by how\n"
	.string "strong we were, huh?$"

ThymeForest_Back_Liam_PostBattle_Text_2:
# 1338 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}With a warmup like that, the first gym\n"
	.string "of the region should be a cakewalk!\p"
	.string "Come on, let's go already!$"

ThymeForest_Back_Olive_PostBattle_Text_0:
# 1350 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}…I think they're gone?\p"
	.string "How strange… leaving just like that,\n"
	.string "after trying so hard to stop us.\p"
	.string "Maybe… they already got what they\n"
	.string "wanted?$"

ThymeForest_Back_Olive_PostBattle_Text_1:
# 1357 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}I'll go let Liam know he missed out!\p"
	.string "Whenever you're ready, let's meet at the\n"
	.string "Thyme Gym, okay?$"

ThymeForest_Grunt_Defeat::
# 1375 "data/maps/ThymeForest_Back/scripts.pory"
	.string "… … …$"

ThymeForest_Grunt_PostBattle::
# 1379 "data/maps/ThymeForest_Back/scripts.pory"
	.string "…{PAUSE 8} {PLAYER}{PAUSE 8}…{PAUSE 8} {PLAYER}{PAUSE 8}…{PAUSE 8}\nSo it's true…{PAUSE 8} I must tell them…$"
