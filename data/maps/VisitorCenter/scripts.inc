VisitorCenter_MapScripts::
# 81 "data/maps/VisitorCenter/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, VisCen_OnLoad
	.byte 0


VisCen_OnLoad::
# 87 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_VISCEN_STATE, 3
	goto_if_eq VisCen_OnLoad_2
# 93 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_VISCEN_STATE, 0xA0
	goto_if_lt VisCen_OnLoad_3
VisCen_OnLoad_1:
	end

VisCen_OnLoad_2:
# 89 "data/maps/VisitorCenter/scripts.pory"
	setobjectxyperm LOCALID_VC_EMPLOYEE, 6, 10
# 90 "data/maps/VisitorCenter/scripts.pory"
	setobjectmovementtype LOCALID_VC_EMPLOYEE, MOVEMENT_TYPE_FACE_UP
# 91 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_F, 1
	goto VisCen_OnLoad_1

VisCen_OnLoad_3:
# 95 "data/maps/VisitorCenter/scripts.pory"
	setobjectxyperm LOCALID_VC_EMPLOYEE, 7, 14
# 96 "data/maps/VisitorCenter/scripts.pory"
	setobjectmovementtype LOCALID_VC_EMPLOYEE, MOVEMENT_TYPE_WANDER_AROUND
# 97 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_F, 1
	goto VisCen_OnLoad_1


VisCen_ExitBlock::
# 109 "data/maps/VisitorCenter/scripts.pory"
	lock
# 110 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_ExitBlock_Text_0, MSGBOX_AUTOCLOSE
# 112 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight
# 113 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 114 "data/maps/VisitorCenter/scripts.pory"
	release
	end


VisCen_RaffleStart::
# 121 "data/maps/VisitorCenter/scripts.pory"
	lockall
# 122 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_1, VisCen_RaffleStart_2
# 148 "data/maps/VisitorCenter/scripts.pory"
	call Prof_Hop
# 149 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 151 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_5, VisCen_RaffleStart_5
# 182 "data/maps/VisitorCenter/scripts.pory"
	goto CrowdBlock_RivalEvent
VisCen_RaffleStart_1:
# 187 "data/maps/VisitorCenter/scripts.pory"
	goto CrowdBlock_StepIn
	return

VisCen_RaffleStart_2:
# 125 "data/maps/VisitorCenter/scripts.pory"
	call HeadsUp
# 126 "data/maps/VisitorCenter/scripts.pory"
	fadeoutbgm 1
# 128 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 129 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_RaffleStart_Text_0
# 132 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkRight
# 133 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 134 "data/maps/VisitorCenter/scripts.pory"
	playse SE_LEDGE
# 135 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Prof_WalkBehindBushes_1
# 136 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 138 "data/maps/VisitorCenter/scripts.pory"
	playbgm MUS_GAME_CORNER, 1
# 139 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_RaffleStart_Text_1
# 142 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_NONE
# 143 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Prof_WalkBehindBushes_2
# 144 "data/maps/VisitorCenter/scripts.pory"
	setflag FLAG_TEMP_1
	goto VisCen_RaffleStart_1

VisCen_RaffleStart_5:
# 153 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_TEMP_3
# 155 "data/maps/VisitorCenter/scripts.pory"
	case 0, VisCen_RaffleStart_9
# 159 "data/maps/VisitorCenter/scripts.pory"
	case 1, VisCen_RaffleStart_10
# 164 "data/maps/VisitorCenter/scripts.pory"
	case 2, VisCen_RaffleStart_11
# 169 "data/maps/VisitorCenter/scripts.pory"
	case 3, VisCen_RaffleStart_12
# 175 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_RaffleStart_Text_6, MSGBOX_AUTOCLOSE
	goto VisCen_RaffleStart_1

VisCen_RaffleStart_9:
# 156 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_RaffleStart_Text_2, MSGBOX_AUTOCLOSE
# 158 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_3, 1
	goto VisCen_RaffleStart_1

VisCen_RaffleStart_10:
# 160 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_RaffleStart_Text_3, MSGBOX_AUTOCLOSE
# 163 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_3, 2
	goto VisCen_RaffleStart_1

VisCen_RaffleStart_11:
# 165 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_RaffleStart_Text_4, MSGBOX_AUTOCLOSE
# 168 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_3, 3
	goto VisCen_RaffleStart_1

VisCen_RaffleStart_12:
# 170 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_RaffleStart_Text_5, MSGBOX_AUTOCLOSE
# 173 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_3, 4
	goto VisCen_RaffleStart_1


HeadsUp:
# 192 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OYA, Common_Movement_FaceRight
# 193 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_KO, Common_Movement_FaceRight
# 194 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_2, 7
HeadsUp_3:
# 199 "data/maps/VisitorCenter/scripts.pory"
	applymovement VAR_TEMP_2, Common_Movement_FaceUp
# 200 "data/maps/VisitorCenter/scripts.pory"
	addvar VAR_TEMP_2, 1
# 201 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_2, 10
	goto_if_le HeadsUp_3
# 203 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_GRAMPS, Common_Movement_FaceLeft
# 204 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LASS, Common_Movement_FaceLeft
# 205 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	return


CrowdBlock_RivalEvent:
# 211 "data/maps/VisitorCenter/scripts.pory"
	msgbox CrowdBlock_RivalEvent_Text_0, MSGBOX_AUTOCLOSE
# 213 "data/maps/VisitorCenter/scripts.pory"
	goto CrowdBlock_StepIn
	return


CrowdBlock_StepIn:
# 218 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
# 219 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 220 "data/maps/VisitorCenter/scripts.pory"
	releaseall
	end


VisCen_CrowdBlock::
# 225 "data/maps/VisitorCenter/scripts.pory"
	lockall
# 226 "data/maps/VisitorCenter/scripts.pory"
	call Prof_Hop
# 227 "data/maps/VisitorCenter/scripts.pory"
	call CrowdBlock_RivalEvent
	return


VisCen_BallPick::
# 237 "data/maps/VisitorCenter/scripts.pory"
	lockall
# 238 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_FaceDown
# 239 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 240 "data/maps/VisitorCenter/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 241 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_UNKNOWN
# 244 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_TEMP_0
# 246 "data/maps/VisitorCenter/scripts.pory"
	case 8 - 1, VisCen_BallPick_3
# 247 "data/maps/VisitorCenter/scripts.pory"
	case 8, VisCen_BallPick_3
# 266 "data/maps/VisitorCenter/scripts.pory"
	case 8 + 1, VisCen_BallPick_4
# 284 "data/maps/VisitorCenter/scripts.pory"
	case 8 + 1 + 1 + 1, VisCen_BallPick_5
# 285 "data/maps/VisitorCenter/scripts.pory"
	case 8 + 1 + 1, VisCen_BallPick_5
VisCen_BallPick_1:
# 304 "data/maps/VisitorCenter/scripts.pory"
	hidemonpic
# 305 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 313 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq VisCen_BallPick_7
VisCen_BallPick_6:
# 540 "data/maps/VisitorCenter/scripts.pory"
	releaseall
	end

VisCen_BallPick_3:
# 248 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_4, SPECIES_GRASS_STARTER_1
# 249 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_STARTER_MON, 0
# 250 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_5, SPECIES_FIRE_STARTER_1
# 251 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_6, SPECIES_WATER_STARTER_1
# 253 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_0, 8
# 254 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_7, 13
# 256 "data/maps/VisitorCenter/scripts.pory"
	showmonpic VAR_TEMP_4, 10, 3
# 257 "data/maps/VisitorCenter/scripts.pory"
	playmoncry VAR_TEMP_4, 0
# 258 "data/maps/VisitorCenter/scripts.pory"
	waitmoncry
# 260 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_0, MSGBOX_YESNO
	goto VisCen_BallPick_1

VisCen_BallPick_4:
# 267 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_4, SPECIES_FIRE_STARTER_1
# 268 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_STARTER_MON, 1
# 269 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_5, SPECIES_WATER_STARTER_1
# 270 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_6, SPECIES_GRASS_STARTER_1
# 272 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_7, 14
# 274 "data/maps/VisitorCenter/scripts.pory"
	showmonpic VAR_TEMP_4, 10, 3
