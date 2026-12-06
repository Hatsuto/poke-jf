ThymeForest_Back_MapScripts::
# 39 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, ThymeForest_Back_TreeBlock
# 40 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThymeForest_Back_TrialSetup
# 41 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, ThymeForest_Back_FromBattle
	.byte 0


ThymeForest_Back_TreeBlock::
# 46 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5, 0x1E, 0x1
# 47 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5, 0x1F, 0x1
# 48 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5 + 1, 0x26, 0x1
# 49 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5 + 1, 0x27, 0x1
# 52 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Back_TreeBlock_1
	return

ThymeForest_Back_TreeBlock_1:
# 54 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x1E, 0x1
# 55 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x1F, 0x1
# 56 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x26, 0x1
# 57 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x27, 0x1
	return


ThymeForest_Back_TrialSetup::
# 63 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x12
	goto_if_lt ThymeForest_Back_TrialSetup_1
	return

ThymeForest_Back_TrialSetup_1:
# 65 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_UP
# 66 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_WINGULL, 9, 12
# 67 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 9, 12
# 68 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_2
	return


ThymeForest_Back_FromBattle::
# 74 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_4, ThymeForest_Back_FromBattle_1
	return

ThymeForest_Back_FromBattle_1:
# 76 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x01, 0
# 77 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x01, 0
# 78 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x04, 0
# 79 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x04, 0
# 80 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_4
	return


ThymeForest_BackEntrance_Left::
# 90 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_1
# 91 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BackEntrance
	return


ThymeForest_BackEntrance::
# 96 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 98 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_0, MSGBOX_AUTOCLOSE
# 101 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 102 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_1, ThymeForest_SentretRun_1
# 103 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 104 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 105 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 106 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_1, ThymeForest_PhantumpPursue_1
# 107 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 109 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_1, MSGBOX_AUTOCLOSE
# 110 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 111 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_1, ThymeForest_BackEntrance_2
# 117 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move1
ThymeForest_BackEntrance_1:
# 119 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 120 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 122 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_1
# 123 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_1
# 125 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_2, MSGBOX_AUTOCLOSE
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x11
# 134 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BackEntrance_2:
# 113 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move2
	goto ThymeForest_BackEntrance_1


# 137 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_1:
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 141 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 142 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
	step_end

# 144 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_1:
# 146 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 147 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 148 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

# 150 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move1:
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 153 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 154 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

# 156 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move2:
# 158 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 159 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 159 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 160 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 161 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 163 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

ThymeForest_BackEntrance_Teryn::
# 168 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 169 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 170 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Teryn_Text_0, MSGBOX_NPC
# 173 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Lady::
# 182 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 183 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 184 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x20
	goto_if_lt ThymeForest_Lady_3
ThymeForest_Lady_2:
# 215 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_6, MSGBOX_NPC
	return

ThymeForest_Lady_1:
# 186 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_2, 0
	goto_if_eq ThymeForest_Lady_7
# 193 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_1
ThymeForest_Lady_6:
# 196 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_INNERTHYME_STATE
# 198 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x11, ThymeForest_Lady_12
# 201 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x12, ThymeForest_Lady_13
# 204 "data/maps/ThymeForest_Back/scripts.pory"
	case 0x13, ThymeForest_Lady_14
ThymeForest_Lady_10:
# 209 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_5, MSGBOX_AUTOCLOSE
# 210 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Lady_3:
# 184 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, VAR_TEMP_2
	goto_if_gt ThymeForest_Lady_1
	goto ThymeForest_Lady_2

ThymeForest_Lady_7:
# 188 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_0
	goto ThymeForest_Lady_6

ThymeForest_Lady_12:
# 199 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_2
	goto ThymeForest_Lady_10

ThymeForest_Lady_13:
# 202 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_3
	goto ThymeForest_Lady_10

ThymeForest_Lady_14:
# 205 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_4
	goto ThymeForest_Lady_10


ThymeForest_NinjaBoy_Taneguchi::
# 228 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_TANEGUCHI, ThymeForest_NinjaBoy_Taneguchi_Text_0, ThymeForest_NinjaBoy_Taneguchi_Text_1
# 231 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_NinjaBoy_Taneguchi_Text_2, MSGBOX_NPC
	end


ThymeForest_HexManiac_Ginger::
# 239 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_GINGER, ThymeForest_HexManiac_Ginger_Text_0, ThymeForest_HexManiac_Ginger_Text_1
# 242 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HexManiac_Ginger_Text_2, MSGBOX_NPC
	end


