InnerThyme_MapScripts::
# 20 "data/maps/InnerThyme/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, InnerThyme_OnLoad
# 21 "data/maps/InnerThyme/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, InnerThyme_OnTransition
# 22 "data/maps/InnerThyme/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, InnerThyme_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

InnerThyme_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 24 "data/maps/InnerThyme/scripts.pory"
	map_script_2 VAR_INNERTHYME_STATE, 0xB0, InnerThyme_GymEvent
	.2byte 0


InnerThyme_OnLoad::
# 30 "data/maps/InnerThyme/scripts.pory"
	goto_if_le VAR_INNERTHYME_STATE, 0xB0, InnerThyme_PreGym
	return


InnerThyme_OnTransition::
# 35 "data/maps/InnerThyme/scripts.pory"
	goto_if_eq VAR_INNERTHYME_STATE, 0xB0, InnerThyme_GymEvent_Setup
	return


InnerThyme_PreGym:
# 40 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18, 15, 0x1E, 0x1
# 41 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18 + 1, 15, 0x1F, 0x1
# 42 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18, 15 + 1, 0x26, 0x1
# 43 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18 + 1, 15 + 1, 0x27, 0x1
# 45 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23, 15, 0x1E, 0x1
# 46 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23 + 1, 15, 0x1F, 0x1
# 47 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23, 15 + 1, 0x26, 0x1
# 48 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23 + 1, 15 + 1, 0x27, 0x1
	return


InnerThyme_GymEvent_Setup::
# 55 "data/maps/InnerThyme/scripts.pory"
	clearflag FLAG_SCENE_TEMP
	return


InnerThyme_GymEvent::
# 60 "data/maps/InnerThyme/scripts.pory"
	lock
# 61 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 62 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 63 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, InnerThyme_Teryn_TreeToTree
# 64 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 66 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_0
# 67 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 69 "data/maps/InnerThyme/scripts.pory"
	fadescreen FADE_TO_BLACK
# 70 "data/maps/InnerThyme/scripts.pory"
	setobjectxyperm LOCALID_IT_TERYN, 21, 17
# 71 "data/maps/InnerThyme/scripts.pory"
	setobjectmovementtype LOCALID_IT_TERYN, MOVEMENT_TYPE_FACE_DOWN
# 73 "data/maps/InnerThyme/scripts.pory"
	delay 32
# 74 "data/maps/InnerThyme/scripts.pory"
	setobjectxy LOCALID_TF_TOWN_TREVENANT_1, 19, 16
# 75 "data/maps/InnerThyme/scripts.pory"
	setobjectxy LOCALID_TF_TOWN_TREVENANT_2, 23, 16
# 77 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18, 15, 0x1, 0
# 78 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18 + 1, 15, 0x1, 0
# 79 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18, 15 + 1, 0x1, 0
# 80 "data/maps/InnerThyme/scripts.pory"
	setmetatile 18 + 1, 15 + 1, 0x1, 0
# 82 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23, 15, 0x1, 0
# 83 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23 + 1, 15, 0x1, 0
# 84 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23, 15 + 1, 0x1, 0
# 85 "data/maps/InnerThyme/scripts.pory"
	setmetatile 23 + 1, 15 + 1, 0x1, 0
# 87 "data/maps/InnerThyme/scripts.pory"
	special DrawWholeMapView
# 89 "data/maps/InnerThyme/scripts.pory"
	playse SE_M_ROCK_THROW
# 90 "data/maps/InnerThyme/scripts.pory"
	waitse
# 91 "data/maps/InnerThyme/scripts.pory"
	playse SE_M_ROCK_THROW
# 92 "data/maps/InnerThyme/scripts.pory"
	waitse
# 93 "data/maps/InnerThyme/scripts.pory"
	delay 32
# 94 "data/maps/InnerThyme/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 95 "data/maps/InnerThyme/scripts.pory"
	delay 32
# 96 "data/maps/InnerThyme/scripts.pory"
	playmoncry SPECIES_TREVENANT, 0
# 98 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_0x8004, 0
# 99 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_0x8005, 3
# 100 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_0x8006, 10
# 101 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_0x8007, 3
# 103 "data/maps/InnerThyme/scripts.pory"
	special ShakeCamera
# 104 "data/maps/InnerThyme/scripts.pory"
	waitstate
# 106 "data/maps/InnerThyme/scripts.pory"
	delay 64
# 108 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_1
# 110 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 111 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_WalkInPlaceDown
# 112 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 113 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_2
# 114 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 116 "data/maps/InnerThyme/scripts.pory"
	playmoncry SPECIES_TREVENANT, 0