# 275 "data/maps/VisitorCenter/scripts.pory"
	playmoncry VAR_TEMP_4, 0
# 276 "data/maps/VisitorCenter/scripts.pory"
	waitmoncry
# 278 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_1, MSGBOX_YESNO
	goto VisCen_BallPick_1

VisCen_BallPick_5:
# 286 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_4, SPECIES_WATER_STARTER_1
# 287 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_STARTER_MON, 2
# 288 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_5, SPECIES_GRASS_STARTER_1
# 289 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_6, SPECIES_FIRE_STARTER_1
# 291 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_7, 15
# 292 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_0, 8 + 1 + 1
# 294 "data/maps/VisitorCenter/scripts.pory"
	showmonpic VAR_TEMP_4, 10, 3
# 295 "data/maps/VisitorCenter/scripts.pory"
	playmoncry VAR_TEMP_4, 0
# 296 "data/maps/VisitorCenter/scripts.pory"
	waitmoncry
# 298 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_2, MSGBOX_YESNO
	goto VisCen_BallPick_1

VisCen_BallPick_7:
# 315 "data/maps/VisitorCenter/scripts.pory"
	bufferspeciesname 0, VAR_TEMP_4
# 318 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_TEMP_1
# 320 "data/maps/VisitorCenter/scripts.pory"
	case 7 - 1, VisCen_BallPick_11
# 331 "data/maps/VisitorCenter/scripts.pory"
	case 7, VisCen_BallPick_12
VisCen_BallPick_9:
# 344 "data/maps/VisitorCenter/scripts.pory"
	removeobject VAR_TEMP_7
# 345 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_3
# 346 "data/maps/VisitorCenter/scripts.pory"
	lockall
# 348 "data/maps/VisitorCenter/scripts.pory"
	givemon VAR_TEMP_4, 5, ITEM_NONE
# 349 "data/maps/VisitorCenter/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 350 "data/maps/VisitorCenter/scripts.pory"
	playfanfare MUS_EVOLVED
# 351 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_4
# 352 "data/maps/VisitorCenter/scripts.pory"
	waitfanfare
# 353 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 355 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_5, MSGBOX_YESNO
# 357 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq VisCen_BallPick_14
VisCen_BallPick_13:
# 362 "data/maps/VisitorCenter/scripts.pory"
	delay 32
# 364 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkInPlaceDown
# 365 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 366 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_6
# 368 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 371 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_STARTER_MON
# 373 "data/maps/VisitorCenter/scripts.pory"
	case 0, VisCen_BallPick_26
# 376 "data/maps/VisitorCenter/scripts.pory"
	case 1, VisCen_BallPick_27
# 379 "data/maps/VisitorCenter/scripts.pory"
	case 2, VisCen_BallPick_28
VisCen_BallPick_24:
# 384 "data/maps/VisitorCenter/scripts.pory"
	bufferspeciesname 1, VAR_TEMP_5
# 385 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 386 "data/maps/VisitorCenter/scripts.pory"
	removeobject VAR_TEMP_7
# 387 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_BOY
# 388 "data/maps/VisitorCenter/scripts.pory"
	msgbox Liam_Pick_Txt
# 389 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_NONE
# 390 "data/maps/VisitorCenter/scripts.pory"
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
# 391 "data/maps/VisitorCenter/scripts.pory"
	msgbox Liam_Receive_Txt
# 392 "data/maps/VisitorCenter/scripts.pory"
	waitfanfare
# 393 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 396 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_STARTER_MON
# 398 "data/maps/VisitorCenter/scripts.pory"
	case 0, VisCen_BallPick_31
# 401 "data/maps/VisitorCenter/scripts.pory"
	case 1, VisCen_BallPick_32
# 404 "data/maps/VisitorCenter/scripts.pory"
	case 2, VisCen_BallPick_33
VisCen_BallPick_29:
# 409 "data/maps/VisitorCenter/scripts.pory"
	bufferspeciesname 2, VAR_TEMP_6
# 410 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 411 "data/maps/VisitorCenter/scripts.pory"
	removeobject VAR_TEMP_7
# 412 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_GIRL
# 413 "data/maps/VisitorCenter/scripts.pory"
	msgbox Olive_Pick_Txt
# 414 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_NONE
# 415 "data/maps/VisitorCenter/scripts.pory"
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
# 416 "data/maps/VisitorCenter/scripts.pory"
	msgbox Olive_Receive_Txt
# 417 "data/maps/VisitorCenter/scripts.pory"
	waitfanfare
# 418 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 420 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkInPlaceDown
# 421 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 422 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_7
# 424 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 426 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Common_Movement_WalkInPlaceDown
# 427 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 428 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_BOY
# 429 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_8
# 430 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 432 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkInPlaceDown
# 433 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 434 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_9
# 436 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 438 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Common_Movement_WalkInPlaceDown
# 439 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 440 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_GIRL
# 441 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_10
# 442 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 444 "data/maps/VisitorCenter/scripts.pory"
	playse SE_LEDGE
# 445 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_HopDown
# 446 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 447 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_11, MSGBOX_YESNO
# 451 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq VisCen_BallPick_34
# 464 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceDown
# 465 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 466 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_13
# 468 "data/maps/VisitorCenter/scripts.pory"
	random 2
# 470 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq VisCen_BallPick_38
# 502 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_STARTER_MON
# 504 "data/maps/VisitorCenter/scripts.pory"
	case 0, VisCen_BallPick_47
# 510 "data/maps/VisitorCenter/scripts.pory"
	case 1, VisCen_BallPick_48
# 515 "data/maps/VisitorCenter/scripts.pory"
	case 2, VisCen_BallPick_49
VisCen_BallPick_45:
# 524 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_16
# 526 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 527 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkInPlaceDown
# 528 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 529 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_17
# 532 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_VISCEN_STATE, 0x20
# 533 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_8, LOCALID_VC_OLIVE
VisCen_BallPick_37:
# 536 "data/maps/VisitorCenter/scripts.pory"
	goto Battle_Transition
	goto VisCen_BallPick_6

VisCen_BallPick_11:
# 321 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_0, 8
	goto_if_eq VisCen_BallPick_16
# 326 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_0, 8 + 1 + 1
	goto_if_eq VisCen_BallPick_17
	goto VisCen_BallPick_9

VisCen_BallPick_12:
# 332 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_0, 8
	goto_if_eq VisCen_BallPick_20
# 337 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_0, 8 + 1 + 1
	goto_if_eq VisCen_BallPick_21
	goto VisCen_BallPick_9

VisCen_BallPick_14:
# 359 "data/maps/VisitorCenter/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
	goto VisCen_BallPick_13

VisCen_BallPick_16:
# 323 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Player_Ball_TopLeft
# 324 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	goto VisCen_BallPick_9

VisCen_BallPick_17:
# 328 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Player_Ball_TopRight
# 329 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	goto VisCen_BallPick_9

VisCen_BallPick_20:
# 334 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Player_Ball_Left
# 335 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	goto VisCen_BallPick_9

VisCen_BallPick_21:
# 339 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Player_Ball_Right
# 340 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	goto VisCen_BallPick_9

VisCen_BallPick_26:
# 374 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Liam_Ball_M
# 375 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_7, 14
	goto VisCen_BallPick_24

VisCen_BallPick_27:
# 377 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Liam_Ball_R
# 378 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_7, 15
	goto VisCen_BallPick_24

VisCen_BallPick_28:
# 380 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Liam_Ball_L
# 381 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_7, 13
	goto VisCen_BallPick_24

VisCen_BallPick_31:
# 399 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Olive_Ball_R
# 400 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_7, 15
	goto VisCen_BallPick_29

VisCen_BallPick_32:
# 402 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Olive_Ball_L
# 403 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_7, 13
	goto VisCen_BallPick_29

