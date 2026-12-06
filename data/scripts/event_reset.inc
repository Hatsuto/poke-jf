EventScript_EventReset::
	setflag FLAG_SCENE_TEMP
	call_if_between VAR_INNERTHYME_STATE, 18, 32, EventReset_ThymeForest
	return

@ Seed hunting events, possible to whiteout to Trevenant or before/during Grunt battle
EventReset_ThymeForest:
	goto_if_eq VAR_INNERTHYME_STATE, 18, EventReset_ThymeForest_Trevenant
	goto_if_ge VAR_INNERTHYME_STATE, 20, EventReset_ThymeForest_SeedPick
	return

EventReset_ThymeForest_Trevenant:
	clearflag FLAG_THYME_FOREST_SENTRET_HIDE_1
	return

EventReset_ThymeForest_SeedPick:
	clearflag FLAG_THYME_FOREST_SEED
	setflag FLAG_THYME_GRUNT
	setvar VAR_INNERTHYME_STATE, 20
	return
