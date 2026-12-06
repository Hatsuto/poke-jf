EventScript_EventReset::
	setflag FLAG_SCENE_TEMP
	call_if_between VAR_INNERTHYME_STATE, 21, 32, EventReset_ThymeForest
	return

EventReset_ThymeForest:
	clearflag FLAG_THYME_FOREST_SEED
	setflag FLAG_THYME_GRUNT
	setvar VAR_INNERTHYME_STATE, 20
	return