VisCen_BallPick_33:
# 405 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Olive_Ball_M
# 406 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_7, 14
	goto VisCen_BallPick_29

VisCen_BallPick_34:
# 453 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_12
# 460 "data/maps/VisitorCenter/scripts.pory"
	setflag FLAG_TEMP_5
	goto VisCen_BallPick_6

VisCen_BallPick_38:
# 472 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_STARTER_MON
# 474 "data/maps/VisitorCenter/scripts.pory"
	case 0, VisCen_BallPick_43
# 475 "data/maps/VisitorCenter/scripts.pory"
	case 1, VisCen_BallPick_43
# 480 "data/maps/VisitorCenter/scripts.pory"
	case 2, VisCen_BallPick_44
VisCen_BallPick_41:
# 489 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_14
# 491 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 492 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkInPlaceDown
# 493 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 494 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_BallPick_Text_15
# 497 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_VISCEN_STATE, 0x10
# 498 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_8, LOCALID_VC_LIAM
	goto VisCen_BallPick_37

VisCen_BallPick_43:
# 476 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Common_Movement_WalkInPlaceLeft
# 477 "data/maps/VisitorCenter/scripts.pory"
	waitmovement LOCALID_VC_LIAM
# 478 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
	goto VisCen_BallPick_41

VisCen_BallPick_44:
# 481 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Olive_ChoiceA_P3
# 482 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Liam_ChoiceA_P3
# 483 "data/maps/VisitorCenter/scripts.pory"
	waitmovement LOCALID_VC_LIAM
# 484 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
	goto VisCen_BallPick_41

VisCen_BallPick_47:
# 505 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Liam_ChoiceB_P1
# 506 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Olive_ChoiceB_P1
# 507 "data/maps/VisitorCenter/scripts.pory"
	waitmovement LOCALID_VC_OLIVE
# 508 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
	goto VisCen_BallPick_45

VisCen_BallPick_48:
# 511 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Common_Movement_WalkInPlaceRight
# 512 "data/maps/VisitorCenter/scripts.pory"
	waitmovement LOCALID_VC_OLIVE
# 513 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
	goto VisCen_BallPick_45

VisCen_BallPick_49:
# 516 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Liam_ChoiceB_P3
# 517 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Olive_ChoiceB_P3
# 518 "data/maps/VisitorCenter/scripts.pory"
	waitmovement LOCALID_VC_OLIVE
# 519 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
	goto VisCen_BallPick_45


Battle_Transition:
# 548 "data/maps/VisitorCenter/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 552 "data/maps/VisitorCenter/scripts.pory"
	lockall
# 555 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_KO, 5, 7
# 556 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_OYA, 5, 8
# 557 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_KANOJO, 6, 10
# 558 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_KARESHI, 7, 11
# 559 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_LADY, 11, 11
# 560 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_GRAMPS, 12, 10
# 561 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_LASS, 13, 9
# 562 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LASS, Common_Movement_FaceRight
# 563 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_GRAMPS, Common_Movement_FaceLeft
# 566 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_LIAM, 8, 6
# 567 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_OLIVE, 8 + 1 + 1, 6
# 568 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy LOCALID_VC_PROF, 8 + 1, 6
# 572 "data/maps/VisitorCenter/scripts.pory"
	call VisCen_Player_Realign
# 573 "data/maps/VisitorCenter/scripts.pory"
	setobjectxy VAR_TEMP_8, 10, 9
# 576 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Common_Movement_FaceDown
# 577 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Common_Movement_FaceDown
# 578 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_FaceDown
# 579 "data/maps/VisitorCenter/scripts.pory"
	call HeadsUp
# 581 "data/maps/VisitorCenter/scripts.pory"
	applymovement VAR_TEMP_8, Common_Movement_FaceLeft
# 582 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 583 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 586 "data/maps/VisitorCenter/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 589 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_TEMP_8
# 591 "data/maps/VisitorCenter/scripts.pory"
	case LOCALID_VC_LIAM, Battle_Transition_2
# 604 "data/maps/VisitorCenter/scripts.pory"
	case LOCALID_VC_OLIVE, Battle_Transition_3
# 618 "data/maps/VisitorCenter/scripts.pory"
	trainerbattle_no_whiteout TRAINER_VISCEN_SEQUOIA, Battle_Transition_Text_0, Battle_Transition_Text_1, Battle_Transition_Text_2, VisCen_Prof_PostBattle
	return

Battle_Transition_2:
# 592 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_STARTER_MON
# 594 "data/maps/VisitorCenter/scripts.pory"
	case 0, Battle_Transition_6
# 597 "data/maps/VisitorCenter/scripts.pory"
	case 1, Battle_Transition_7
# 600 "data/maps/VisitorCenter/scripts.pory"
	case 2, Battle_Transition_8
	return

Battle_Transition_3:
# 605 "data/maps/VisitorCenter/scripts.pory"
	switch VAR_STARTER_MON
# 607 "data/maps/VisitorCenter/scripts.pory"
	case 0, Battle_Transition_10
# 610 "data/maps/VisitorCenter/scripts.pory"
	case 1, Battle_Transition_11
# 613 "data/maps/VisitorCenter/scripts.pory"
	case 2, Battle_Transition_12
	return

Battle_Transition_6:
# 595 "data/maps/VisitorCenter/scripts.pory"
	trainerbattle_no_whiteout TRAINER_VISCEN_LIAM_FIR, VisCen_Liam_Intro, VisCen_Liam_Loss, VisCen_Liam_Loss, VisCen_Liam_PostBattle
	return

Battle_Transition_7:
# 598 "data/maps/VisitorCenter/scripts.pory"
	trainerbattle_no_whiteout TRAINER_VISCEN_LIAM_WTR, VisCen_Liam_Intro, VisCen_Liam_Loss, VisCen_Liam_Loss, VisCen_Liam_PostBattle
	return

Battle_Transition_8:
# 601 "data/maps/VisitorCenter/scripts.pory"
	trainerbattle_no_whiteout TRAINER_VISCEN_LIAM_GRS, VisCen_Liam_Intro, VisCen_Liam_Loss, VisCen_Liam_Loss, VisCen_Liam_PostBattle
	return

Battle_Transition_10:
# 608 "data/maps/VisitorCenter/scripts.pory"
	trainerbattle_no_whiteout TRAINER_VISCEN_OLIVE_WTR, VisCen_Olive_Intro, VisCen_Olive_Loss, VisCen_Olive_Loss, VisCen_Olive_PostBattle
	return

Battle_Transition_11:
# 611 "data/maps/VisitorCenter/scripts.pory"
	trainerbattle_no_whiteout TRAINER_VISCEN_OLIVE_GRS, VisCen_Olive_Intro, VisCen_Olive_Loss, VisCen_Olive_Loss, VisCen_Olive_PostBattle
	return

Battle_Transition_12:
# 614 "data/maps/VisitorCenter/scripts.pory"
	trainerbattle_no_whiteout TRAINER_VISCEN_OLIVE_FIR, VisCen_Olive_Intro, VisCen_Olive_Loss, VisCen_Olive_Loss, VisCen_Olive_PostBattle
	return


VisCen_Player_Realign:
# 647 "data/maps/VisitorCenter/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 648 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_0, 8
	goto_if_lt VisCen_Player_Realign_2
VisCen_Player_Realign_8:
# 658 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_0, 8
	goto_if_gt VisCen_Player_Realign_9
VisCen_Player_Realign_1:
# 666 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_1, 9
	goto_if_gt VisCen_Player_Realign_5
VisCen_Player_Realign_11:
# 676 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_1, 9
	goto_if_lt VisCen_Player_Realign_12
	return

VisCen_Player_Realign_2:
# 652 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkRightFaster
# 653 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	goto VisCen_Player_Realign_1

VisCen_Player_Realign_5:
# 670 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkUpFaster
# 671 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	return

VisCen_Player_Realign_9:
# 660 "data/maps/VisitorCenter/scripts.pory"
	subvar VAR_TEMP_0, 1
# 661 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeftFaster
# 662 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	goto VisCen_Player_Realign_8