ThymeForest_Birdman_Temp::
# 253 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 254 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 255 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Temp_Text_0, MSGBOX_NPC
	end


ThymeForest_Birdman::
# 261 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 262 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 263 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_0
# 269 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 270 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Wingull::
# 276 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 277 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 278 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_BIRDFIGHT, ThymeForest_Wingull_2
ThymeForest_Wingull_1:
# 286 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 287 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_QuestionMark
# 288 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 289 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Wingull_2:
# 280 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 281 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_ExclamationMark
# 282 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 284 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	goto ThymeForest_Wingull_1


ThymeForest_Fletchling::
# 295 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 296 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 297 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 298 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 299 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 300 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 301 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 303 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_BirdFight:
# 307 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 308 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 311 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_BirdFight_2
# 329 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_3
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceDown
# 351 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceDown
# 352 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 353 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
# 354 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_1:
# 357 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 360 "data/maps/ThymeForest_Back/scripts.pory"
	setwildbattle SPECIES_WINGULL, 9, ITEM_NONE, SPECIES_FLETCHLING, 8, ITEM_NONE
# 361 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 362 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x12
# 363 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_NO_CAPTURE
# 364 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_2
# 365 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SWIFT
# 366 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SWIFT_TEMP
# 368 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 369 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 371 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, ThymeForest_WingullReturn
# 372 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, ThymeForest_BirdFly
# 373 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 374 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, ThymeForest_BirdFly
# 375 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 376 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_8
# 382 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Right
ThymeForest_BirdFight_7:
# 384 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 385 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 6, 13
# 386 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_RIGHT
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_PhantumpThank
# 390 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BirdFight_2:
# 313 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_1
	goto_if_ne ThymeForest_BirdFight_12
ThymeForest_BirdFight_11:
# 325 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceLeft
# 326 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 327 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_3:
# 331 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_3
	goto_if_ne ThymeForest_BirdFight_15
ThymeForest_BirdFight_14:
# 343 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceRight
# 344 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 345 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_8:
# 378 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Down
	goto ThymeForest_BirdFight_7

ThymeForest_BirdFight_12:
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_18
# 321 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
ThymeForest_BirdFight_17:
# 323 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_11

ThymeForest_BirdFight_15:
# 333 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_22
# 339 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_21:
# 341 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_14

ThymeForest_BirdFight_18:
# 317 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_17

ThymeForest_BirdFight_22:
# 335 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_21


# 393 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly:
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 397 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Down:
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 399 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 401 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Right:
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 403 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 405 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_WingullReturn:
# 407 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 407 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 408 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 408 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 408 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 408 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 410 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_PhantumpThank:
# 414 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_PhantumpThank_2
# 419 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_lt ThymeForest_PhantumpThank_3
# 424 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_PhantumpThank_4
ThymeForest_PhantumpThank_1:
# 429 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 430 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FacePlayer
# 431 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 432 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 433 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 434 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 435 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 437 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FadeOut
# 438 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 439 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_BIRDS_PHANTUMP
# 440 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_1
# 441 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_2
# 442 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_3
# 443 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 446 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_lt ThymeForest_PhantumpThank_9
# 451 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_gt ThymeForest_PhantumpThank_10
ThymeForest_PhantumpThank_8:
# 457 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_0
# 459 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 1, ThymeForest_PhantumpThank_15
# 461 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 2, ThymeForest_PhantumpThank_16
# 463 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 3, ThymeForest_PhantumpThank_17
# 465 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 4, ThymeForest_PhantumpThank_18
# 467 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 5, ThymeForest_PhantumpThank_19
# 470 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_PhantumpThank_13:
# 472 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 474 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 475 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_2
# 476 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_2
# 479 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_2, MSGBOX_AUTOCLOSE
# 487 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 488 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 489 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceUp
# 490 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 491 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 492 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 494 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_FLEE
# 495 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_2, ThymeForest_SentretRun_2
# 496 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2a
# 497 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement LOCALID_TF_PHANTUMP_2
# 498 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 499 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2b
# 500 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 502 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_2
# 503 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_2
# 504 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_1
# 506 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SWIFT, Common_Movement_FaceRight
# 507 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 508 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 510 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_3, MSGBOX_AUTOCLOSE
# 513 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_PhantumpThank_2:
# 416 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Move
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_3:
# 421 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkLeft
# 422 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_4:
# 426 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkRight
# 427 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_9:
# 448 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 449 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_10:
# 453 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 454 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_15:
# 460 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_16:
# 462 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_2
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_17:
# 464 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_3
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_18:
# 466 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_4
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_19:
# 468 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Player_Walk_5
	goto ThymeForest_PhantumpThank_13


