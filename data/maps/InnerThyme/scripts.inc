InnerThyme_MapScripts::
# 23 "data/maps/InnerThyme/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, InnerThyme_OnLoad
# 24 "data/maps/InnerThyme/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, InnerThyme_OnTransition
# 25 "data/maps/InnerThyme/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, InnerThyme_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

InnerThyme_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 27 "data/maps/InnerThyme/scripts.pory"
	map_script_2 VAR_INNERTHYME_STATE, 0xB0, InnerThyme_GymEvent
	.2byte 0


InnerThyme_OnLoad::
# 33 "data/maps/InnerThyme/scripts.pory"
	goto_if_le VAR_INNERTHYME_STATE, 0xB0, InnerThyme_PreGym
	return


InnerThyme_OnTransition::
# 38 "data/maps/InnerThyme/scripts.pory"
	goto_if_eq VAR_INNERTHYME_STATE, 0xB0, InnerThyme_GymEvent_Setup
	return


InnerThyme_PreGym:
# 43 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18, 15, 0x1E, 0x1
# 44 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18 + 1, 15, 0x1F, 0x1
# 45 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18, 15 + 1, 0x26, 0x1
# 46 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18 + 1, 15 + 1, 0x27, 0x1
# 48 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23, 15, 0x1E, 0x1
# 49 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23 + 1, 15, 0x1F, 0x1
# 50 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23, 15 + 1, 0x26, 0x1
# 51 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23 + 1, 15 + 1, 0x27, 0x1
	return


InnerThyme_GymEvent_Setup::
# 58 "data/maps/InnerThyme/scripts.pory"
	clearflag FLAG_SCENE_TEMP
	return


InnerThyme_GymEvent::
# 63 "data/maps/InnerThyme/scripts.pory"
	lock
# 64 "data/maps/InnerThyme/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown
# 65 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 66 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, InnerThyme_Teryn_TreeToTree
# 67 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 69 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_0
# 70 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 72 "data/maps/InnerThyme/scripts.pory"
	fadescreen FADE_TO_BLACK
# 73 "data/maps/InnerThyme/scripts.pory"
	setobjectxyperm LOCALID_IT_TERYN, 21, 17
# 74 "data/maps/InnerThyme/scripts.pory"
	setobjectmovementtype LOCALID_IT_TERYN, MOVEMENT_TYPE_FACE_DOWN
# 76 "data/maps/InnerThyme/scripts.pory"
	delay 32
# 77 "data/maps/InnerThyme/scripts.pory"
	setobjectxy 4, 19, 16
# 78 "data/maps/InnerThyme/scripts.pory"
	setobjectxy 5, 23, 16
# 80 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18, 15, 0x1, 0
# 81 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18 + 1, 15, 0x1, 0
# 82 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18, 15 + 1, 0x1, 0
# 83 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18 + 1, 15 + 1, 0x1, 0
# 85 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23, 15, 0x1, 0
# 86 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23 + 1, 15, 0x1, 0
# 87 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23, 15 + 1, 0x1, 0
# 88 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23 + 1, 15 + 1, 0x1, 0
# 90 "data/maps/InnerThyme/scripts.pory"
	special DrawWholeMapView
# 92 "data/maps/InnerThyme/scripts.pory"
	playse SE_M_ROCK_THROW
# 93 "data/maps/InnerThyme/scripts.pory"
	waitse
# 94 "data/maps/InnerThyme/scripts.pory"
	playse SE_M_ROCK_THROW
# 95 "data/maps/InnerThyme/scripts.pory"
	waitse
# 96 "data/maps/InnerThyme/scripts.pory"
	delay 32
# 97 "data/maps/InnerThyme/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 98 "data/maps/InnerThyme/scripts.pory"
	delay 32
# 99 "data/maps/InnerThyme/scripts.pory"
	playmoncry SPECIES_TREVENANT, 0
# 101 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_0x8004, 0
# 102 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_0x8005, 3
# 103 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_0x8006, 10
# 104 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_0x8007, 3
# 106 "data/maps/InnerThyme/scripts.pory"
	special ShakeCamera
# 107 "data/maps/InnerThyme/scripts.pory"
	waitstate
# 109 "data/maps/InnerThyme/scripts.pory"
	delay 64
# 111 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_1
# 113 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 114 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_WalkInPlaceDown
# 115 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 116 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_2
# 117 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 119 "data/maps/InnerThyme/scripts.pory"
	playmoncry SPECIES_TREVENANT, 0
# 120 "data/maps/InnerThyme/scripts.pory"
	special ShakeCamera
# 121 "data/maps/InnerThyme/scripts.pory"
	waitstate