VisCen_Player_Realign_12:
# 678 "data/maps/VisitorCenter/scripts.pory"
	addvar VAR_TEMP_1, 1
# 679 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDownFaster
# 680 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	goto VisCen_Player_Realign_11


VisCen_Liam_PostBattle:
# 687 "data/maps/VisitorCenter/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 688 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq VisCen_Liam_PostBattle_2
# 696 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Liam_PostBattle_Text_1
VisCen_Liam_PostBattle_1:
# 698 "data/maps/VisitorCenter/scripts.pory"
	goto VisCen_Rivals_PostBattle
	return

VisCen_Liam_PostBattle_2:
# 690 "data/maps/VisitorCenter/scripts.pory"
	addvar VAR_VISCEN_STATE, 1
# 691 "data/maps/VisitorCenter/scripts.pory"
	call RivalLink_Add_Liam
# 692 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Liam_PostBattle_Text_0
	goto VisCen_Liam_PostBattle_1


VisCen_Olive_PostBattle:
# 702 "data/maps/VisitorCenter/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 703 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq VisCen_Olive_PostBattle_2
VisCen_Olive_PostBattle_1:
# 707 "data/maps/VisitorCenter/scripts.pory"
	call RivalLink_Add_Olive
# 708 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Olive_PostBattle_Text_0
# 709 "data/maps/VisitorCenter/scripts.pory"
	goto VisCen_Rivals_PostBattle
	return

VisCen_Olive_PostBattle_2:
# 705 "data/maps/VisitorCenter/scripts.pory"
	addvar VAR_VISCEN_STATE, 1
	goto VisCen_Olive_PostBattle_1


VisCen_Rivals_PostBattle:
# 713 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkInPlaceDown
# 714 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 715 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 716 "data/maps/VisitorCenter/scripts.pory"
	applymovement VAR_TEMP_8, Common_Movement_FaceUp
# 717 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Rivals_PostBattle_Text_0
# 720 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 721 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_8, LOCALID_VC_OLIVE
	goto_if_eq VisCen_Rivals_PostBattle_2
# 729 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Prof_Walk_1_2
VisCen_Rivals_PostBattle_1:
# 731 "data/maps/VisitorCenter/scripts.pory"
	waitmovement LOCALID_VC_PROF
# 732 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 735 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Prof_Walk_2
# 736 "data/maps/VisitorCenter/scripts.pory"
	waitmovement LOCALID_VC_PROF
# 737 "data/maps/VisitorCenter/scripts.pory"
	applymovement VAR_TEMP_8, Common_Movement_WalkInPlaceUp
# 740 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Prof_Walk_3
# 741 "data/maps/VisitorCenter/scripts.pory"
	waitmovement LOCALID_VC_PROF
# 742 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceUp
# 743 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 744 "data/maps/VisitorCenter/scripts.pory"
	delay 16
# 746 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Rivals_PostBattle_Text_1
# 747 "data/maps/VisitorCenter/scripts.pory"
	goto VisCen_Closing_Event
	return

VisCen_Rivals_PostBattle_2:
# 724 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Prof_Walk_1_1
	goto VisCen_Rivals_PostBattle_1


VisCen_Prof_PostBattle:
# 751 "data/maps/VisitorCenter/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 752 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq VisCen_Prof_PostBattle_2
# 760 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Prof_PostBattle_Text_1
VisCen_Prof_PostBattle_1:
# 764 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 765 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkLeft
# 766 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 767 "data/maps/VisitorCenter/scripts.pory"
	delay 16
# 769 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Prof_PostBattle_Text_2
# 771 "data/maps/VisitorCenter/scripts.pory"
	goto VisCen_Closing_Event
	return

VisCen_Prof_PostBattle_2:
# 754 "data/maps/VisitorCenter/scripts.pory"
	addvar VAR_VISCEN_STATE, 1
# 755 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Prof_PostBattle_Text_0
	goto VisCen_Prof_PostBattle_1


VisCen_Closing_Event:
# 776 "data/maps/VisitorCenter/scripts.pory"
	special HealPlayerParty
# 778 "data/maps/VisitorCenter/scripts.pory"
	playfanfare MUS_OBTAIN_TMHM
# 779 "data/maps/VisitorCenter/scripts.pory"
	setflag FLAG_SYS_POKEDEX_GET
# 780 "data/maps/VisitorCenter/scripts.pory"
	msgbox Prof_DexText
# 781 "data/maps/VisitorCenter/scripts.pory"
	waitfanfare
# 784 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_TEMP_8, LOCALID_VC_PROF
	goto_if_ne VisCen_Closing_Event_2
# 790 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Prof_Center_2
VisCen_Closing_Event_1:
# 792 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 793 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Closing_Event_Text_0
# 794 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 795 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkDown
# 796 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 797 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 798 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Closing_Event_Text_1
# 801 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkInPlaceUp
# 802 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 803 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Closing_Event_Text_2
# 805 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkInPlaceLeft
# 806 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 807 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Closing_Event_Text_3
# 808 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 811 "data/maps/VisitorCenter/scripts.pory"
	playse SE_DING_DONG
# 812 "data/maps/VisitorCenter/scripts.pory"
	waitse
# 813 "data/maps/VisitorCenter/scripts.pory"
	delay 32
# 815 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Closing_Event_Text_4
# 817 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 819 "data/maps/VisitorCenter/scripts.pory"
	call Prof_Hop
# 821 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Closing_Event_Text_5
# 826 "data/maps/VisitorCenter/scripts.pory"
	warp MAP_VISITOR_CENTER, 0xFF, 8, 8
# 827 "data/maps/VisitorCenter/scripts.pory"
	waitstate
# 828 "data/maps/VisitorCenter/scripts.pory"
	releaseall
	end

VisCen_Closing_Event_2:
# 786 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Prof_Center_1
	goto VisCen_Closing_Event_1


VisCen_AreaSign::
# 841 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_AreaSign_Text_0, MSGBOX_SIGN
	end


VisCen_ExitSign::
# 848 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_ExitSign_Text_0, MSGBOX_SIGN
	end


VisCen_FenceSign::
# 855 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_FenceSign_Text_0, MSGBOX_SIGN
	end


VisCen_MisplacedBush::
# 861 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_MisplacedBush_Text_0, MSGBOX_NPC
	end


VisCen_Professor::
# 871 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_5, VisCen_Professor_2
# 879 "data/maps/VisitorCenter/scripts.pory"
	lock
# 880 "data/maps/VisitorCenter/scripts.pory"
	faceplayer
# 881 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Professor_Text_1, MSGBOX_YESNO
# 884 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq VisCen_Professor_5
# 923 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Professor_Text_6, MSGBOX_AUTOCLOSE
VisCen_Professor_1:
	end

VisCen_Professor_2:
# 873 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Professor_Text_0, MSGBOX_NPC
	goto VisCen_Professor_1

VisCen_Professor_5:
# 886 "data/maps/VisitorCenter/scripts.pory"
	goto_if_set FLAG_TEMP_2, VisCen_Professor_12
VisCen_Professor_11:
# 905 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_4, VisCen_Professor_9
# 916 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Professor_Text_5, MSGBOX_AUTOCLOSE
	goto VisCen_Professor_1

VisCen_Professor_8:
# 888 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Professor_Text_2
# 891 "data/maps/VisitorCenter/scripts.pory"
	closemessage
# 892 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_WalkInPlaceDown
# 893 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 894 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Common_Movement_FaceUp
# 895 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Common_Movement_FaceUp
# 896 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Professor_Text_3, MSGBOX_AUTOCLOSE
# 900 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_8, LOCALID_VC_PROF
# 901 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_VISCEN_STATE, 0x30
# 903 "data/maps/VisitorCenter/scripts.pory"
	goto Battle_Transition
	goto VisCen_Professor_1

VisCen_Professor_9:
# 907 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Professor_Text_4, MSGBOX_AUTOCLOSE
# 912 "data/maps/VisitorCenter/scripts.pory"
	setflag FLAG_TEMP_4
	goto VisCen_Professor_1