# 117 "data/maps/InnerThyme/scripts.pory"
	special ShakeCamera
# 118 "data/maps/InnerThyme/scripts.pory"
	waitstate
# 119 "data/maps/InnerThyme/scripts.pory"
	delay 16
# 120 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_TF_TOWN_TREVENANT_1, InnerThyme_Trevenant_Exit
# 121 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_TF_TOWN_TREVENANT_2, InnerThyme_Trevenant_Exit
# 122 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 123 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_WalkInPlaceUp
# 124 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 126 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_3, MSGBOX_YESNO
# 134 "data/maps/InnerThyme/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq InnerThyme_GymEvent_2
# 142 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_5
InnerThyme_GymEvent_1:
# 146 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_6
# 147 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 149 "data/maps/InnerThyme/scripts.pory"
	giveitem ITEM_MIRACLE_SEED
# 151 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_7
# 153 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 155 "data/maps/InnerThyme/scripts.pory"
	giveitem ITEM_TM_BULLET_SEED, 3
# 157 "data/maps/InnerThyme/scripts.pory"
	special IsStarterInParty
# 158 "data/maps/InnerThyme/scripts.pory"
	copyvar VAR_TEMP_0, VAR_RESULT
# 159 "data/maps/InnerThyme/scripts.pory"
	compare VAR_TEMP_0, 1
	goto_if_eq InnerThyme_GymEvent_8
InnerThyme_GymEvent_7:
# 166 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_9
InnerThyme_GymEvent_5:
# 170 "data/maps/InnerThyme/scripts.pory"
	playse SE_PIN
# 171 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_10
# 172 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 173 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_WalkInPlaceDown
# 175 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_LIAM, InnerThyme_Liam_Approach
# 176 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_OLIVE, InnerThyme_Olive_Approach
# 177 "data/maps/InnerThyme/scripts.pory"
	waitmovement LOCALID_IT_LIAM
# 178 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_11
# 180 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_WalkInPlaceDown
# 181 "data/maps/InnerThyme/scripts.pory"
	waitmovement LOCALID_IT_TERYN
# 182 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_12
# 183 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 184 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_OLIVE, Common_Movement_FaceUp
# 185 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 186 "data/maps/InnerThyme/scripts.pory"
	delay 8
# 188 "data/maps/InnerThyme/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 189 "data/maps/InnerThyme/scripts.pory"
	delay 16
# 190 "data/maps/InnerThyme/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 192 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_LIAM, Common_Movement_WalkInPlaceUp
# 193 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 194 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_13
# 196 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_OLIVE, Common_Movement_WalkInPlaceUp
# 197 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 198 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_14
# 200 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_LIAM, Common_Movement_WalkInPlaceUp
# 201 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 202 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_15
# 204 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_FaceLeft
# 205 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_LIAM, InnerThyme_Rival_ToGym
# 206 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 207 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 208 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 209 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_16
# 210 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_FaceRight
# 211 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_OLIVE, InnerThyme_Rival_ToGym
# 212 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 213 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_17
# 215 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_IT_TERYN, Common_Movement_FaceUp
# 216 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
# 217 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 218 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_18
# 222 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 224 "data/maps/InnerThyme/scripts.pory"
	delay 32
# 226 "data/maps/InnerThyme/scripts.pory"
	clearflag FLAG_THYME_GYM_BLOCKER
# 227 "data/maps/InnerThyme/scripts.pory"
	clearflag FLAG_ROUTE_2_TREVENANT
# 228 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_SCENE_TEMP
# 229 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0xC0
# 230 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_THYME_STATE, 5
# 232 "data/maps/InnerThyme/scripts.pory"
	warp MAP_INNER_THYME, 0xFF, 21, 26
# 234 "data/maps/InnerThyme/scripts.pory"
	release
	end

InnerThyme_GymEvent_2:
# 136 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_4
	goto InnerThyme_GymEvent_1

InnerThyme_GymEvent_6:
# 161 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymEvent_Text_8
	goto InnerThyme_GymEvent_5

InnerThyme_GymEvent_8:
# 159 "data/maps/InnerThyme/scripts.pory"
	compare VAR_STARTER_MON, 0
	goto_if_eq InnerThyme_GymEvent_6
	goto InnerThyme_GymEvent_7


# 237 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Teryn_TreeToTree:
# 239 "data/maps/InnerThyme/scripts.pory"
	delay_16
# 239 "data/maps/InnerThyme/scripts.pory"
	delay_16
# 240 "data/maps/InnerThyme/scripts.pory"
	walk_right
