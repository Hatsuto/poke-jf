ThymeForest_Back_MapScripts::
# 19 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, ThymeForest_Back_TreeBlock
# 20 "data/maps/ThymeForest_Back/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThymeForest_Back_TrialSetup
	.byte 0


ThymeForest_Back_TreeBlock::
# 25 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5, 0x1E, 0x1
# 26 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5, 0x1F, 0x1
# 27 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62, 5 + 1, 0x26, 0x1
# 28 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 62 + 1, 5 + 1, 0x27, 0x1
# 31 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0
	goto_if_eq ThymeForest_Back_TreeBlock_1
	return

ThymeForest_Back_TreeBlock_1:
# 33 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7, 0x1E, 0x1
# 34 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7, 0x1F, 0x1
# 35 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53, 7 + 1, 0x26, 0x1
# 36 "data/maps/ThymeForest_Back/scripts.pory"
	setmetatile 53 + 1, 7 + 1, 0x27, 0x1
	return


ThymeForest_Back_TrialSetup::
# 42 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x30
	goto_if_lt ThymeForest_Back_TrialSetup_1
	return

ThymeForest_Back_TrialSetup_1:
# 44 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_UP
# 45 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxy LOCALID_TF_WINGULL, 9, 12
# 46 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 9, 12
# 47 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_TOUR_NPC, ThymeForest_Back_TrialSetup_3
	return

ThymeForest_Back_TrialSetup_3:
# 49 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_2
	return


ThymeForest_BackEntrance_Left::
# 60 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_1
# 61 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BackEntrance
	return


ThymeForest_BackEntrance::
# 66 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 68 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_0, MSGBOX_AUTOCLOSE
# 71 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_SENTRET, 0
# 72 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_1, ThymeForest_SentretRun_1
# 73 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 74 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 75 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 76 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_1, ThymeForest_PhantumpPursue_1
# 77 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 79 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_1, MSGBOX_AUTOCLOSE
# 80 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 81 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_set FLAG_TEMP_1, ThymeForest_BackEntrance_2
# 87 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move1
ThymeForest_BackEntrance_1:
# 89 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 90 "data/maps/ThymeForest_Back/scripts.pory"
	delay 16
# 92 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_1
# 93 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_1
# 95 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Text_2, MSGBOX_AUTOCLOSE
# 102 "data/maps/ThymeForest_Back/scripts.pory"
	addvar VAR_INNERTHYME_STATE, 1
# 104 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BackEntrance_2:
# 83 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_TERYN, ThymeForest_Teryn_Move2
	goto ThymeForest_BackEntrance_1


# 107 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_1:
# 109 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 110 "data/maps/ThymeForest_Back/scripts.pory"
	jump_in_place_right
# 111 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
# 112 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_left
	step_end

# 114 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_1:
# 116 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 117 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 118 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
	step_end

# 120 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move1:
# 122 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 123 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 124 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

# 126 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Teryn_Move2:
# 128 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 129 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 129 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 130 "data/maps/ThymeForest_Back/scripts.pory"
	face_down
# 131 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 132 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 133 "data/maps/ThymeForest_Back/scripts.pory"
	walk_in_place_down
	step_end

ThymeForest_BackEntrance_Teryn::
# 138 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 139 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_BackEntrance_Teryn_Text_0, MSGBOX_NPC
# 143 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_Lady::
# 152 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_TRIAL, ThymeForest_Lady_1
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_1, MSGBOX_NPC
	return

ThymeForest_Lady_1:
# 154 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Lady_Text_0, MSGBOX_NPC
	return


ThymeForest_NinjaBoy_Taneguchi::
# 175 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_TANEGUCHI, ThymeForest_NinjaBoy_Taneguchi_Text_0, ThymeForest_NinjaBoy_Taneguchi_Text_1
# 178 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_NinjaBoy_Taneguchi_Text_2, MSGBOX_NPC
	end