# 516 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Move:
# 518 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 518 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 520 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_2:
# 522 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 522 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 524 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_3:
# 526 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 526 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 526 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 528 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_4:
# 530 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 530 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 530 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 530 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 532 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_5:
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 536 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_2:
# 538 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 538 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 539 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 540 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 542 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2a:
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 546 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2b:
# 548 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 549 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 549 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 550 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 551 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_Beauty::
# 556 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x13
	goto_if_lt ThymeForest_Beauty_1
# 586 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_2, MSGBOX_NPC
	return

ThymeForest_Beauty_1:
# 558 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker SP_NAME_LADY
# 559 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_3, ThymeForest_Beauty_4
# 577 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 578 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_1
# 580 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Beauty_4:
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 562 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 563 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_3
# 564 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_0
# 570 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_FaceRight
# 571 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 572 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_HiddenSentret::
# 593 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 594 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 595 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_3
# 596 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 597 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, Common_Movement_ExclamationMark
# 598 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 600 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 601 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, CRY_MODE_ENCOUNTER
# 602 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_0
# 603 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_1
# 604 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 605 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 606 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 608 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3a
# 609 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 610 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 611 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 612 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_ExclamationMark
# 613 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 615 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3b
# 616 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Confused
# 617 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 619 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 620 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_HopUp
# 621 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 622 "data/maps/ThymeForest_Back/scripts.pory"
	delay 8
# 623 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_BIKE_HOP
# 624 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, Common_Movement_HopUp
# 625 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 627 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 628 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 629 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker ThymeForest_HiddenSentret_Text_2
# 630 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_3
# 631 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 632 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 633 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 634 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 636 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
# 637 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_3, ThymeForest_PhantumpPursue_3c
# 638 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_Maple_Scared
# 639 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_le ThymeForest_HiddenSentret_2
# 645 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3b
ThymeForest_HiddenSentret_1:
# 647 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_TREVENANT, CRY_MODE_ENCOUNTER
# 648 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8004, 0
# 649 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8005, 3
# 650 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8006, 10
# 651 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_0x8007, 3
# 652 "data/maps/ThymeForest_Back/scripts.pory"
	special ShakeCamera
# 653 "data/maps/ThymeForest_Back/scripts.pory"
	waitstate
# 654 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 656 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 659 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_3
# 660 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_3
# 662 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkInPlaceRight
# 663 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 664 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_4, MSGBOX_AUTOCLOSE
# 667 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_4
# 668 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 669 "data/maps/ThymeForest_Back/scripts.pory"
	setwilddoubleflag
# 670 "data/maps/ThymeForest_Back/scripts.pory"
	createmon 1, 0, SPECIES_TREVENANT, 10
# 672 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 673 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x13
# 674 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_2
# 675 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_4
# 677 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 678 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 679 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 680 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 682 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 8
	goto_if_lt ThymeForest_HiddenSentret_6
# 686 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_gt ThymeForest_HiddenSentret_7
# 692 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
ThymeForest_HiddenSentret_5:
# 694 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 695 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_WalkRight
# 696 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 698 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_5, MSGBOX_AUTOCLOSE
# 705 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, ThymeForest_MapleToPlayer
# 706 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 708 "data/maps/ThymeForest_Back/scripts.pory"
	giveitem ITEM_GREAT_BALL, 5
# 710 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HiddenSentret_Text_6, MSGBOX_AUTOCLOSE
# 714 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_HiddenSentret_2:
# 641 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_3, ThymeForest_SentretRun_3a
	goto ThymeForest_HiddenSentret_1

ThymeForest_HiddenSentret_6:
# 684 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Above
	goto ThymeForest_HiddenSentret_5

ThymeForest_HiddenSentret_7:
# 688 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_PlayerToMaple_Right
	goto ThymeForest_HiddenSentret_5