# 122 "data/maps/InnerThyme/scripts.pory"
	delay 16
# 123 "data/maps/InnerThyme/scripts.pory"
	applymovement 4, InnerThyme_Trevenant_Exit
# 124 "data/maps/InnerThyme/scripts.pory"
	applymovement 5, InnerThyme_Trevenant_Exit
# 125 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 126 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_WalkInPlaceUp
# 127 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 129 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_3, MSGBOX_YESNO
# 137 "data/maps/InnerThyme/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq InnerThyme_GymEvent_2
# 145 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_5
InnerThyme_GymEvent_1:
# 149 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_6
# 150 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 152 "data/maps/InnerThyme/scripts.pory"
	giveitem ITEM_MIRACLE_SEED
# 154 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_7
# 156 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 158 "data/maps/InnerThyme/scripts.pory"
	giveitem ITEM_TM_BULLET_SEED, 3
# 160 "data/maps/InnerThyme/scripts.pory"
	special IsStarterInParty
# 161 "data/maps/InnerThyme/scripts.pory"
	copyvar VAR_TEMP_0, VAR_RESULT
# 162 "data/maps/InnerThyme/scripts.pory"
	compare VAR_TEMP_0, 1
	goto_if_eq InnerThyme_GymEvent_8
InnerThyme_GymEvent_7:
# 169 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_9
InnerThyme_GymEvent_5:
# 173 "data/maps/InnerThyme/scripts.pory"
	playse SE_PIN
# 174 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_10
# 175 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 176 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_WalkInPlaceDown
# 178 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_LIAM, InnerThyme_Liam_Approach
# 179 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_OLIVE, InnerThyme_Olive_Approach
# 180 "data/maps/InnerThyme/scripts.pory"
	waitmovement LOCALID_IT_LIAM
# 181 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_11
# 183 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_WalkInPlaceDown
# 184 "data/maps/InnerThyme/scripts.pory"
	waitmovement LOCALID_IT_TERYN
# 185 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_12
# 186 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 187 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_OLIVE, Common_Movement_FaceUp
# 188 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 189 "data/maps/InnerThyme/scripts.pory"
	delay 8
# 191 "data/maps/InnerThyme/scripts.pory"
	fadescreenspeed FADE_TO_BLACK, 4
# 192 "data/maps/InnerThyme/scripts.pory"
	delay 16
# 193 "data/maps/InnerThyme/scripts.pory"
	fadescreenspeed FADE_FROM_BLACK, 4
# 195 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_LIAM, Common_Movement_WalkInPlaceUp
# 196 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 197 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_13
# 199 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_OLIVE, Common_Movement_WalkInPlaceUp
# 200 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 201 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_14
# 203 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_LIAM, Common_Movement_WalkInPlaceUp
# 204 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 205 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_15
# 207 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_FaceLeft
# 208 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_LIAM, InnerThyme_Rival_ToGym
# 209 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 210 "data/maps/InnerThyme/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceUp
# 211 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 212 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_16
# 213 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_FaceRight
# 214 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_OLIVE, InnerThyme_Rival_ToGym
# 215 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 216 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_17
# 218 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_FaceUp
# 219 "data/maps/InnerThyme/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceDown
# 220 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 221 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_18
# 225 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 227 "data/maps/InnerThyme/scripts.pory"
	delay 32
# 229 "data/maps/InnerThyme/scripts.pory"
	clearflag FLAG_THYME_GYM_BLOCKER
# 230 "data/maps/InnerThyme/scripts.pory"
	clearflag FLAG_ROUTE_2_TREVENANT
# 231 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_SCENE_TEMP
# 232 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0xC0
# 233 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_THYME_STATE, 5
# 235 "data/maps/InnerThyme/scripts.pory"
	warp MAP_INNER_THYME, 0xFF, 21, 26
# 237 "data/maps/InnerThyme/scripts.pory"
	release
	end

InnerThyme_GymEvent_2:
# 139 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_4
	goto InnerThyme_GymEvent_1

InnerThyme_GymEvent_6:
# 164 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_8
	goto InnerThyme_GymEvent_5

InnerThyme_GymEvent_8:
# 162 "data/maps/InnerThyme/scripts.pory"
	compare VAR_STARTER_MON, 0
	goto_if_eq InnerThyme_GymEvent_6
	goto InnerThyme_GymEvent_7


# 240 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Teryn_TreeToTree:
# 242 "data/maps/InnerThyme/scripts.pory"
	delay_16
# 242 "data/maps/InnerThyme/scripts.pory"
	delay_16