ThymeForest_HexManiac_Ginger::
# 186 "data/maps/ThymeForest_Back/scripts.pory"
	trainerbattle_single TRAINER_THYMEFOREST_GINGER, ThymeForest_HexManiac_Ginger_Text_0, ThymeForest_HexManiac_Ginger_Text_1
# 189 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_HexManiac_Ginger_Text_2, MSGBOX_NPC
	end


ThymeForest_Birdman_Temp::
# 200 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 201 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 202 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Temp_Text_0, MSGBOX_NPC
	end


ThymeForest_Birdman::
# 208 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_0
# 214 "data/maps/ThymeForest_Back/scripts.pory"
	closemessage
# 215 "data/maps/ThymeForest_Back/scripts.pory"
	giveitem ITEM_REVIVE, 1
# 216 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Birdman_Text_1, MSGBOX_AUTOCLOSE
	return


ThymeForest_Wingull::
# 222 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 223 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 224 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_THYME_FOREST_BIRDFIGHT, ThymeForest_Wingull_1
# 234 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_QuestionMark
# 235 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 236 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Wingull_1:
# 226 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 227 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_ExclamationMark
# 228 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_WINGULL, 0
# 230 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_Fletchling::
# 243 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 244 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 245 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_NO_CAPTURE
# 246 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 247 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 248 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
# 249 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 251 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_BirdFight
	return


ThymeForest_BirdFight:
# 255 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 256 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 259 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_BirdFight_2
# 277 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_3
# 298 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceDown
# 299 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceDown
# 300 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 301 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
# 302 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 303 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_1:
# 305 "data/maps/ThymeForest_Back/scripts.pory"
	delay 30
# 308 "data/maps/ThymeForest_Back/scripts.pory"
	setwildbattle SPECIES_WINGULL, 9, ITEM_NONE, SPECIES_FLETCHLING, 8, ITEM_NONE
# 309 "data/maps/ThymeForest_Back/scripts.pory"
	dowildbattle
# 310 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_NO_CAPTURE
# 311 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_TEMP_2
# 312 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SWIFT
# 313 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SWIFT_TEMP
# 315 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_FLETCHLING, 0
# 316 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 318 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, ThymeForest_WingullReturn
# 319 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, ThymeForest_BirdFly
# 320 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 321 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, ThymeForest_BirdFly
# 322 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 323 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_BirdFight_8
# 329 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Right
ThymeForest_BirdFight_7:
# 331 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 332 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectxyperm LOCALID_TF_WINGULL, 6, 13
# 333 "data/maps/ThymeForest_Back/scripts.pory"
	setobjectmovementtype LOCALID_TF_WINGULL, MOVEMENT_TYPE_WALK_IN_PLACE_RIGHT
# 334 "data/maps/ThymeForest_Back/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 335 "data/maps/ThymeForest_Back/scripts.pory"
	goto ThymeForest_PhantumpThank
# 337 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_BirdFight_2:
# 261 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_1
	goto_if_ne ThymeForest_BirdFight_12
ThymeForest_BirdFight_11:
# 273 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceLeft
# 274 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 275 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_3:
# 279 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_LAST_TALKED, LOCALID_TF_FLETCH_3
	goto_if_ne ThymeForest_BirdFight_15
ThymeForest_BirdFight_14:
# 291 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_WINGULL, Common_Movement_FaceRight
# 292 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
# 293 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_1

ThymeForest_BirdFight_8:
# 325 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_2, ThymeForest_BirdFly_Down
	goto ThymeForest_BirdFight_7

ThymeForest_BirdFight_12:
# 263 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_18
# 269 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceDown
ThymeForest_BirdFight_17:
# 271 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_11

ThymeForest_BirdFight_15:
# 281 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7
	goto_if_eq ThymeForest_BirdFight_22
# 287 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceDown
ThymeForest_BirdFight_21:
# 289 "data/maps/ThymeForest_Back/scripts.pory"
	delay 6
	goto ThymeForest_BirdFight_14