# 240 "data/maps/InnerThyme/scripts.pory"
	walk_right
# 240 "data/maps/InnerThyme/scripts.pory"
	walk_right
# 240 "data/maps/InnerThyme/scripts.pory"
	walk_right
# 241 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_up
# 242 "data/maps/InnerThyme/scripts.pory"
	delay_16
# 242 "data/maps/InnerThyme/scripts.pory"
	delay_16
# 243 "data/maps/InnerThyme/scripts.pory"
	walk_left
# 243 "data/maps/InnerThyme/scripts.pory"
	walk_left
# 244 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_up
# 245 "data/maps/InnerThyme/scripts.pory"
	delay_16
	step_end

# 247 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Trevenant_Exit:
# 249 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 249 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 249 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 249 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 249 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 249 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
# 249 "data/maps/InnerThyme/scripts.pory"
	walk_slow_down
	step_end

# 251 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Liam_Approach:
# 253 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 253 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 253 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 254 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 255 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_down
# 256 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 257 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_up
# 258 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 259 "data/maps/InnerThyme/scripts.pory"
	walk_up
	step_end

# 261 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Olive_Approach:
# 263 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 263 "data/maps/InnerThyme/scripts.pory"
	delay_8
# 264 "data/maps/InnerThyme/scripts.pory"
	walk_slow_up
# 264 "data/maps/InnerThyme/scripts.pory"
	walk_slow_up
# 264 "data/maps/InnerThyme/scripts.pory"
	walk_slow_up
# 264 "data/maps/InnerThyme/scripts.pory"
	walk_slow_up
# 265 "data/maps/InnerThyme/scripts.pory"
	face_down
	step_end

# 267 "data/maps/InnerThyme/scripts.pory"
InnerThyme_Rival_ToGym:
# 269 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 269 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 269 "data/maps/InnerThyme/scripts.pory"
	walk_up
# 270 "data/maps/InnerThyme/scripts.pory"
	walk_in_place_down
	step_end

InnerThyme_ExitBlock::
# 275 "data/maps/InnerThyme/scripts.pory"
	lock
# 276 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_ExitBlock_Text_0
# 277 "data/maps/InnerThyme/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
# 278 "data/maps/InnerThyme/scripts.pory"
	waitmovement 0
# 279 "data/maps/InnerThyme/scripts.pory"
	release
	end


InnerThyme_Sign::
# 285 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Sign_Text_0, MSGBOX_SIGN
	return


InnerThyme_GymSign::
# 291 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymSign_Text_0, MSGBOX_SIGN
	return


InnerThyme_Boy::
# 297 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, InnerThyme_Boy_1
# 316 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_TEMP_1, InnerThyme_Boy_7
# 325 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Boy_Text_3, MSGBOX_NPC
	return

InnerThyme_Boy_1:
# 299 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_TEMP_1, InnerThyme_Boy_4
# 308 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Boy_Text_1, MSGBOX_NPC
	return

InnerThyme_Boy_4:
# 301 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_TEMP_1
# 302 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Boy_Text_0, MSGBOX_NPC
	return

InnerThyme_Boy_7:
# 318 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_TEMP_1
# 319 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Boy_Text_2, MSGBOX_NPC
	return


InnerThyme_Girl::
# 334 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_BADGE01_GET, InnerThyme_Girl_1
# 352 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_TEMP_2, InnerThyme_Girl_7
# 362 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Girl_Text_3, MSGBOX_NPC
	return

InnerThyme_Girl_1:
# 336 "data/maps/InnerThyme/scripts.pory"
	goto_if_unset FLAG_TEMP_2, InnerThyme_Girl_4
# 346 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Girl_Text_1, MSGBOX_NPC
	return

InnerThyme_Girl_4:
# 338 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_TEMP_2
# 339 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Girl_Text_0, MSGBOX_NPC
	return

InnerThyme_Girl_7:
# 354 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_TEMP_2
# 355 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_Girl_Text_2, MSGBOX_NPC
	return


InnerThyme_GymBlock::
# 371 "data/maps/InnerThyme/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x10
	goto_if_lt InnerThyme_GymBlock_1
# 388 "data/maps/InnerThyme/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0xC0
	goto_if_lt InnerThyme_GymBlock_2
# 398 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymBlock_Text_2, MSGBOX_NPC
	return

InnerThyme_GymBlock_1:
# 373 "data/maps/InnerThyme/scripts.pory"
	lock
# 374 "data/maps/InnerThyme/scripts.pory"
	faceplayer
# 375 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymBlock_Text_0
# 382 "data/maps/InnerThyme/scripts.pory"
	closemessage