# 243 "data/maps/InnerThyme/scripts.pory"
	walk_right
# 243 "data/maps/InnerThyme/scripts.pory"
	walk_right
# 243 "data/maps/InnerThyme/scripts.pory"
	walk_right
# 243 "data/maps/InnerThyme/scripts.pory"
	walk_right
# 244 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_up
# 245 "data/maps/InnerThyme/scripts.pory"
	delay_16
# 245 "data/maps/InnerThyme/scripts.pory"
	delay_16
# 246 "data/maps/InnerThyme/scripts.pory"
	walk_left
# 246 "data/maps/InnerThyme/scripts.pory"
	walk_left
# 247 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_up
# 248 "data/maps/InnerThyme/scripts.pory"
	delay_16
	step_end

# 250 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Trevenant_Exit:
# 252 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 252 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 252 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 252 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 252 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 252 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 252 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
	step_end

# 254 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Liam_Approach:
# 256 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 256 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 256 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 257 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 258 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_down
# 259 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 260 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_up
# 261 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 262 "data/maps/InnerThyme/scripts.pory"
	walk_up
	step_end

# 264 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Olive_Approach:
# 266 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 266 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 267 "data/maps/InnerThyme/scripts.pory"
	walk_slow_up
# 267 "data/maps/InnerThyme/scripts.pory"
	walk_slow_up
# 267 "data/maps/InnerThyme/scripts.pory"
	walk_slow_up
# 267 "data/maps/InnerThyme/scripts.pory"
	walk_slow_up
# 268 "data/maps/InnerThyme/scripts.pory"
	face_down
	step_end

# 270 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Rival_ToGym:
# 272 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 272 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 272 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 273 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_down
	step_end

InnerThyme_ExitBlock::
# 278 "data/maps/InnerThyme/scripts.pory"
	lock
# 279 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_ExitBlock_Text_0
# 280 "data/maps/InnerThyme/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown
# 281 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 282 "data/maps/InnerThyme/scripts.pory"
	release
	end


InnerThyme_Sign::
# 288 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Sign_Text_0, MSGBOX_SIGN
	return


InnerThyme_GymSign::
# 294 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymSign_Text_0, MSGBOX_SIGN
	return


InnerThyme_Boy::
# 300 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, InnerThyme_Boy_1
# 319 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_TEMP_1, InnerThyme_Boy_7
# 328 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Boy_Text_3, MSGBOX_NPC
	return

InnerThyme_Boy_1:
# 302 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_TEMP_1, InnerThyme_Boy_4
# 311 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Boy_Text_1, MSGBOX_NPC
	return

InnerThyme_Boy_4:
# 304 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_TEMP_1
# 305 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Boy_Text_0, MSGBOX_NPC
	return

InnerThyme_Boy_7:
# 321 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_TEMP_1
# 322 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Boy_Text_2, MSGBOX_NPC
	return


InnerThyme_Girl::
# 337 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, InnerThyme_Girl_1
# 355 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_TEMP_2, InnerThyme_Girl_7
# 365 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Girl_Text_3, MSGBOX_NPC
	return

InnerThyme_Girl_1:
# 339 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_TEMP_2, InnerThyme_Girl_4
# 349 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Girl_Text_1, MSGBOX_NPC
	return

InnerThyme_Girl_4:
# 341 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_TEMP_2
# 342 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Girl_Text_0, MSGBOX_NPC
	return

InnerThyme_Girl_7:
# 357 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_TEMP_2
# 358 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Girl_Text_2, MSGBOX_NPC
	return


InnerThyme_GymBlock::
# 374 "data/maps/InnerThyme/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x10
	goto_if_lt InnerThyme_GymBlock_1
# 394 "data/maps/InnerThyme/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0xC0
	goto_if_lt InnerThyme_GymBlock_2
# 405 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymBlock_Text_2, MSGBOX_NPC
	return

InnerThyme_GymBlock_1:
# 376 "data/maps/InnerThyme/scripts.pory"
	lock
# 377 "data/maps/InnerThyme/scripts.pory"
	faceplayer
# 378 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymBlock_Text_0
# 388 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 389 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x10
# 390 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_THYME_GRUNT
# 391 "data/maps/InnerThyme/scripts.pory"
	release
	end

InnerThyme_GymBlock_2:
# 396 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymBlock_Text_1, MSGBOX_NPC
	return


InnerThyme_GymEvent_Text_0:
# 69 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Now, just wait!$"

InnerThyme_GymEvent_Text_1:
# 111 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}You see, these Trevenant keep watch\n"
	.string "over the woods.\p"
	.string "We have something of an agreement with\n"
	.string "them, as long as we help out too.$"