ThymeForest_BirdFight_18:
# 265 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_1, Common_Movement_FaceLeft
	goto ThymeForest_BirdFight_17

ThymeForest_BirdFight_22:
# 283 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_FLETCH_3, Common_Movement_FaceRight
	goto ThymeForest_BirdFight_21


# 340 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly:
# 342 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 342 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 342 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 342 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 342 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 342 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
# 342 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_up
	step_end

# 344 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Down:
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 346 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
	step_end

# 348 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_BirdFly_Right:
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 350 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 352 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_WingullReturn:
# 354 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 354 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 355 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_left
# 356 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 356 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 356 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_down
# 357 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_PhantumpThank:
# 361 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 2
	goto_if_lt ThymeForest_PhantumpThank_2
# 366 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_lt ThymeForest_PhantumpThank_3
# 371 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_0, 7 + 3
	goto_if_gt ThymeForest_PhantumpThank_4
ThymeForest_PhantumpThank_1:
# 376 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 377 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_FacePlayer
# 378 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 379 "data/maps/ThymeForest_Back/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 380 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_0
# 381 "data/maps/ThymeForest_Back/scripts.pory"
	waitfanfare
# 382 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_1, MSGBOX_AUTOCLOSE
# 384 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Vanish
# 385 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 386 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_BIRDS_PHANTUMP
# 387 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_1
# 388 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_2
# 389 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_FLETCH_3
# 390 "data/maps/ThymeForest_Back/scripts.pory"
	delay 64
# 393 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_lt ThymeForest_PhantumpThank_9
# 398 "data/maps/ThymeForest_Back/scripts.pory"
	compare VAR_TEMP_1, 11 + 1
	goto_if_gt ThymeForest_PhantumpThank_10
ThymeForest_PhantumpThank_8:
# 404 "data/maps/ThymeForest_Back/scripts.pory"
	switch VAR_TEMP_0
# 406 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 1, ThymeForest_PhantumpThank_15
# 408 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 2, ThymeForest_PhantumpThank_16
# 410 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 3, ThymeForest_PhantumpThank_17
# 412 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 4, ThymeForest_PhantumpThank_18
# 414 "data/maps/ThymeForest_Back/scripts.pory"
	case 7 + 5, ThymeForest_PhantumpThank_19
# 417 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceLeft
ThymeForest_PhantumpThank_13:
# 419 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 421 "data/maps/ThymeForest_Back/scripts.pory"
	clearflag FLAG_SCENE_TEMP
# 422 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_SENTRET_2
# 423 "data/maps/ThymeForest_Back/scripts.pory"
	addobject LOCALID_TF_PHANTUMP_2
# 426 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_2, MSGBOX_AUTOCLOSE
# 434 "data/maps/ThymeForest_Back/scripts.pory"
	playmoncry SPECIES_PHANTUMP, 0
# 435 "data/maps/ThymeForest_Back/scripts.pory"
	waitmoncry
# 436 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 438 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_FLEE
# 439 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_SENTRET_2, ThymeForest_SentretRun_2
# 440 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2a
# 441 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement LOCALID_TF_PHANTUMP_2
# 442 "data/maps/ThymeForest_Back/scripts.pory"
	playse SE_PIN
# 443 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_PHANTUMP_2, ThymeForest_PhantumpPursue_2b
# 444 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
# 446 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_SENTRET_2
# 447 "data/maps/ThymeForest_Back/scripts.pory"
	removeobject LOCALID_TF_PHANTUMP_2
# 449 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_PhantumpThank_Text_3, MSGBOX_AUTOCLOSE
# 452 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_PhantumpThank_2:
# 363 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, ThymeForest_Phantump_Move
# 364 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_3:
# 368 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkLeft
# 369 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_4:
# 373 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_BIRDS_PHANTUMP, Common_Movement_WalkRight
# 374 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_1