# 383 "data/maps/InnerThyme/scripts.pory"
	setvar VAR_INNERTHYME_STATE, 0x10
# 384 "data/maps/InnerThyme/scripts.pory"
	setflag FLAG_THYME_GRUNT
# 385 "data/maps/InnerThyme/scripts.pory"
	release
	end

InnerThyme_GymBlock_2:
# 390 "data/maps/InnerThyme/scripts.pory"
	msgbox InnerThyme_GymBlock_Text_1, MSGBOX_NPC
	return


InnerThyme_GymEvent_Text_0:
# 66 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Now, just wait!$"

InnerThyme_GymEvent_Text_1:
# 108 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}You see, these Trevenant keep watch\n"
	.string "over the woods.\p"
	.string "We have something of an agreement with\n"
	.string "them, as long as we help out too.$"

InnerThyme_GymEvent_Text_2:
# 113 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Alright you two, you can clear the path!$"

InnerThyme_GymEvent_Text_3:
# 126 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}…I guess there's no more hiding it, huh?\p"
	.string "You might've guessed, but I was the one\n"
	.string "who had them block the path.\p"
	.string "I had a feeling someone interesting\n"
	.string "would be on this next tour group,\p"
	.string "and I'm told things have honestly\n"
	.string "gotten a little stale for the league!\p"
	.string "I just wanted to give you a proper\n"
	.string "welcome. I hope you had some fun.\p"
	.string "…Of course, you know all about the\n"
	.string "{COLOR RED}Sekien Pokémon League{COLOR DARK_GRAY}, right?$"

InnerThyme_GymEvent_Text_4:
# 136 "data/maps/InnerThyme/scripts.pory"
	.string "That's right!\p"
	.string "A trainer as good as you must already\n"
	.string "be planning your whole trip around it!$"

InnerThyme_GymEvent_Text_5:
# 142 "data/maps/InnerThyme/scripts.pory"
	.string "…Huh? Don't tell me, nobody told you?\n"
	.string "And you even beat me already!\p"
	.string "Gosh… well, where should I start…$"

InnerThyme_GymEvent_Text_6:
# 146 "data/maps/InnerThyme/scripts.pory"
	.string "Well, either way, in addition to my\n"
	.string "badge, please take these!$"

InnerThyme_GymEvent_Text_7:
# 151 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Yup, it's one of Trevenant's, though I\n"
	.string "think any Grass-type Pokémon you have\l"
	.string "might appreciate it too.\p"
	.string "And also…$"

InnerThyme_GymEvent_Text_8:
# 161 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Some TM09 to teach a Pokémon the move\n"
	.string "Bullet Seed!\p"
	.string "I think one of your Pokémon would\n"
	.string "definitely appreciate both of these.$"

InnerThyme_GymEvent_Text_9:
# 166 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Some TM09 to teach a Pokémon the move\n"
	.string "Bullet Seed!\p"
	.string "If you caught a Grass-type in the\n"
	.string "forest, I think both of these would\l"
	.string "suit it well!$"

InnerThyme_GymEvent_Text_10:
# 171 "data/maps/InnerThyme/scripts.pory"
	.string "Hey, {PLAYER}!$"

InnerThyme_GymEvent_Text_11:
# 178 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LIAM}We both went to meet up, but there was\n"
	.string "no sign of you.\p"
	.string "What was with those trees…? And who is\n"
	.string "this guy, anyway?$"

InnerThyme_GymEvent_Text_12:
# 182 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Ah… I guess I should explain!$"

InnerThyme_GymEvent_Text_13:
# 194 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LIAM}Now that you mention it, I recognize\n"
	.string "you. You pointed us toward the forest\l"
	.string "in the first place!$"

InnerThyme_GymEvent_Text_14:
# 198 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}So, the path to Route 2 was blocked? I\n"
	.string "didn't know that… I was just following\l"
	.string "Liam, haha!$"

InnerThyme_GymEvent_Text_15:
# 202 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LIAM}…But more importantly, you already\n"
	.string "challenged him, didn't you?$"

InnerThyme_GymEvent_Text_16:
# 209 "data/maps/InnerThyme/scripts.pory"
	.string "I'm not falling behind! Come on, Olive,\n"
	.string "we're next!$"

InnerThyme_GymEvent_Text_17:
# 213 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_OLIVE}{PLAYER}, don't worry about us.\p"
	.string "We'll meet you at the next leg of the\n"
	.string "tour, okay?$"