# 717 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3a:
# 719 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 719 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 719 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 719 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 721 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3b:
# 723 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 723 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 725 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_3c:
# 727 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 728 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 728 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_down
# 729 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 730 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 731 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 731 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 731 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 731 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 733 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Confused:
# 735 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 736 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 737 "data/maps/ThymeForest_Back/scripts.pory"
	emote_question_mark
	step_end

# 739 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Maple_Scared:
# 741 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 742 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 743 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 744 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 745 "data/maps/ThymeForest_Back/scripts.pory"
	walk_slow_left
# 746 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
	step_end

# 748 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3a:
# 750 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 751 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 752 "data/maps/ThymeForest_Back/scripts.pory"
	jump_right
# 753 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 754 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 755 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 755 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 755 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 755 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 755 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 755 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 757 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_3b:
# 759 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 760 "data/maps/ThymeForest_Back/scripts.pory"
	lock_facing_direction
# 761 "data/maps/ThymeForest_Back/scripts.pory"
	jump_up
# 762 "data/maps/ThymeForest_Back/scripts.pory"
	unlock_facing_direction
# 763 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 764 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 764 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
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
# 765 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 767 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Above:
# 769 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 770 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 772 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PlayerToMaple_Right:
# 774 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 774 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 776 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_MapleToPlayer:
# 778 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
# 778 "data/maps/ThymeForest_Back/scripts.pory"
	walk_right
	step_end

ThymeForest_Back_SentretFound::
# 783 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 784 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 785 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 786 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, Common_Movement_ExclamationMark
# 787 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 789 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 21
	goto_if_eq ThymeForest_Back_SentretFound_2
# 796 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 54
	goto_if_eq ThymeForest_Back_SentretFound_3
# 803 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 26
	goto_if_eq ThymeForest_Back_SentretFound_4
# 812 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4a
# 813 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 814 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 815 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_4b
ThymeForest_Back_SentretFound_1:
# 817 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 818 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_4
# 819 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x14
# 821 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_SentretFound_2:
# 791 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1a
# 792 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 793 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 794 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_1b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_3:
# 798 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2a
# 799 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 800 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 801 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_2b
	goto ThymeForest_Back_SentretFound_1

ThymeForest_Back_SentretFound_4:
# 805 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3a
# 806 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 807 "data/maps/ThymeForest_Back/scripts.pory"
	call ThymeForest_Back_SeedAppear
# 808 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_4, ThymeForest_SentretFound_3b
	goto ThymeForest_Back_SentretFound_1


ThymeForest_Back_SeedAppear:
# 826 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_FOREST_SEED
# 827 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SEED
	return


# 830 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1a:
# 832 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 833 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 833 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 834 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 835 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
	step_end

# 837 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_1b:
# 839 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 840 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 841 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 841 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 841 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 842 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 843 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
	step_end

# 845 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2a:
# 847 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 848 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 848 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 849 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 850 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 851 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 853 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_2b:
# 855 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 856 "data/maps/ThymeForest_Back/scripts.pory"
	face_left
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 857 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 858 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 859 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 860 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 860 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 860 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 860 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

# 862 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3a:
# 864 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 865 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 865 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 866 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 867 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 868 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 870 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_3b:
# 872 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 872 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 872 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 873 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 874 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
	step_end

# 876 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretFound_4a:
# 878 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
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
ThymeForest_SentretFound_4b:
# 886 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 887 "data/maps/ThymeForest_Back/scripts.pory"
	face_right
# 888 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 888 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 888 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 889 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

ThymeForest_Back_Seed::
# 894 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 895 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SEED
# 896 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 897 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 898 "data/maps/ThymeForest_Back/scripts.pory"
	fadeoutbgm 1
# 900 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 901 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 902 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_GRUNT
# 903 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 904 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 907 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_eq ThymeForest_Back_Seed_2
# 911 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 58
	goto_if_eq ThymeForest_Back_Seed_3
# 915 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 23
	goto_if_eq ThymeForest_Back_Seed_4
ThymeForest_Back_Seed_1:
# 920 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 921 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Check_IsOliveBetter
# 923 "data/maps/ThymeForest_Back/scripts.pory"
	delay 32
# 924 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 925 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 926 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
# 927 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_RESULT, RIVAL_LINK_YES
	goto_if_eq ThymeForest_Back_Seed_9
# 936 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LIAM
# 937 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_TEMP_3, 0
# 938 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_1
# 939 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_1
ThymeForest_Back_Seed_8:
# 941 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 99, 99
# 942 "data/maps/ThymeForest_Back/scripts.pory"
	waitbuttonpress