VisCen_Professor_12:
# 886 "data/maps/VisitorCenter/scripts.pory"
	goto_if_set FLAG_TEMP_3, VisCen_Professor_8
	goto VisCen_Professor_11


Prof_Hop:
# 932 "data/maps/VisitorCenter/scripts.pory"
	playse SE_LEDGE
# 933 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_PROF, Common_Movement_HopDown
# 934 "data/maps/VisitorCenter/scripts.pory"
	waitmovement LOCALID_VC_PROF
	return


VisCen_Liam::
# 939 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_BOY
# 941 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_1, VisCen_Liam_2
# 949 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_5, VisCen_Liam_3
# 957 "data/maps/VisitorCenter/scripts.pory"
	lock
# 958 "data/maps/VisitorCenter/scripts.pory"
	faceplayer
# 959 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Liam_Text_2, MSGBOX_YESNO
# 962 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq VisCen_Liam_8
# 973 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Liam_Text_3
# 974 "data/maps/VisitorCenter/scripts.pory"
	setflag FLAG_TEMP_2
VisCen_Liam_7:
# 976 "data/maps/VisitorCenter/scripts.pory"
	release
VisCen_Liam_1:
	end

VisCen_Liam_2:
# 943 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Liam_Text_0, MSGBOX_NPC
# 946 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LIAM, Common_Movement_FaceUp
# 947 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	goto VisCen_Liam_1

VisCen_Liam_3:
# 951 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Liam_Text_1, MSGBOX_NPC
	goto VisCen_Liam_1

VisCen_Liam_8:
# 965 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_VISCEN_STATE, 0x10
# 966 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_8, LOCALID_VC_LIAM
# 967 "data/maps/VisitorCenter/scripts.pory"
	call RivalLink_Add_Liam
# 969 "data/maps/VisitorCenter/scripts.pory"
	goto Battle_Transition
	goto VisCen_Liam_7


VisCen_Olive::
# 983 "data/maps/VisitorCenter/scripts.pory"
	setspeaker SP_NAME_GIRL
# 985 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_1, VisCen_Olive_2
# 993 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_5, VisCen_Olive_3
# 1001 "data/maps/VisitorCenter/scripts.pory"
	lock
# 1002 "data/maps/VisitorCenter/scripts.pory"
	faceplayer
# 1003 "data/maps/VisitorCenter/scripts.pory"
	bufferspeciesname 2, VAR_TEMP_6
# 1004 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Olive_Text_2, MSGBOX_YESNO
# 1007 "data/maps/VisitorCenter/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq VisCen_Olive_8
# 1018 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Olive_Text_3
# 1019 "data/maps/VisitorCenter/scripts.pory"
	setflag FLAG_TEMP_3
VisCen_Olive_7:
# 1021 "data/maps/VisitorCenter/scripts.pory"
	release
VisCen_Olive_1:
	end

VisCen_Olive_2:
# 987 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Olive_Text_0, MSGBOX_NPC
# 990 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OLIVE, Common_Movement_FaceUp
# 991 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
	goto VisCen_Olive_1

VisCen_Olive_3:
# 995 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Olive_Text_1, MSGBOX_NPC
	goto VisCen_Olive_1

VisCen_Olive_8:
# 1010 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_VISCEN_STATE, 0x20
# 1011 "data/maps/VisitorCenter/scripts.pory"
	setvar VAR_TEMP_8, LOCALID_VC_OLIVE
# 1012 "data/maps/VisitorCenter/scripts.pory"
	call RivalLink_Add_Olive
# 1014 "data/maps/VisitorCenter/scripts.pory"
	goto Battle_Transition
	goto VisCen_Olive_7


VisCen_Oyako::
# 1029 "data/maps/VisitorCenter/scripts.pory"
	lockall
# 1032 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OYA, Common_Movement_FaceUp
# 1033 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_KO, Common_Movement_WalkInPlaceDown
# 1034 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 1035 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Oyako_Text_0
# 1036 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_OYA, Common_Movement_WalkInPlaceUp
# 1037 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Oyako_Text_1
# 1039 "data/maps/VisitorCenter/scripts.pory"
	releaseall
	end


VisCen_Employee::
# 1044 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_SYS_POKEDEX_GET, VisCen_Employee_2
# 1051 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Employee_Text_1, MSGBOX_NPC
VisCen_Employee_1:
	end

VisCen_Employee_2:
# 1046 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Employee_Text_0, MSGBOX_NPC
	goto VisCen_Employee_1


VisCen_Riajuu::
# 1059 "data/maps/VisitorCenter/scripts.pory"
	lockall
# 1060 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_KARESHI, Common_Movement_FaceLeft
# 1061 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_KANOJO, Common_Movement_WalkInPlaceRight
# 1062 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 1063 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_1, VisCen_Riajuu_2
# 1071 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Riajuu_Text_2
# 1073 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_KARESHI, Common_Movement_WalkInPlaceLeft
# 1074 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Riajuu_Text_3
VisCen_Riajuu_1:
# 1076 "data/maps/VisitorCenter/scripts.pory"
	releaseall
	end

VisCen_Riajuu_2:
# 1065 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Riajuu_Text_0
# 1066 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_KARESHI, Common_Movement_WalkInPlaceLeft
# 1067 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Riajuu_Text_1
	goto VisCen_Riajuu_1


VisCen_Beauty::
# 1082 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_Beauty_Text_0, MSGBOX_NPC
	end


VisCen_LassGramps::
# 1089 "data/maps/VisitorCenter/scripts.pory"
	lockall
# 1090 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_GRAMPS, Common_Movement_FaceUp
# 1091 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LASS, Common_Movement_WalkInPlaceDown
# 1092 "data/maps/VisitorCenter/scripts.pory"
	waitmovement 0
# 1093 "data/maps/VisitorCenter/scripts.pory"
	goto_if_unset FLAG_TEMP_1, VisCen_LassGramps_2
# 1106 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_LassGramps_Text_4
# 1107 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_GRAMPS, Common_Movement_WalkInPlaceUp
# 1108 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_LassGramps_Text_5
# 1110 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LASS, Common_Movement_WalkInPlaceDown
# 1111 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_LassGramps_Text_6
VisCen_LassGramps_1:
# 1113 "data/maps/VisitorCenter/scripts.pory"
	releaseall
	end

VisCen_LassGramps_2:
# 1095 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_LassGramps_Text_0
# 1096 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_GRAMPS, Common_Movement_WalkInPlaceUp
# 1097 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_LassGramps_Text_1
# 1098 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_LASS, Common_Movement_WalkInPlaceDown
# 1099 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_LassGramps_Text_2
# 1101 "data/maps/VisitorCenter/scripts.pory"
	applymovement LOCALID_VC_GRAMPS, Common_Movement_WalkInPlaceUp
# 1102 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_LassGramps_Text_3
	goto VisCen_LassGramps_1


VisCen_TechnologyMan::
# 1118 "data/maps/VisitorCenter/scripts.pory"
	msgbox VisCen_TechnologyMan_Text_0, MSGBOX_NPC
	end


# 1145 "data/maps/VisitorCenter/scripts.pory"
Prof_WalkBehindBushes_1:
# 1147 "data/maps/VisitorCenter/scripts.pory"
	jump_in_place_down
# 1148 "data/maps/VisitorCenter/scripts.pory"
	delay_8
	step_end

# 1150 "data/maps/VisitorCenter/scripts.pory"
Prof_WalkBehindBushes_2:
# 1152 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_left
# 1153 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_faster_down
	step_end

# 1156 "data/maps/VisitorCenter/scripts.pory"
Player_Ball_TopLeft:
# 1158 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1159 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1159 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1160 "data/maps/VisitorCenter/scripts.pory"
	walk_right
# 1161 "data/maps/VisitorCenter/scripts.pory"
	face_up
	step_end

# 1163 "data/maps/VisitorCenter/scripts.pory"
Player_Ball_Left:
# 1165 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1166 "data/maps/VisitorCenter/scripts.pory"
	walk_right