InnerThyme_GymEvent_Text_18:
# 218 "data/maps/InnerThyme/scripts.pory"
	.string "{SPEAKER NAME_LEADER_1}Looks like I'm going to be pretty busy!\p"
	.string "{PLAYER}, can I ask you to make sure the\n"
	.string "Trevenant are doing a proper job?\p"
	.string "You'll be heading south through Route 2\n"
	.string "soon, and on into Old Bay.\p"
	.string "Say hi to its Gym Leader for me!$"

InnerThyme_ExitBlock_Text_0:
# 276 "data/maps/InnerThyme/scripts.pory"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}I should look around a little, first.$"

InnerThyme_Sign_Text_0:
# 285 "data/maps/InnerThyme/scripts.pory"
	.string "THYME VILLAGE\n"
	.string "Heart and Mind of the Forest$"

InnerThyme_GymSign_Text_0:
# 291 "data/maps/InnerThyme/scripts.pory"
	.string "THYME VILLAGE POKéMON GYM\nLEADER: TERYN\l"
	.string "“Mystical watcher of the woods!”$"

InnerThyme_Boy_Text_0:
# 302 "data/maps/InnerThyme/scripts.pory"
	.string "You! You found our hidden village…!\p"
	.string "I already know, though. You aren't a bad\n"
	.string "person, so I won't need to take action…\l"
	.string "Yet.$"

InnerThyme_Boy_Text_1:
# 308 "data/maps/InnerThyme/scripts.pory"
	.string "I take my duty guarding the village\n"
	.string "seriously, so watch your step.\p"
	.string "No one has ever escaped my wrath alive…\n"
	.string "{COLOR LIGHT_GRAY}{SHADOW WHITE}I never get to use my wrath…$"

InnerThyme_Boy_Text_2:
# 319 "data/maps/InnerThyme/scripts.pory"
	.string "Leader Teryn had good things to say\n"
	.string "about you and your pals.\p"
	.string "Consider yourself lucky… you will never\n"
	.string "have to face me…$"

InnerThyme_Boy_Text_3:
# 325 "data/maps/InnerThyme/scripts.pory"
	.string "Actually I haven't ever seen a bad guy\n"
	.string "come through here.\p"
	.string "I don't know what they look like, other\n"
	.string "than the opposite of you and our\l"
	.string "Leader.$"

InnerThyme_Girl_Text_0:
# 339 "data/maps/InnerThyme/scripts.pory"
	.string "You aren't from here…\n"
	.string "Not from Thyme, not from Sekien.\p"
	.string "We know all about you outsiders, so no\n"
	.string "funny business, you hear?\p"
	.string "As long as you don't dig too deep, we\n"
	.string "won't have any problems!$"

InnerThyme_Girl_Text_1:
# 346 "data/maps/InnerThyme/scripts.pory"
	.string "We keep to ourselves here, so we'd\n"
	.string "appreciate it if you do too.$"

InnerThyme_Girl_Text_2:
# 355 "data/maps/InnerThyme/scripts.pory"
	.string "You may be from outside, but you're\n"
	.string "welcome in our forest any time.\p"
	.string "That said, you still shouldn't go any\n"
	.string "deeper. Not that you're unwelcome…\p"
	.string "But even we know better than to\n"
	.string "disturb the deeper woods.$"

InnerThyme_Girl_Text_3:
# 362 "data/maps/InnerThyme/scripts.pory"
	.string "We actually have another settlement\n"
	.string "just a little further in.\p"
	.string "Only those who truly commune with the\n"
	.string "forest live there, though.$"

InnerThyme_GymBlock_Text_0:
# 375 "data/maps/InnerThyme/scripts.pory"
	.string "Sorry, this place is private property.\n"
	.string "You should go back out to Thyme.\p"
	.string "…You came all this way just to ask for\n"
	.string "help?\p"
	.string "Well… the {COLOR BLUE}Leader{COLOR DARK_GRAY} mentioned going deep\n"
	.string "into the forest, earlier.\p"
	.string "If you aren't another troublemaker, I'm\n"
	.string "sure they'll figure something out.\p"
	.string "If you wanna look, you might find them\n"
	.string "in the forest North of here!$"

InnerThyme_GymBlock_Text_1:
# 390 "data/maps/InnerThyme/scripts.pory"
	.string "How do you prove yourself to them…?\n"
	.string "Don't worry about that.\p"
	.string "The moment you entered these woods,\n"
	.string "you were already being judged.\p"
	.string "…If you need a rest, you should head\n"
	.string "over to the Flower Shop before you go.$"

InnerThyme_GymBlock_Text_2:
# 398 "data/maps/InnerThyme/scripts.pory"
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