# 943 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 945 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Seed_13
# 951 "data/maps/ThymeForest_Back/scripts.pory"
	playbgm MUS_ENCOUNTER_BRENDAN, 0
ThymeForest_Back_Seed_12:
# 953 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalApproach
# 954 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 956 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 56
	goto_if_eq ThymeForest_Back_Seed_17
# 960 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 58
	goto_if_eq ThymeForest_Back_Seed_18
# 964 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 23
	goto_if_eq ThymeForest_Back_Seed_19
# 970 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_D
ThymeForest_Back_Seed_16:
# 972 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 974 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Seed_25
# 1003 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_7
# 1009 "data/maps/ThymeForest_Back/scripts.pory"
	dynmultichoice 22, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, ThymeForest_Back_Seed_Text_8, ThymeForest_Back_Seed_Text_9
# 1013 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 1015 "data/maps/ThymeForest_Back/scripts.pory"
	case 0, ThymeForest_Back_Seed_34
# 1019 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_11
ThymeForest_Back_Seed_32:
# 1022 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_12, MSGBOX_AUTOCLOSE
# 1027 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerHesitate
# 1028 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_1
# 1029 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1031 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_13, MSGBOX_AUTOCLOSE
ThymeForest_Back_Seed_24:
# 1033 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 1034 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_2
# 1035 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 1038 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_RIVAL_1
# 1039 "data/maps/ThymeForest_Back/scripts.pory"
	fadedefaultbgm
# 1040 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x15
# 1042 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Seed_2:
# 909 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 56, 27
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_3:
# 913 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 58, 27
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_4:
# 917 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_GRUNT, 57, 27
	goto ThymeForest_Back_Seed_1

ThymeForest_Back_Seed_9:
# 929 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLIVE
# 930 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_5
# 931 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_1
# 932 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_0
	goto ThymeForest_Back_Seed_8

ThymeForest_Back_Seed_13:
# 947 "data/maps/ThymeForest_Back/scripts.pory"
	playbgm MUS_ENCOUNTER_MAY, 0
	goto ThymeForest_Back_Seed_12

ThymeForest_Back_Seed_17:
# 958 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_L
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_18:
# 962 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_R
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_19:
# 966 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerFace_U
	goto ThymeForest_Back_Seed_16

ThymeForest_Back_Seed_25:
# 976 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_2, MSGBOX_YESNO
# 980 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_RESULT
# 982 "data/maps/ThymeForest_Back/scripts.pory"
	case 1, ThymeForest_Back_Seed_30
# 985 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_4
ThymeForest_Back_Seed_28:
# 987 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_5, MSGBOX_AUTOCLOSE
# 994 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_PLAYER, ThymeForest_Back_PlayerHesitate
# 995 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_RIVAL_1, ThymeForest_Back_RivalDeproach_1
# 996 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 998 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_6, MSGBOX_AUTOCLOSE
	goto ThymeForest_Back_Seed_24

ThymeForest_Back_Seed_30:
# 983 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_3
	goto ThymeForest_Back_Seed_28

ThymeForest_Back_Seed_34:
# 1016 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Seed_Text_10
	goto ThymeForest_Back_Seed_32


# 1045 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalApproach:
# 1047 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1047 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1047 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 1047 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 1049 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalApproach_O:
# 1051 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1052 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

# 1054 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalDeproach_1:
# 1056 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1057 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1057 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1057 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1057 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1058 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1058 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1059 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_right
	step_end

# 1061 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_RivalDeproach_2:
# 1063 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1063 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1063 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1063 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1063 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 1065 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_L:
# 1067 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1068 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1069 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
	step_end

# 1071 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_R:
# 1073 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1074 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1075 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1076 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1076 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1077 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
	step_end

# 1079 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_U:
# 1081 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1082 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1083 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1084 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
	step_end

# 1086 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerFace_D:
# 1088 "data/maps/ThymeForest_Back/scripts.pory"
	face_up
# 1089 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1090 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 1091 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
# 1091 "data/maps/ThymeForest_Back/scripts.pory"
	walk_up
	step_end

# 1093 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Back_PlayerHesitate:
# 1095 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 1096 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
	step_end

ThymeForest_Back_SheepBlock::
# 1101 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1102 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_4
# 1104 "data/maps/ThymeForest_Back/scripts.pory"
	case 0, ThymeForest_Back_SheepBlock_3
