VisitorCenter_BusStop_MapScripts::
# 5 "data/maps/VisitorCenter_BusStop/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, VisCen_Street_OnTransition
# 6 "data/maps/VisitorCenter_BusStop/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VisitorCenter_BusStop_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

VisitorCenter_BusStop_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 8 "data/maps/VisitorCenter_BusStop/scripts.pory"
	map_script_2 VAR_VISCEN_STATE, 0, VisCen_Street_Opening
	.2byte 0


VisCen_Street_OnTransition::
# 14 "data/maps/VisitorCenter_BusStop/scripts.pory"
	goto_if_eq VAR_VISCEN_STATE, 0, VisCen_Street_OpeningSetup
	return


VisCen_Street_OpeningSetup:
# 19 "data/maps/VisitorCenter_BusStop/scripts.pory"
	clearflag FLAG_SCENE_TEMP
	return


VisCen_Street_Opening::
# 24 "data/maps/VisitorCenter_BusStop/scripts.pory"
	lock
# 26 "data/maps/VisitorCenter_BusStop/scripts.pory"
	setrespawn HEAL_LOCATION_VISITOR_CENTER
# 29 "data/maps/VisitorCenter_BusStop/scripts.pory"
	delay 15
# 30 "data/maps/VisitorCenter_BusStop/scripts.pory"
	playse SE_LEDGE
# 31 "data/maps/VisitorCenter_BusStop/scripts.pory"
	applymovement LOCALID_PLAYER, Player_ExitTruck
# 32 "data/maps/VisitorCenter_BusStop/scripts.pory"
	delay 15
# 33 "data/maps/VisitorCenter_BusStop/scripts.pory"
	playse SE_PIN
# 34 "data/maps/VisitorCenter_BusStop/scripts.pory"
	applymovement 2, Common_Movement_ExclamationMark
# 35 "data/maps/VisitorCenter_BusStop/scripts.pory"
	waitmovement LOCALID_PLAYER
# 38 "data/maps/VisitorCenter_BusStop/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
# 39 "data/maps/VisitorCenter_BusStop/scripts.pory"
	applymovement 2, Mom_Approach
# 40 "data/maps/VisitorCenter_BusStop/scripts.pory"
	waitmovement 0
# 41 "data/maps/VisitorCenter_BusStop/scripts.pory"
	msgbox VisCen_Street_Opening_Text_0, MSGBOX_AUTOCLOSE
# 50 "data/maps/VisitorCenter_BusStop/scripts.pory"
	applymovement 2, Mom_Deproach
# 51 "data/maps/VisitorCenter_BusStop/scripts.pory"
	waitmovement 0
# 52 "data/maps/VisitorCenter_BusStop/scripts.pory"
	playse SE_EXIT
# 54 "data/maps/VisitorCenter_BusStop/scripts.pory"
	removeobject 2
# 55 "data/maps/VisitorCenter_BusStop/scripts.pory"
	clearflag FLAG_HIDE_MAP_NAME_POPUP
# 56 "data/maps/VisitorCenter_BusStop/scripts.pory"
	setvar VAR_VISCEN_STATE, 1
# 58 "data/maps/VisitorCenter_BusStop/scripts.pory"
	delay 12
# 59 "data/maps/VisitorCenter_BusStop/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
# 60 "data/maps/VisitorCenter_BusStop/scripts.pory"
	release
	end


VisCen_Street_Truck::
# 67 "data/maps/VisitorCenter_BusStop/scripts.pory"
	lock
# 68 "data/maps/VisitorCenter_BusStop/scripts.pory"
	msgbox VisCen_Street_Truck_Text_0
# 70 "data/maps/VisitorCenter_BusStop/scripts.pory"
	release
	end


VisCen_Street_Sign::
# 76 "data/maps/VisitorCenter_BusStop/scripts.pory"
	lock
# 77 "data/maps/VisitorCenter_BusStop/scripts.pory"
	msgbox VisCen_Street_Sign_Text_0, MSGBOX_SIGN
# 80 "data/maps/VisitorCenter_BusStop/scripts.pory"
	release
	end


# 84 "data/maps/VisitorCenter_BusStop/scripts.pory"
Player_ExitTruck:
# 86 "data/maps/VisitorCenter_BusStop/scripts.pory"
	jump_right
# 87 "data/maps/VisitorCenter_BusStop/scripts.pory"
	walk_up
# 88 "data/maps/VisitorCenter_BusStop/scripts.pory"
	delay_16
# 88 "data/maps/VisitorCenter_BusStop/scripts.pory"
	delay_16
	step_end

# 91 "data/maps/VisitorCenter_BusStop/scripts.pory"
Mom_Approach:
# 93 "data/maps/VisitorCenter_BusStop/scripts.pory"
	walk_down
# 94 "data/maps/VisitorCenter_BusStop/scripts.pory"
	face_left
	step_end

# 97 "data/maps/VisitorCenter_BusStop/scripts.pory"
Mom_Deproach:
# 99 "data/maps/VisitorCenter_BusStop/scripts.pory"
	walk_up
# 99 "data/maps/VisitorCenter_BusStop/scripts.pory"
	walk_up
# 100 "data/maps/VisitorCenter_BusStop/scripts.pory"
	set_invisible
	step_end

VisCen_Street_Opening_Text_0:
# 41 "data/maps/VisitorCenter_BusStop/scripts.pory"
	.string "{SPEAKER NAME_MOM}{PLAYER}, we're finally here!\n"
	.string "Did you enjoy the ride?\p"
	.string "I'm still not sure why you wanted to sit\n"
	.string "with all the luggage…\p"
	.string "We have a lot of walking ahead of us,\n"
	.string "so I hope it was comfy!\p"
	.string "The other passengers are waiting inside\n"
	.string "while they get the tour all set up.\p"
	.string "We have some time before it starts.\n"
	.string "Why don't you come meet them?$"

VisCen_Street_Truck_Text_0:
# 68 "data/maps/VisitorCenter_BusStop/scripts.pory"
	.string "It's a loading truck for the luggage.\p"
	.string "It seemed a lot bigger from the inside.$"

VisCen_Street_Sign_Text_0:
# 77 "data/maps/VisitorCenter_BusStop/scripts.pory"
	.string "It's a schedule for the bus route\n"
	.string "around the Sekien region.\p"
	.string "Looks like someone drew all over it,\n"
	.string "though…$"