ThymeForest_PhantumpThank_9:
# 395 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown
# 396 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_10:
# 400 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp
# 401 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement
	goto ThymeForest_PhantumpThank_8

ThymeForest_PhantumpThank_15:
# 407 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_16:
# 409 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, ThymeForest_Player_Walk_2
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_17:
# 411 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, ThymeForest_Player_Walk_3
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_18:
# 413 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, ThymeForest_Player_Walk_4
	goto ThymeForest_PhantumpThank_13

ThymeForest_PhantumpThank_19:
# 415 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, ThymeForest_Player_Walk_5
	goto ThymeForest_PhantumpThank_13


# 455 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Move:
# 457 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 457 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 459 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Phantump_Vanish:
# 462 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 463 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 464 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 465 "data/maps/ThymeForest_Back/scripts.pory"
	delay_4
# 466 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 467 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 468 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 469 "data/maps/ThymeForest_Back/scripts.pory"
	delay_4
# 472 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 473 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 474 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 475 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 476 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 477 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 478 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 479 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 480 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 481 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 482 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 483 "data/maps/ThymeForest_Back/scripts.pory"
	delay_2
# 486 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 487 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 488 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 489 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 490 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 491 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 492 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 493 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 494 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 495 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 496 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 497 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 498 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
# 499 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 500 "data/maps/ThymeForest_Back/scripts.pory"
	set_visible
# 501 "data/maps/ThymeForest_Back/scripts.pory"
	delay_1
# 503 "data/maps/ThymeForest_Back/scripts.pory"
	set_invisible
	step_end

# 505 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_2:
# 507 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 507 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 509 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_3:
# 511 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 511 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 511 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 513 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_4:
# 515 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 515 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 515 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 515 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 517 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_Player_Walk_5:
# 519 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 519 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 519 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 519 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
# 519 "data/maps/ThymeForest_Back/scripts.pory"
	walk_left
	step_end

# 521 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_SentretRun_2:
# 523 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 523 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_down
# 524 "data/maps/ThymeForest_Back/scripts.pory"
	delay_8
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
# 525 "data/maps/ThymeForest_Back/scripts.pory"
	walk_faster_right
	step_end

# 527 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2a:
# 529 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 529 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
# 529 "data/maps/ThymeForest_Back/scripts.pory"
	walk_down
	step_end

# 531 "data/maps/ThymeForest_Back/scripts.pory"
ThymeForest_PhantumpPursue_2b:
# 533 "data/maps/ThymeForest_Back/scripts.pory"
	emote_exclamation_mark
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 534 "data/maps/ThymeForest_Back/scripts.pory"
	delay_16
# 535 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_up
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
# 536 "data/maps/ThymeForest_Back/scripts.pory"
	walk_fast_right
	step_end

ThymeForest_Beauty::
# 541 "data/maps/ThymeForest_Back/scripts.pory"
	setspeaker SP_NAME_LADY
# 542 "data/maps/ThymeForest_Back/scripts.pory"
	goto_if_unset FLAG_TEMP_3, ThymeForest_Beauty_1
# 560 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_1
# 563 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end

ThymeForest_Beauty_1:
# 544 "data/maps/ThymeForest_Back/scripts.pory"
	lock
# 545 "data/maps/ThymeForest_Back/scripts.pory"
	faceplayer
# 546 "data/maps/ThymeForest_Back/scripts.pory"
	setflag FLAG_TEMP_3
# 547 "data/maps/ThymeForest_Back/scripts.pory"
	msgbox ThymeForest_Beauty_Text_0
# 553 "data/maps/ThymeForest_Back/scripts.pory"
	applymovement LOCALID_TF_MAPLE, Common_Movement_FaceRight
# 554 "data/maps/ThymeForest_Back/scripts.pory"
	waitmovement 0
# 555 "data/maps/ThymeForest_Back/scripts.pory"
	release
	end