InnerThyme_GymEvent_Text_2:
# 116 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Alright you two, you can clear the path\n"
	.string "again!$"

InnerThyme_GymEvent_Text_3:
# 129 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}I suppose I owe you and yours an\n"
	.string "apology.\p"
	.string "As you might've guessed, I was the one\n"
	.string "who had them block the path.\p"
	.string "You see, a {COLOR BLUE}friend{COLOR DARK_GRAY} let me know that\n"
	.string "there'd be some strong trainers coming.\p"
	.string "It's been such a while since anyone's\n"
	.string "wanted to challenge the League,\l"
	.string "so I wanted to welcome you first!\p"
	.string "…Of course, you know all about the\n"
	.string "{COLOR RED}Sekien Pokémon League{COLOR DARK_GRAY}, right?$"

InnerThyme_GymEvent_Text_4:
# 139 "data/maps/InnerThyme/scripts.pory"
	.string "That's right!\p"
	.string "A trainer as good as you must already\n"
	.string "be planning your whole trip around it!$"

InnerThyme_GymEvent_Text_5:
# 145 "data/maps/InnerThyme/scripts.pory"
	.string "…Huh? Don't tell me, nobody told you?\n"
	.string "And you even beat me already!\p"
	.string "Gosh… well, where should I start…$"

InnerThyme_GymEvent_Text_6:
# 149 "data/maps/InnerThyme/scripts.pory"
	.string "Well, either way, in addition to my\n"
	.string "badge, please take these!$"

InnerThyme_GymEvent_Text_7:
# 154 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}One of the seeds for Trevenant, though\n"
	.string "I think any Grass-type Pokémon you\l"
	.string "have might appreciate it more.\p"
	.string "And also…$"

InnerThyme_GymEvent_Text_8:
# 164 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Some TM09 to teach a Pokémon the move\n"
	.string "Bullet Seed!\p"
	.string "I think one of your Pokémon would\n"
	.string "definitely appreciate both of these.$"

InnerThyme_GymEvent_Text_9:
# 169 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Some TM09 to teach a Pokémon the move\n"
	.string "Bullet Seed!\p"
	.string "If you caught one of the Seedot in the\n"
	.string "forest, I think both of these would\l"
	.string "suit it well!$"

InnerThyme_GymEvent_Text_10:
# 174 "data/maps/InnerThyme/scripts.pory"
	.string "Hey, {PLAYER}!$"

InnerThyme_GymEvent_Text_11:
# 181 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LIAM}We both went to meet up, but there was\n"
	.string "no sign of you.\p"
	.string "What was with those trees…? And who is\n"
	.string "this guy, anyway?$"

InnerThyme_GymEvent_Text_12:
# 185 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Ah… I guess I should explain!$"

InnerThyme_GymEvent_Text_13:
# 197 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Now that you mention it, I recognize\n"
	.string "you. You pointed us toward the forest\l"
	.string "in the first place!$"

InnerThyme_GymEvent_Text_14:
# 201 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}So, the path to Route 2 was blocked? I\n"
	.string "didn't know that… I was just following\l"
	.string "Liam, haha!$"

InnerThyme_GymEvent_Text_15:
# 205 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LIAM}…But more importantly, you already\n"
	.string "challenged him, didn't you?$"

InnerThyme_GymEvent_Text_16:
# 212 "data/maps/InnerThyme/scripts.pory"
	.string "I'm not falling behind! Come on, Olive,\n"
	.string "we're next!$"

InnerThyme_GymEvent_Text_17:
# 216 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}, don't worry about us.\p"
	.string "We'll meet you at the next leg of the\n"
	.string "tour, okay?$"

InnerThyme_GymEvent_Text_18:
# 221 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Looks like I'm going to be pretty busy!\p"
	.string "{PLAYER}, can I ask you to make sure the\n"
	.string "Trevenant are doing a proper job?\p"
	.string "You'll be heading south through Route 2\n"
	.string "soon, and on into Old Bay.\p"
	.string "Say hi to its Gym Leader for me!$"

InnerThyme_ExitBlock_Text_0:
# 279 "data/maps/InnerThyme/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}I should look around a little, first.$"

InnerThyme_Sign_Text_0:
# 288 "data/maps/InnerThyme/scripts.pory"
	.string "THYME VILLAGE\n"
	.string "Heart and Mind of the Forest$"

InnerThyme_GymSign_Text_0:
# 294 "data/maps/InnerThyme/scripts.pory"
	.string "THYME VILLAGE POKéMON GYM\nLEADER: TERYN\l"
	.string "“Mystical watcher of the woods!”$"

