InnerThyme_House2_MapScripts::
	.byte 0


InnerThyme_OldMan::
# 5 "data/maps/InnerThyme_House2/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, InnerThyme_OldMan_1
# 11 "data/maps/InnerThyme_House2/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0x10
	goto_if_ge InnerThyme_OldMan_4
InnerThyme_OldMan_3:
# 21 "data/maps/InnerThyme_House2/scripts.pory"
	msgbox InnerThyme_OldMan_Text_2, MSGBOX_NPC
	return

InnerThyme_OldMan_1:
# 7 "data/maps/InnerThyme_House2/scripts.pory"
	msgbox InnerThyme_OldMan_Text_0, MSGBOX_NPC
	return

InnerThyme_OldMan_2:
# 13 "data/maps/InnerThyme_House2/scripts.pory"
	msgbox InnerThyme_OldMan_Text_1, MSGBOX_NPC
	return

InnerThyme_OldMan_4:
# 11 "data/maps/InnerThyme_House2/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0xC0
	goto_if_lt InnerThyme_OldMan_2
	goto InnerThyme_OldMan_3


InnerThyme_OldLady::
# 29 "data/maps/InnerThyme_House2/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, InnerThyme_OldLady_1
# 37 "data/maps/InnerThyme_House2/scripts.pory"
	msgbox InnerThyme_OldLady_Text_1, MSGBOX_NPC
	return

InnerThyme_OldLady_1:
# 31 "data/maps/InnerThyme_House2/scripts.pory"
	msgbox InnerThyme_OldLady_Text_0, MSGBOX_NPC
	return


InnerThyme_OldMan_Text_0:
# 7 "data/maps/InnerThyme_House2/scripts.pory"
	.string "That Leader of ours is a young'un, but\n"
	.string "he's respectful as they come.\p"
	.string "Lets outsiders in too often, but he\n"
	.string "cares for nature as much as any elder.$"

InnerThyme_OldMan_Text_1:
# 13 "data/maps/InnerThyme_House2/scripts.pory"
	.string "Young ones like you are always messing\n"
	.string "about the forest.\p"
	.string "Riling up the birds, shakin' down the\n"
	.string "trees, like it's all some treasure hunt.$"

InnerThyme_OldMan_Text_2:
# 21 "data/maps/InnerThyme_House2/scripts.pory"
	.string "The children of these woods know how to\n"
	.string "respect nature.\p"
	.string "Us elders make sure of that!$"

InnerThyme_OldLady_Text_0:
# 31 "data/maps/InnerThyme_House2/scripts.pory"
	.string "Our daughter isn't like to show it, but\n"
	.string "she enjoys meeting outsiders.\p"
	.string "Some day, she might take on the Sekien\n"
	.string "League just like you.$"

InnerThyme_OldLady_Text_1:
# 37 "data/maps/InnerThyme_House2/scripts.pory"
	.string "If you've come this far, you must be\n"
	.string "here to see our Leader.\p"
	.string "There's no problem with that, as long as\n"
	.string "you're not here for trouble.$"