ThymeForest_BackEntrance_Text_0:
# 68 "data/maps/ThymeForest_Back/scripts.pory"
	.string "H-Hey now, hold on you two!!$"

ThymeForest_BackEntrance_Text_1:
# 79 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Hey! Wait, come back…! Aw, nuts…$"

ThymeForest_BackEntrance_Text_2:
# 95 "data/maps/ThymeForest_Back/scripts.pory"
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
# 140 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Sorry to make you come all the way out\n"
	.string "here…\p"
	.string "If anyone else follows, I'll let them\n"
	.string "know you're on the case!$"

ThymeForest_Lady_Text_0:
# 154 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Are you looking for something?\p"
	.string "A phantump…? Oh, I understand.\p"
	.string "Maybe you already noticed, but you\n"
	.string "might find them around large, pointed\l"
	.string "trees in this forest.\p"
	.string "Good luck with your trial!$"

ThymeForest_Lady_Text_1:
# 162 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Have you met our Leader yet?\n"
	.string "Because I know they've met you.\p"
	.string "They're always watching the forest,\n"
	.string "even when you don't think so.$"

ThymeForest_NinjaBoy_Taneguchi_Text_0:
# 176 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Intruder! What are you doing in our\n"
	.string "forest?$"

ThymeForest_NinjaBoy_Taneguchi_Text_1:
# 177 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Just wait 'til the Leader hears about\n"
	.string "this…$"

ThymeForest_NinjaBoy_Taneguchi_Text_2:
# 178 "data/maps/ThymeForest_Back/scripts.pory"
	.string "I'm keeping watch over the Pokémon.\n"
	.string "Don't cause any trouble!$"

ThymeForest_HexManiac_Ginger_Text_0:
# 187 "data/maps/ThymeForest_Back/scripts.pory"
	.string "Looking for something…?$"

ThymeForest_HexManiac_Ginger_Text_1:
# 188 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It wasn't me, was it?$"

ThymeForest_HexManiac_Ginger_Text_2:
# 189 "data/maps/ThymeForest_Back/scripts.pory"
	.string "The forest is yet deeper than this.\p"
	.string "But you… I don't think you should go\n"
	.string "there yet.$"

ThymeForest_Birdman_Temp_Text_0:
# 202 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, trainer, could you give me a hand?$"

ThymeForest_Birdman_Text_0:
# 208 "data/maps/ThymeForest_Back/scripts.pory"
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

ThymeForest_Birdman_Text_1:
# 216 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}Things like that aren't much use when\n"
	.string "you only have Pokémon, haha!$"

ThymeForest_PhantumpThank_Text_0:
# 380 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} received a Magic Seed!$"

ThymeForest_PhantumpThank_Text_1:
# 382 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{PLAYER} put the Magic Seed in the\n"
	.string "PANTS POCKET.$"

ThymeForest_PhantumpThank_Text_2:
# 426 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_MAN}Hey, thanks for that. Wingull can be\n"
	.string "excitable, couldn't help himself around\l"
	.string "other birds…\p"
	.string "{SPEAKER NAME_BIRDMAN}Say, you're from the tour, aren't you?\n"
	.string "The name's Swift! I sort of… got a little\l"
	.string "lost on the way to Thyme.\p"
	.string "What's that? You're asking if I've seen\n"
	.string "another Phantump…?$"

ThymeForest_PhantumpThank_Text_3:
# 449 "data/maps/ThymeForest_Back/scripts.pory"
	.string "{SPEAKER NAME_BIRDMAN}…{PAUSE 8} …{PAUSE 8} 'spose you got your answer, huh?\n"
	.string "Better hustle!$"

ThymeForest_Beauty_Text_0:
# 547 "data/maps/ThymeForest_Back/scripts.pory"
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
# 561 "data/maps/ThymeForest_Back/scripts.pory"
	.string "It's an old tree… dirt looks dug up, but\n"
	.string "the roots are firmly planted…\p"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}She's busy with her walk.$"