# 1167 "data/maps/VisitorCenter/scripts.pory"
	face_up
	step_end

# 1169 "data/maps/VisitorCenter/scripts.pory"
Player_Ball_TopRight:
# 1171 "data/maps/VisitorCenter/scripts.pory"
	walk_right
# 1172 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1172 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1173 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1174 "data/maps/VisitorCenter/scripts.pory"
	face_up
	step_end

# 1176 "data/maps/VisitorCenter/scripts.pory"
Player_Ball_Right:
# 1178 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1179 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1180 "data/maps/VisitorCenter/scripts.pory"
	face_up
	step_end

# 1184 "data/maps/VisitorCenter/scripts.pory"
Liam_Ball_L:
# 1186 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_up
# 1186 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_up
# 1187 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_right
# 1188 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_faster_up
	step_end

# 1190 "data/maps/VisitorCenter/scripts.pory"
Liam_Ball_M:
# 1192 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_up
# 1193 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_right
# 1193 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_right
# 1194 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_up
	step_end

# 1196 "data/maps/VisitorCenter/scripts.pory"
Liam_Ball_R:
# 1198 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_up
# 1199 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_right
# 1199 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_right
# 1199 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_right
# 1200 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_up
	step_end

# 1203 "data/maps/VisitorCenter/scripts.pory"
Olive_Ball_L:
# 1205 "data/maps/VisitorCenter/scripts.pory"
	walk_up
# 1206 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_left
# 1207 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1207 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1207 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1208 "data/maps/VisitorCenter/scripts.pory"
	walk_up
	step_end

# 1210 "data/maps/VisitorCenter/scripts.pory"
Olive_Ball_M:
# 1212 "data/maps/VisitorCenter/scripts.pory"
	walk_up
# 1213 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_left
# 1214 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1214 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1215 "data/maps/VisitorCenter/scripts.pory"
	walk_up
	step_end

# 1217 "data/maps/VisitorCenter/scripts.pory"
Olive_Ball_R:
# 1219 "data/maps/VisitorCenter/scripts.pory"
	walk_up
# 1219 "data/maps/VisitorCenter/scripts.pory"
	walk_up
# 1220 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_left
# 1221 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1222 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_faster_up
	step_end

# 1246 "data/maps/VisitorCenter/scripts.pory"
Liam_ChoiceA_P3:
# 1248 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_right
# 1249 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1249 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1249 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1249 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1249 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1249 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1249 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1249 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1250 "data/maps/VisitorCenter/scripts.pory"
	walk_right
# 1251 "data/maps/VisitorCenter/scripts.pory"
	delay_8
	step_end

# 1253 "data/maps/VisitorCenter/scripts.pory"
Olive_ChoiceA_P3:
# 1255 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1255 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1256 "data/maps/VisitorCenter/scripts.pory"
	face_left
# 1257 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1257 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1257 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1257 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1258 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1259 "data/maps/VisitorCenter/scripts.pory"
	face_up
	step_end

# 1266 "data/maps/VisitorCenter/scripts.pory"
Liam_ChoiceB_P1:
# 1268 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1268 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1269 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1270 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1270 "data/maps/VisitorCenter/scripts.pory"
	walk_left
	step_end

# 1272 "data/maps/VisitorCenter/scripts.pory"
Olive_ChoiceB_P1:
# 1274 "data/maps/VisitorCenter/scripts.pory"
	face_left
# 1275 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1275 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1275 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1275 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1276 "data/maps/VisitorCenter/scripts.pory"
	face_down
# 1277 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1277 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1277 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1277 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1277 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1277 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1278 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1279 "data/maps/VisitorCenter/scripts.pory"
	delay_8
	step_end

# 1285 "data/maps/VisitorCenter/scripts.pory"
Liam_ChoiceB_P3:
# 1287 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1287 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1288 "data/maps/VisitorCenter/scripts.pory"
	face_left
	step_end

# 1290 "data/maps/VisitorCenter/scripts.pory"
Olive_ChoiceB_P3:
# 1292 "data/maps/VisitorCenter/scripts.pory"
	face_left
# 1293 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1293 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1293 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1293 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1293 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1293 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1294 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_right
# 1295 "data/maps/VisitorCenter/scripts.pory"
	delay_8
	step_end

# 1299 "data/maps/VisitorCenter/scripts.pory"
Prof_Walk_1_1:
# 1301 "data/maps/VisitorCenter/scripts.pory"
	walk_right
# 1301 "data/maps/VisitorCenter/scripts.pory"
	walk_right
# 1302 "data/maps/VisitorCenter/scripts.pory"
	walk_down
	step_end

# 1304 "data/maps/VisitorCenter/scripts.pory"
Prof_Walk_1_2:
# 1306 "data/maps/VisitorCenter/scripts.pory"
	walk_up
# 1307 "data/maps/VisitorCenter/scripts.pory"
	walk_right
# 1307 "data/maps/VisitorCenter/scripts.pory"
	walk_right
# 1308 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1308 "data/maps/VisitorCenter/scripts.pory"
	walk_down
	step_end

# 1310 "data/maps/VisitorCenter/scripts.pory"
Prof_Walk_2:
# 1312 "data/maps/VisitorCenter/scripts.pory"
	walk_down
# 1313 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1314 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_down
	step_end

# 1316 "data/maps/VisitorCenter/scripts.pory"
Prof_Walk_3:
# 1318 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1318 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1318 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1318 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1319 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1319 "data/maps/VisitorCenter/scripts.pory"
	walk_left
# 1320 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_down
	step_end

# 1322 "data/maps/VisitorCenter/scripts.pory"
Prof_Center_1:
# 1324 "data/maps/VisitorCenter/scripts.pory"
	walk_fast_right
# 1325 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1326 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_down
	step_end

# 1328 "data/maps/VisitorCenter/scripts.pory"
Prof_Center_2:
# 1330 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_faster_up
# 1331 "data/maps/VisitorCenter/scripts.pory"
	delay_8
# 1332 "data/maps/VisitorCenter/scripts.pory"
	walk_in_place_down
	step_end

VisCen_ExitBlock_Text_0:
# 110 "data/maps/VisitorCenter/scripts.pory"
	.string "{COLOR LIGHT_BLUE}Can't leave Mom behind…$"

VisCen_RaffleStart_Text_0:
# 129 "data/maps/VisitorCenter/scripts.pory"
	.string "…And the 1st place winner, with the\n"
	.string "first pick of the three, is…$"

VisCen_RaffleStart_Text_1:
# 139 "data/maps/VisitorCenter/scripts.pory"
	.string "…Number {COLOR RED}6{COLOR DARK_GRAY}!!\p"
	.string "Please, step up and claim your prize!$"

VisCen_RaffleStart_Text_2:
# 156 "data/maps/VisitorCenter/scripts.pory"
	.string "W-wait a moment! This is a once in a\n"
	.string "lifetime chance!$"

VisCen_RaffleStart_Text_3:
# 160 "data/maps/VisitorCenter/scripts.pory"
	.string "It's a free Pokémon!!\n"
	.string "For free, kid!$"

VisCen_RaffleStart_Text_4:
# 165 "data/maps/VisitorCenter/scripts.pory"
	.string "You're old enough to start your own\n"
	.string "Pokémon Journey!\p"
	.string "Doesn't that sound exciting to you…?$"

VisCen_RaffleStart_Text_5:
# 170 "data/maps/VisitorCenter/scripts.pory"
	.string "No need to check with your parents,\n"
	.string "alright?\p"
	.string "Don't worry, I'm sure they'll be thrilled!$"

VisCen_RaffleStart_Text_6:
# 175 "data/maps/VisitorCenter/scripts.pory"
	.string "{FONT_SMALL}Kid, please. Just roll with it!\p"
	.string "Even if it's just for show, I'm beggin'\n"
	.string "ya!$"

CrowdBlock_RivalEvent_Text_0:
# 211 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Hold on, kid! There's two willing\n"
	.string "opponents right here!!$"