# 1107 "data/maps/ThymeForest_Back/scripts.pory"
	case 1, ThymeForest_Back_SheepBlock_4
# 1110 "data/maps/ThymeForest_Back/scripts.pory"
	case 2, ThymeForest_Back_SheepBlock_5
# 1113 "data/maps/ThymeForest_Back/scripts.pory"
	case 3, ThymeForest_Back_SheepBlock_6
# 1116 "data/maps/ThymeForest_Back/scripts.pory"
	case 4, ThymeForest_Back_SheepBlock_7
# 1119 "data/maps/ThymeForest_Back/scripts.pory"
	case 5, ThymeForest_Back_SheepBlock_8
# 1122 "data/maps/ThymeForest_Back/scripts.pory"
	case 6, ThymeForest_Back_SheepBlock_9
# 1125 "data/maps/ThymeForest_Back/scripts.pory"
	case 7, ThymeForest_Back_SheepBlock_10
# 1128 "data/maps/ThymeForest_Back/scripts.pory"
	case 8, ThymeForest_Back_SheepBlock_11
# 1131 "data/maps/ThymeForest_Back/scripts.pory"
	case 9, ThymeForest_Back_SheepBlock_12
# 1134 "data/maps/ThymeForest_Back/scripts.pory"
	case 10, ThymeForest_Back_SheepBlock_13
# 1137 "data/maps/ThymeForest_Back/scripts.pory"
	case 11, ThymeForest_Back_SheepBlock_14
# 1140 "data/maps/ThymeForest_Back/scripts.pory"
	case 12, ThymeForest_Back_SheepBlock_15
# 1144 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_13
ThymeForest_Back_SheepBlock_1:
# 1146 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_SheepBlock_3:
# 1105 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_0
# 1106 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_4:
# 1108 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_1
# 1109 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_5:
# 1111 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_2
# 1112 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_6:
# 1114 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_3
# 1115 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_7:
# 1117 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_4
# 1118 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_8:
# 1120 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_5
# 1121 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_9:
# 1123 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_6
# 1124 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_10:
# 1126 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_7
# 1127 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_11:
# 1129 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_8
# 1130 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_12:
# 1132 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_9
# 1133 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_13:
# 1135 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_10
# 1136 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_14:
# 1138 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_11
# 1139 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1

ThymeForest_Back_SheepBlock_15:
# 1141 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_SheepBlock_Text_12
# 1142 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_TEMP_4, 1
	goto ThymeForest_Back_SheepBlock_1


ThymeForest_Back_Ambush::
# 1152 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 1154 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_THYME_GRUNT
# 1155 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_RIVAL_2
# 1156 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_5, ThymeForest_Back_Ambush_2
# 1163 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Gfx_SetLiamAndStarter
# 1164 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Ambush_Text_1
ThymeForest_Back_Ambush_1:
# 1167 "data/maps/ThymeForest_Back/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x16
# 1168 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Back_Ambush_2:
# 1158 "data/maps/ThymeForest_Back/scripts.pory"
	call RivalLink_Gfx_SetOliveAndStarter
# 1159 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Back_Ambush_Text_0
	goto ThymeForest_Back_Ambush_1


ThymeForest_BackEntrance_Text_0:
# 98 "data/maps/ThymeForest_Back/scripts.pory"
	.string "H-Hey now, hold on you two!!$"

ThymeForest_BackEntrance_Text_1:
# 109 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hey! Wait, come back…! Aw, nuts…$"

ThymeForest_BackEntrance_Text_2:
# 125 "data/maps/ThymeForest_Back/scripts.pory"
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
# 170 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Sorry to make you come all the way out\n"
	.string "here…\p"
	.string "If anyone else follows, I'll let them\n"
	.string "know you're on the case!$"

ThymeForest_Lady_Text_0:
# 188 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Oh, hello. Are you lost in these woods?\p"
	.string "Hm? You're looking for a phantump…?\n"
	.string "Oh. I understand.$"

ThymeForest_Lady_Text_1:
# 193 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hello again. Have you not found what\n"
	.string "you're looking for?$"

ThymeForest_Lady_Text_2:
# 199 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw one of those children\n"
	.string "fly to the {COLOR RED}west side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_3:
# 202 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I believe I saw that child fly to the\n"
	.string "{COLOR RED}east side{COLOR DARK_GRAY} of the wood.$"

