InnerThyme_House1_MapScripts::
	.byte 0


InnerThyme_HouseLady::
# 5 "data/maps/InnerThyme_House1/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, InnerThyme_HouseLady_1
# 13 "data/maps/InnerThyme_House1/scripts.pory"
	msgbox InnerThyme_HouseLady_Text_1, MSGBOX_NPC
	return

InnerThyme_HouseLady_1:
# 7 "data/maps/InnerThyme_House1/scripts.pory"
	msgbox InnerThyme_HouseLady_Text_0, MSGBOX_NPC
	return


InnerThyme_HouseMan::
# 21 "data/maps/InnerThyme_House1/scripts.pory"
	goto_if_set FLAG_BADGE01_GET, InnerThyme_HouseMan_1
# 27 "data/maps/InnerThyme_House1/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0xA0
	goto_if_ge InnerThyme_HouseMan_2
# 27 "data/maps/InnerThyme_House1/scripts.pory"
	compare VAR_INNERTHYME_STATE, 0xC0
	goto_if_lt InnerThyme_HouseMan_2
# 37 "data/maps/InnerThyme_House1/scripts.pory"
	msgbox InnerThyme_HouseMan_Text_2, MSGBOX_NPC
	return

InnerThyme_HouseMan_1:
# 23 "data/maps/InnerThyme_House1/scripts.pory"
	msgbox InnerThyme_HouseMan_Text_0, MSGBOX_NPC
	return

InnerThyme_HouseMan_2:
# 29 "data/maps/InnerThyme_House1/scripts.pory"
	msgbox InnerThyme_HouseMan_Text_1, MSGBOX_NPC
	return


InnerThyme_HouseLady_Text_0:
# 7 "data/maps/InnerThyme_House1/scripts.pory"
	.string "Not many your age come this deep into\n"
	.string "the forest by themselves.\p"
	.string "You must really love nature!$"

InnerThyme_HouseLady_Text_1:
# 13 "data/maps/InnerThyme_House1/scripts.pory"
	.string "It may be best for you to run along,\n"
	.string "hun.\p"
	.string "Please mind the forest paths.$"

InnerThyme_HouseMan_Text_0:
# 23 "data/maps/InnerThyme_House1/scripts.pory"
	.string "If Leader Teryn has no issue with you,\n"
	.string "neither do I.\p"
	.string "Besides, if we didn't welcome visitors,\n"
	.string "we'd just lock our doors!$"

InnerThyme_HouseMan_Text_1:
# 29 "data/maps/InnerThyme_House1/scripts.pory"
	.string "What's that? Magic Seeds?\p"
	.string "Hogwash… nothing magical about them,\n"
	.string "to us folk, anyway.\p"
	.string "{COLOR BLUE}Ask any of the Aroma Ladies{COLOR DARK_GRAY}, they'll tell\n"
	.string "you all about 'em.$"

InnerThyme_HouseMan_Text_2:
# 37 "data/maps/InnerThyme_House1/scripts.pory"
	.string "An outsider, are you?\p"
	.string "I can tell, your type loves to just walk\n"
	.string "in on private property.\p"
	.string "I suppose you have no ill intent, but\n"
	.string "one your age best watch themselves.$"