VisCen_BallPick_Text_0:
# 260 "data/maps/VisitorCenter/scripts.pory"
	.string "Pretty cool, right?\p"
	.string "So what do you think? {COLOR GREEN}Grass type{COLOR DARK_GRAY}\n"
	.string "Pokémon suit you?$"

VisCen_BallPick_Text_1:
# 278 "data/maps/VisitorCenter/scripts.pory"
	.string "Feisty little one, huh?\p"
	.string "I get ya, so you've got your eye on {COLOR RED}Fire\n"
	.string "type{COLOR DARK_GRAY} Pokémon, that it?$"

VisCen_BallPick_Text_2:
# 298 "data/maps/VisitorCenter/scripts.pory"
	.string "Yeah, that one's a real cutie!\p"
	.string "What do you say? Wanna give that {COLOR BLUE}Water\n"
	.string "type{COLOR DARK_GRAY} Pokémon a good home?$"

VisCen_BallPick_Text_3:
# 345 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Treat 'em well, alright?$"

VisCen_BallPick_Text_4:
# 351 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_NONE}{PLAYER} received the {STR_VAR_1}\n"
	.string "from the Professor!$"

VisCen_BallPick_Text_5:
# 355 "data/maps/VisitorCenter/scripts.pory"
	.string "Do you want to give a nickname to this\n"
	.string "{STR_VAR_1}?$"

VisCen_BallPick_Text_6:
# 366 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Excellent choice by our big winner!\p"
	.string "Now, will winners 2 and 3 step up as\n"
	.string "well?$"

VisCen_BallPick_Text_7:
# 422 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}So, what do you think of your new\n"
	.string "partners?\p"
	.string "Some rare choices, right? Wasn't easy\n"
	.string "to get a hold of 'em…$"

VisCen_BallPick_Text_8:
# 429 "data/maps/VisitorCenter/scripts.pory"
	.string "Rare, huh…? Aren't these just the\n"
	.string "starters from…$"

VisCen_BallPick_Text_9:
# 434 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}That's right, your RARE Pokémon for a\n"
	.string "new journey!\p"
	.string "Much more exciting than some boring\n"
	.string "sightseeing, yeah?$"

VisCen_BallPick_Text_10:
# 441 "data/maps/VisitorCenter/scripts.pory"
	.string "I was rather looking forward to the\n"
	.string "sightseeing, actually…$"

VisCen_BallPick_Text_11:
# 447 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}…Okay, well I can already see how\n"
	.string "excited you are!\p"
	.string "You're itchin' to battle already, aren't\n"
	.string "ya {PLAYER}?$"

VisCen_BallPick_Text_12:
# 453 "data/maps/VisitorCenter/scripts.pory"
	.string "Of course you are!\n"
	.string "{FONT_SMALL}Thanks for the out.{FONT_NORMAL}\p"
	.string "What's an adventure without hardship?\n"
	.string "Without Rivals??\p"
	.string "Take hold of your destiny or whatever,\n"
	.string "kid! Who's your mark?$"

VisCen_BallPick_Text_13:
# 466 "data/maps/VisitorCenter/scripts.pory"
	.string "Come on, guys… just work with me a\n"
	.string "little, huh?$"

VisCen_BallPick_Text_14:
# 489 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_BOY}Getting cold feet?\p"
	.string "If you don't want your Pokémon, I can\n"
	.string "take care of it!$"

VisCen_BallPick_Text_15:
# 494 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Ooh, those are fighting words!\n"
	.string "You're not just gonna take that, right?$"

VisCen_BallPick_Text_16:
# 524 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_GIRL}Well, it would be rude not to get to know\n"
	.string "each other, right?\p"
	.string "I think my new {STR_VAR_3} wants to\n"
	.string "play!$"

VisCen_BallPick_Text_17:
# 529 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}That's right, you three are in it for the\n"
	.string "long haul now!\p"
	.string "Why don't you two come on over?$"

Battle_Transition_Text_0:
# 619 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Alright, everyone watching? You're\n"
	.string "lookin' at the new Champ in the making!\p"
	.string "{FONT_SMALL}Just put on a good show, kid.$"

Battle_Transition_Text_1:
# 621 "data/maps/VisitorCenter/scripts.pory"
	.string "Great, great. Good work.$"

Battle_Transition_Text_2:
# 622 "data/maps/VisitorCenter/scripts.pory"
	.string "Wow, um. I mean, good try.$"

VisCen_Liam_PostBattle_Text_0:
# 692 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_LIAM}So you've got a head start, but we'll\n"
	.string "catch up!$"

VisCen_Liam_PostBattle_Text_1:
# 696 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_LIAM}How was that? I'm pretty good at this,\n"
	.string "don't you think?$"

VisCen_Olive_PostBattle_Text_0:
# 708 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}Thank you for the battle. I can tell our\n"
	.string "Pokémon had fun!$"

VisCen_Rivals_PostBattle_Text_0:
# 717 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}You kids done?\p"
	.string "Su{PAUSE 8}per{PAUSE 8} fun,{PAUSE 8} right?\n"
	.string "Anyway, already told your other friend,\l"
	.string "but take these.$"

VisCen_Rivals_PostBattle_Text_1:
# 746 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Don't lose it, alright?$"

VisCen_Prof_PostBattle_Text_0:
# 755 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Alright, alright. Got that out of your\n"
	.string "system?\p"
	.string "Wasn't really in the script, but\n"
	.string "whatever gets you motivated.$"

VisCen_Prof_PostBattle_Text_1:
# 760 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}…Er. You alright, kid?\p"
	.string "You gotta watch it, or your little guy's\n"
	.string "gonna hurt…\l"
	.string "{FONT_SMALL}No replacements, you know?$"

VisCen_Prof_PostBattle_Text_2:
# 769 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Here, go ahead and take this. Don't lose\n"
	.string "it, understand?$"

VisCen_Closing_Event_Text_0:
# 793 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}It's a device that automatically stores\n"
	.string "data about Pokémon!$"

VisCen_Closing_Event_Text_1:
# 798 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}That's right, it's the latest and\n"
	.string "greatest in Pokémon Trainer\l"
	.string "Technology!\p"
	.string "Of course, it's my duty as a Professor\n"
	.string "to hand this junk out…\p"
	.string "I mean, this essential tool! Make sure\n"
	.string "you use it, okay?$"

VisCen_Closing_Event_Text_2:
# 803 "data/maps/VisitorCenter/scripts.pory"
	.string "Now, just seeing Pokémon is fine, but\n"
	.string "you'll learn more by catching 'em.\p"
	.string "The tour guides here probably have\n"
	.string "Pokéballs for you…$"

VisCen_Closing_Event_Text_3:
# 807 "data/maps/VisitorCenter/scripts.pory"
	.string "Hm? No, I don't have any extra. What do\n"
	.string "I look like, a-$"

VisCen_Closing_Event_Text_4:
# 815 "data/maps/VisitorCenter/scripts.pory"
	.string "{COLOR GREEN}The tour will begin shortly.\p"
	.string "Please meet with your designated tour\n"
	.string "guide outside the center.$"

VisCen_Closing_Event_Text_5:
# 821 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Whoops, that's my cue.\p"
	.string "Remember you three, if anyone asks\n"
	.string "where you got these?\p"
	.string "{SPEAKER NAME_SEQUOIA}Let them know {COLOR BLUE}Professor Sequoia{COLOR DARK_GRAY}\n"
	.string "hooked you up, alright?\l"
	.string "I'll be seeing you around!$"

VisCen_AreaSign_Text_0:
# 841 "data/maps/VisitorCenter/scripts.pory"
	.string "SEKIEN VISITOR CENTER\n"
	.string "Welcome to our wonderful region!$"

VisCen_ExitSign_Text_0:
# 848 "data/maps/VisitorCenter/scripts.pory"
	.string "ROUTE 1\n"
	.string "Nature Trail ahead$"

VisCen_FenceSign_Text_0:
# 855 "data/maps/VisitorCenter/scripts.pory"
	.string "Please do not touch the plants.$"