InnerThyme_Boy_Text_0:
# 305 "data/maps/InnerThyme/scripts.pory"
	.string "You! You found our hidden village…!\p"
	.string "I already know, though. You aren't a bad\n"
	.string "person, so I won't need to take action…\l"
	.string "Yet.$"

InnerThyme_Boy_Text_1:
# 311 "data/maps/InnerThyme/scripts.pory"
	.string "I take my duty guarding the village\n"
	.string "seriously, so watch your step.\p"
	.string "No one has ever escaped my wrath alive…\n"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}I never get to use my wrath…$"

InnerThyme_Boy_Text_2:
# 322 "data/maps/InnerThyme/scripts.pory"
	.string "Leader Teryn had good things to say\n"
	.string "about you and your pals.\p"
	.string "Consider yourself lucky… you will never\n"
	.string "have to face me…$"

InnerThyme_Boy_Text_3:
# 328 "data/maps/InnerThyme/scripts.pory"
	.string "Actually I haven't ever seen a bad guy\n"
	.string "come here.\p"
	.string "I don't know what they look like, other\n"
	.string "than the opposite of you and our\l"
	.string "Leader.$"

InnerThyme_Girl_Text_0:
# 342 "data/maps/InnerThyme/scripts.pory"
	.string "You aren't from here…\n"
	.string "Not from Thyme, not from Sekien.\p"
	.string "We know all about you outsiders, so no\n"
	.string "funny business, you hear?\p"
	.string "As long as you don't dig too deep, we\n"
	.string "won't have any problems!$"

InnerThyme_Girl_Text_1:
# 349 "data/maps/InnerThyme/scripts.pory"
	.string "We keep to ourselves here, so we'd\n"
	.string "appreciate it if you do too.$"

InnerThyme_Girl_Text_2:
# 358 "data/maps/InnerThyme/scripts.pory"
	.string "You may be from outside, but you're\n"
	.string "welcome in our forest any time.\p"
	.string "That said, you still shouldn't go any\n"
	.string "deeper. Not that you're unwelcome…\p"
	.string "But even we know better than to\n"
	.string "disturb the deeper woods.$"

InnerThyme_Girl_Text_3:
# 365 "data/maps/InnerThyme/scripts.pory"
	.string "We actually have another settlement\n"
	.string "just a little further in.\p"
	.string "Only those who truly commune with the\n"
	.string "forest live there, though.$"

InnerThyme_GymBlock_Text_0:
# 378 "data/maps/InnerThyme/scripts.pory"
	.string "Sorry, this place is private property.\n"
	.string "You should go back out to Thyme.\p"
	.string "…Hm? You're looking for someone?\p"
	.string "This isn't about that rumor of a\n"
	.string "so-called {COLOR BLUE}Forest Witch{COLOR DARK_GRAY} again, is it?\p"
	.string "Well… the {COLOR BLUE}Leader{COLOR DARK_GRAY} mentioned going deep\n"
	.string "into the forest, earlier.\p"
	.string "If you can help them look for\n"
	.string "something, I'm sure they'd help you out.\p"
	.string "We need {COLOR BLUE}Three Magic Seeds{COLOR DARK_GRAY}, found below\n"
	.string "{COLOR BLUE}conifer trees{COLOR DARK_GRAY}.\p"
	.string "If you wanna look, you can find them in\n"
	.string "the forest North of here!$"

InnerThyme_GymBlock_Text_1:
# 396 "data/maps/InnerThyme/scripts.pory"
	.string "Once you find {COLOR BLUE}Three Magic Seeds{COLOR DARK_GRAY} for us,\n"
	.string "our Leader will definitely help you out.\p"
	.string "You can usually find them {COLOR BLUE}at the base\n"
	.string "of pointy conifer trees{COLOR DARK_GRAY}.\p"
	.string "Be careful not to mix them up with\n"
	.string "Seedot!\p"
	.string "And if you need a rest, you should head\n"
	.string "over to the Flower Shop before you go.$"

InnerThyme_GymBlock_Text_2:
# 405 "data/maps/InnerThyme/scripts.pory"
	.string "Sorry, the Leader is busy right now.\p"
	.string "He said for you to {COLOR BLUE}head back to town{COLOR DARK_GRAY} to\n"
	.string "check on the Trevenant.\p"
	.string "And, to maybe come back and visit some\n"
	.string "other time!\p"
	.string "Oh, and also… there's a shortcut back\n"
	.string "to town if you go north and jump down\l"
	.string "the ledge.\p"
	.string "The man there should let you through\n"
	.string "the gift shop.$"