ThymeForest_Lady_Text_4:
# 205 "data/maps/ThymeForest_Back/scripts.pory"
	.string "They have not come back this way since\n"
	.string "I saw them flee {COLOR RED}east{COLOR DARK_GRAY}.\l"
	.string "Perhaps you are nearing the end of your\l"
	.string "chase.$"

ThymeForest_Lady_Text_5:
# 209 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Good luck on your trial!$"

ThymeForest_Lady_Text_6:
# 215 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Have you met our Leader yet?\n"
	.string "Because I know they've met you.\p"
	.string "They're always watching the forest,\n"
	.string "even when you don't think so.$"

ThymeForest_NinjaBoy_Taneguchi_Text_0:
# 229 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Intruder! What are you doing in our\n"
	.string "forest?$"

ThymeForest_NinjaBoy_Taneguchi_Text_1:
# 230 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Just wait 'til the Leader hears about\n"
	.string "this…$"

ThymeForest_NinjaBoy_Taneguchi_Text_2:
# 231 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I'm keeping watch over the Pokémon.\n"
	.string "Don't cause any trouble!$"

ThymeForest_HexManiac_Ginger_Text_0:
# 240 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Looking for something…?$"

ThymeForest_HexManiac_Ginger_Text_1:
# 241 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It wasn't me, was it?$"

ThymeForest_HexManiac_Ginger_Text_2:
# 242 "data/maps/ThymeForest_Back/scripts.pory"
	.string "The forest is yet deeper than this.\p"
	.string "But you… I don't think you should go\n"
	.string "there yet.$"

ThymeForest_Birdman_Temp_Text_0:
# 255 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, trainer, could you give me a hand?$"

ThymeForest_Birdman_Text_0:
# 263 "data/maps/ThymeForest_Back/scripts.pory"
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
# 433 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} received a Magic Seed!$"

ThymeForest_PhantumpThank_Text_1:
# 435 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} put the Magic Seed in the\n"
	.string "PANTS POCKET.$"

ThymeForest_PhantumpThank_Text_2:
# 479 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, sorry for the trouble!\p"
	.string "Wingull can be excitable, couldn't help\n"
	.string "himself around other birds…\p"
	.string "{SPEAKER NAME_BIRDMAN}Say, you're from the tour, aren't you?\n"
	.string "The name's Swift! I sort of…\l"
	.string "got a little lost on the way to Thyme.\p"
	.string "What's that? You're asking if I've seen\n"
	.string "another Phantump…?$"

ThymeForest_PhantumpThank_Text_3:
# 510 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}…{PAUSE 8} …{PAUSE 8} 'spose you got your answer, huh?\n"
	.string "Better hustle!$"

ThymeForest_Beauty_Text_0:
# 564 "data/maps/ThymeForest_Back/scripts.pory"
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
# 578 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}It's an old tree… dirt looks dug up, but\n"
	.string "the roots are firmly planted…\p"
	.string "{SPEAKER NAME_NONE}{COLOR LIGHT_GRAY}{SHADOW WHITE}She's busy with her walk.$"

ThymeForest_Beauty_Text_2:
# 586 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}If this forest is home to Trevenant, it\n"
	.string "might explain the road block.\p"
	.string "But why would they go so far…?\n"
	.string "Something still doesn't add up, don't\l"
	.string "you think?$"

ThymeForest_HiddenSentret_Text_0:
# 602 "data/maps/ThymeForest_Back/scripts.pory"
	.string "SENTRET$"

ThymeForest_HiddenSentret_Text_1:
# 603 "data/maps/ThymeForest_Back/scripts.pory"
	.string "?!!$"

ThymeForest_HiddenSentret_Text_2:
# 629 "data/maps/ThymeForest_Back/scripts.pory"
	.string "PHANTUMP$"

ThymeForest_HiddenSentret_Text_3:
# 630 "data/maps/ThymeForest_Back/scripts.pory"
	.string "!!!$"

ThymeForest_HiddenSentret_Text_4:
# 664 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LADY}{PLAYER}!! It's a Trevenant!!\p"
	.string "Be careful! {COLOR RED}Ghosts are immune to\n"
	.string "normal-type attacks!$"

ThymeForest_HiddenSentret_Text_5:
# 698 "data/maps/ThymeForest_Back/scripts.pory"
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
# 710 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BEAUTY}Different Pokéballs have different\n"
	.string "efficacies…\p"
	.string "Ahem. They all work a little different,\n"
	.string "so keep it up!\p"
	.string "And hey, I won't tell anyone you\n"
	.string "wandered out this far if you do the\l"
	.string "same, okay?$"