VisCen_MisplacedBush_Text_0:
# 861 "data/maps/VisitorCenter/scripts.pory"
	.string "It looks like it was recently uprooted.$"

VisCen_Professor_Text_0:
# 873 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}What's the matter, big winner? Tough\n"
	.string "decision?\p"
	.string "…There's no strings attached, I\n"
	.string "promise!$"

VisCen_Professor_Text_1:
# 881 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Hmm? What, you want to battle me or\n"
	.string "something?$"

VisCen_Professor_Text_2:
# 888 "data/maps/VisitorCenter/scripts.pory"
	.string "Did neither of them want to? Really…?\n"
	.string "{FONT_SMALL}Ugh…{FONT_NORMAL}\p"
	.string "Fine, fine. If I've gotta break the ice\n"
	.string "for you, it's better than nothing.$"

VisCen_Professor_Text_3:
# 896 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_UNKNOWN}Hey, you two come here for a sec.$"

VisCen_Professor_Text_4:
# 907 "data/maps/VisitorCenter/scripts.pory"
	.string "Come on… did you even try talking to\n"
	.string "the other two yet?\p"
	.string "Competing with others your age is much\n"
	.string "more mentally stimulating.\p"
	.string "Besides, I'm not really supposed to be\n"
	.string "involved in the{COLOR BLUE} experi-{COLOR DARK_GRAY}\l"
	.string "in your Pokémon Journey.$"

VisCen_Professor_Text_5:
# 916 "data/maps/VisitorCenter/scripts.pory"
	.string "I said no already, kid. Why don't you{COLOR RED} ask\n"
	.string "one of those two{COLOR DARK_GRAY} instead?$"

VisCen_Professor_Text_6:
# 923 "data/maps/VisitorCenter/scripts.pory"
	.string "Of course, don't be silly…\p"
	.string "You've got two eager {COLOR RED}rivals{COLOR DARK_GRAY} right there.\n"
	.string "Just ask them!$"

VisCen_Liam_Text_0:
# 943 "data/maps/VisitorCenter/scripts.pory"
	.string "I won one apparently, but it doesn't\n"
	.string "change my goal!\p"
	.string "I'll catch the strongest Pokémon out\n"
	.string "there!$"

VisCen_Liam_Text_1:
# 951 "data/maps/VisitorCenter/scripts.pory"
	.string "So, you're the one who won first place.\p"
	.string "Just don't take the good one!$"

VisCen_Liam_Text_2:
# 959 "data/maps/VisitorCenter/scripts.pory"
	.string "Picking me, huh? Well, I'm not about to\n"
	.string "miss my first shot!$"

VisCen_Liam_Text_3:
# 973 "data/maps/VisitorCenter/scripts.pory"
	.string "What, don't get scared! I'll go easy on\n"
	.string "you!$"

VisCen_Olive_Text_0:
# 987 "data/maps/VisitorCenter/scripts.pory"
	.string "Hmm… a free Pokémon, huh-?\l"
	.string "That's a lot of responsibility…$"

VisCen_Olive_Text_1:
# 995 "data/maps/VisitorCenter/scripts.pory"
	.string "Lucky you-!\p"
	.string "Did you hear? I get to have the last\n"
	.string "Pokémon!$"

VisCen_Olive_Text_2:
# 1004 "data/maps/VisitorCenter/scripts.pory"
	.string "{STR_VAR_3} and I…? Well, why not!$"

VisCen_Olive_Text_3:
# 1018 "data/maps/VisitorCenter/scripts.pory"
	.string "Oh…? Well, why not?$"

VisCen_Oyako_Text_0:
# 1035 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_GIRL}Mom, mom! I want a Pokémon too!$"

VisCen_Oyako_Text_1:
# 1037 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_MOTHER}Don't listen to the strange man, dear.$"

VisCen_Employee_Text_0:
# 1046 "data/maps/VisitorCenter/scripts.pory"
	.string "Hey, what's going on? Does this guy\n"
	.string "even work here?$"

VisCen_Employee_Text_1:
# 1051 "data/maps/VisitorCenter/scripts.pory"
	.string "Working here at the Visitor Center\n"
	.string "makes me want to take a trip, too.\p"
	.string "Maybe I'll go visit Hoenn?$"

VisCen_Riajuu_Text_0:
# 1065 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_GIRL}If he chooses you, honey, can I have\n"
	.string "your Pokémon instead…?$"

VisCen_Riajuu_Text_1:
# 1067 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_BOY}Huh?? I mean, o-of course you can,\n"
	.string "haha…$"

VisCen_Riajuu_Text_2:
# 1071 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_GIRL}Aww, neither of our tickets won…\p"
	.string "but you'll catch me a cute Pokémon\n"
	.string "anyway, right?$"

VisCen_Riajuu_Text_3:
# 1074 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_BOY}Of course, of course! {FONT_SMALL}Whew…$"

VisCen_Beauty_Text_0:
# 1082 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_LADY}This free Pokémon stuff sounds fishy\n"
	.string "if you ask me…\p"
	.string "Is he even a real Professor?$"

VisCen_LassGramps_Text_0:
# 1095 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_GIRL}Grandpa, did you hold onto your ticket?$"

VisCen_LassGramps_Text_1:
# 1097 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_OLDMAN}Hm?{PAUSE 16} What's that??{PAUSE 16}\n"
	.string "Speak up, kiddo!$"

VisCen_LassGramps_Text_2:
# 1099 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_GIRL}THE TICKET, GRANDPA.\n"
	.string "THE {COLOR BLUE}RAFFLE TICKET{COLOR DARK_GRAY} FOR A FREE POKéMON?$"

VisCen_LassGramps_Text_3:
# 1102 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_OLDMAN}Hah???$"

VisCen_LassGramps_Text_4:
# 1106 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_GIRL}Looks like we didn't win, huh gramps?$"

VisCen_LassGramps_Text_5:
# 1108 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_OLDMAN}Givin' away Pokémon for free… hah! In my\n"
	.string "day, you had to wrangle your Pokémon\l"
	.string "with your own two hands!!$"

VisCen_LassGramps_Text_6:
# 1111 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_GIRL}That's… Grandpa, how old are you again?$"

VisCen_TechnologyMan_Text_0:
# 1118 "data/maps/VisitorCenter/scripts.pory"
	.string "Technology is incredible!\p"
	.string "You can even create your own world if\n"
	.string "you put your mind to it!$"

VisCen_Liam_Intro:
# 626 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_LIAM}The name's {COLOR BLUE}Liam{COLOR DARK_GRAY}!\p"
	.string "Sorry, but you're gonna be our first\n"
	.string "step on the way to the top!$"

VisCen_Olive_Intro:
# 631 "data/maps/VisitorCenter/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}By the way, I'm {COLOR BLUE}Olive{COLOR DARK_GRAY}!\p"
	.string "We'll be seeing each other a lot, so let's\n"
	.string "get along, alright?$"

VisCen_Liam_Loss:
# 637 "data/maps/VisitorCenter/scripts.pory"
	.string "Man… that's all they've got?$"

VisCen_Olive_Loss:
# 641 "data/maps/VisitorCenter/scripts.pory"
	.string "Oh… tired already?$"

Prof_DexText::
# 832 "data/maps/VisitorCenter/scripts.pory"
	.string "{PLAYER} received the Pokédex from the\n"
	.string "Professor.$"

Liam_Pick_Txt::
# 1125 "data/maps/VisitorCenter/scripts.pory"
	.string "Then I'll take this one!$"

Liam_Receive_Txt::
# 1129 "data/maps/VisitorCenter/scripts.pory"
	.string "The Boy received {STR_VAR_2}\n"
	.string "from the Professor!$"

Olive_Pick_Txt::
# 1134 "data/maps/VisitorCenter/scripts.pory"
	.string "So, this one is mine?$"

Olive_Receive_Txt::
# 1138 "data/maps/VisitorCenter/scripts.pory"
	.string "The Girl received {STR_VAR_3}\n"
	.string "from the Professor!$"