ThymeForest_Back_Seed_Text_0:
# 932 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}, is that you out there?$"

ThymeForest_Back_Seed_Text_1:
# 939 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Hey, {PLAYER}!!$"

ThymeForest_Back_Seed_Text_2:
# 976 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}I heard them say someone ran off into\n"
	.string "the forest…\p"
	.string "It seems that was you, {PLAYER}.\n"
	.string "Are you having fun out here?$"

ThymeForest_Back_Seed_Text_3:
# 983 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Well, I'm happy to hear that!$"

ThymeForest_Back_Seed_Text_4:
# 985 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Oh…well, you are hard at work.$"

ThymeForest_Back_Seed_Text_5:
# 987 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}The {COLOR BLUE}Thyme Gym Leader{COLOR DARK_GRAY} told me you were\n"
	.string "trying to find a way through.\p"
	.string "He told me to let you know… if you've\n"
	.string "found the {COLOR BLUE}seeds{COLOR DARK_GRAY}, he can help us out!\p"
	.string "Why don't we all go back take a look?\n"
	.string "{COLOR GREEN}Liam{COLOR DARK_GRAY} is waiting for us, too.$"

ThymeForest_Back_Seed_Text_6:
# 998 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}? Is something the matter?\n"
	.string "Let's hurry!$"

ThymeForest_Back_Seed_Text_7:
# 1003 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}So it really was you!\p"
	.string "They said you ran all the way out here\n"
	.string "once the road was blocked,\p"
	.string "And here you are havin' all the fun\n"
	.string "without us!\p"
	.string "When I told the townsfolk I was with\n"
	.string "you, they suddenly got all… friendly.\p"
	.string "Did you do something…?$"

ThymeForest_Back_Seed_Text_8:
# 1010 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Found seeds$"

ThymeForest_Back_Seed_Text_9:
# 1011 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Not really$"

ThymeForest_Back_Seed_Text_10:
# 1016 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}… … What?\n"
	.string "What's that got to do with it?$"

ThymeForest_Back_Seed_Text_11:
# 1019 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Weird. It sounded like they already\n"
	.string "knew all about you.$"

ThymeForest_Back_Seed_Text_12:
# 1022 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}I don't really get it, but I heard\n"
	.string "they've got a Pokemon Gym out here!\p"
	.string "I told {COLOR GREEN}Olive{COLOR DARK_GRAY} I'd come get you, so let's go\n"
	.string "check it out!$"

ThymeForest_Back_Seed_Text_13:
# 1031 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}You comin' or what?$"

ThymeForest_Back_SheepBlock_Text_0:
# 1105 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's fast asleep.$"

ThymeForest_Back_SheepBlock_Text_1:
# 1108 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's a sleepy sheepy.$"

ThymeForest_Back_SheepBlock_Text_2:
# 1111 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's a sheep, whom sleeps.$"

ThymeForest_Back_SheepBlock_Text_3:
# 1114 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Sheep counting sheep.$"

ThymeForest_Back_SheepBlock_Text_4:
# 1117 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}One,$"

ThymeForest_Back_SheepBlock_Text_5:
# 1120 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Two,$"

ThymeForest_Back_SheepBlock_Text_6:
# 1123 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}There are only two sheep.$"

ThymeForest_Back_SheepBlock_Text_7:
# 1126 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Two sheeps asleep.$"

ThymeForest_Back_SheepBlock_Text_8:
# 1129 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Two sleeps asheep.$"

ThymeForest_Back_SheepBlock_Text_9:
# 1132 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Sheesp sleesp$"

ThymeForest_Back_SheepBlock_Text_10:
# 1135 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}It's shleesp or be speep.$"

ThymeForest_Back_SheepBlock_Text_11:
# 1138 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}And buddy,$"

ThymeForest_Back_SheepBlock_Text_12:
# 1141 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}They's shpleesp$"

ThymeForest_Back_SheepBlock_Text_13:
# 1144 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}Didn't something happen over at the\n"
	.string "entrance?$"

ThymeForest_Back_Ambush_Text_0:
# 1159 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}… … …\n"
	.string "And who might you be?$"

ThymeForest_Back_Ambush_Text_1:
# 1164 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_LIAM}What the…\n"
	.string "Who the heck are you?$"
