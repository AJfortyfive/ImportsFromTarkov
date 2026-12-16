// Hand poses for the IFT loot: each item uses the animation set and IK pose of the vanilla item its model was fitted to.
modded class ModItemRegisterCallbacks
{
	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("IFT_Barter_BTC", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/9v_battery.anm"); // Battery9V grip
		pType.AddItemInHandsProfileIK("IFT_Barter_COFDM", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm"); // ElectronicRepairKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_CPU", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/PunchedCard.anm"); // PunchedCard grip
		pType.AddItemInHandsProfileIK("IFT_Barter_CPUFan", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Clock.anm"); // AlarmClock_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Capacitors", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Clock.anm"); // AlarmClock_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Cat", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/spraycan.anm"); // Spraycan_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_CircuitBoard", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm"); // ElectronicRepairKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Diary", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm"); // ElectronicRepairKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Drill", "dz/anims/workspaces/player/player_main/props/player_main_1h_bandage.asi", pBehavior, "dz/anims/anm/player/ik/gear/bandage_dressing.anm"); // BandageDressing grip
		pType.AddItemInHandsProfileIK("IFT_Barter_EC", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Clock.anm"); // AlarmClock_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_ESLamp", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/spraycan.anm"); // Spraycan_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_ElectricMotor", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/protector_case.anm"); // SmallProtectorCase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_GPCoin", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/9v_battery.anm"); // Battery9V grip
		pType.AddItemInHandsProfileIK("IFT_Barter_GPSAmplifier", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Clock.anm"); // AlarmClock_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_GPU", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/book.anm"); // Book_Base grip
		pType.AddItemInHandsProfileIK("IFT_Barter_GPhone", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/cassette.anm"); // Cassette grip
		pType.AddItemInHandsProfileIK("IFT_Barter_GPhoneX", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/cassette.anm"); // Cassette grip
		pType.AddItemInHandsProfileIK("IFT_Barter_GasAnalyzer", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Detonator.anm"); // RemoteDetonator grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Gyroscope", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Clock.anm"); // AlarmClock_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_HDD", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm"); // ElectronicRepairKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Helix", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/duct_tape.anm"); // DuctTape grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Intelligence", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm"); // ElectronicRepairKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_IridiumModule", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Clock.anm"); // AlarmClock_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Kektape", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/spraycan.anm"); // Spraycan_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_LBulb", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/SmallStone.anm"); // SmallStone grip
		pType.AddItemInHandsProfileIK("IFT_Barter_LCD", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm"); // ElectronicRepairKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_LEDX", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/cassette.anm"); // Cassette grip
		pType.AddItemInHandsProfileIK("IFT_Barter_LEDX_USA", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/SmallStone.anm"); // SmallStone grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Lens", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Clock.anm"); // AlarmClock_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Lion", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/TeddyBear.anm"); // Bear_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_LootLord", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/TeddyBear.anm"); // Bear_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_MBController", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/cassette.anm"); // Cassette grip
		pType.AddItemInHandsProfileIK("IFT_Barter_MController1", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/protector_case.anm"); // SmallProtectorCase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_MGT", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/protector_case.anm"); // SmallProtectorCase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Magnet", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/duct_tape.anm"); // DuctTape grip
		pType.AddItemInHandsProfileIK("IFT_Barter_MedicalPile", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/SmallStone.anm"); // SmallStone grip
		pType.AddItemInHandsProfileIK("IFT_Barter_MedicalTools", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/book.anm"); // Book_Base grip
		pType.AddItemInHandsProfileIK("IFT_Barter_MilitaryBoard", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/cassette.anm"); // Cassette grip
		pType.AddItemInHandsProfileIK("IFT_Barter_MilitaryCable", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Clock.anm"); // AlarmClock_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Barter_MilitaryPFilter", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/AmmoBox.anm"); // AmmoBox grip
		pType.AddItemInHandsProfileIK("IFT_Barter_PSU", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/first_aid_kit.anm"); // FirstAidKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_PhasedArray", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/AmmoBox.anm"); // AmmoBox grip
		pType.AddItemInHandsProfileIK("IFT_Barter_PowerCord", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/duct_tape.anm"); // DuctTape grip
		pType.AddItemInHandsProfileIK("IFT_Barter_RAM", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/PunchedCard.anm"); // PunchedCard grip
		pType.AddItemInHandsProfileIK("IFT_Barter_RFIDReader", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/book.anm"); // Book_Base grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Relay", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm"); // ElectronicRepairKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_SAS", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm"); // ElectronicRepairKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_SDiary", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/cassette.anm"); // Cassette grip
		pType.AddItemInHandsProfileIK("IFT_Barter_SSD", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/cassette.anm"); // Cassette grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Sparkplug", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/vehicles/sparkplug.anm"); // SparkPlug grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Tetriz", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm"); // ElectronicRepairKit grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Toughbook", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/AmmoBox.anm"); // AmmoBox grip
		pType.AddItemInHandsProfileIK("IFT_Barter_USBAdapter", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/SmallStone.anm"); // SmallStone grip
		pType.AddItemInHandsProfileIK("IFT_Barter_UVLamp", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Detonator.anm"); // RemoteDetonator grip
		pType.AddItemInHandsProfileIK("IFT_Barter_VPX", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/cassette.anm"); // Cassette grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Virtex", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/cassette.anm"); // Cassette grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Wires", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/Clock.anm"); // AlarmClock_ColorBase grip
		pType.AddItemInHandsProfileIK("IFT_Quest_HDD", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/duct_tape.anm"); // DuctTape grip
	}

	override void RegisterTwoHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterTwoHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("IFT_Barter_MCConverter", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior, "dz/anims/anm/player/ik/two_handed/BatteryCar.anm"); // CarBattery grip
		pType.AddItemInHandsProfileIK("IFT_Barter_Ultralink", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior, "dz/anims/anm/player/ik/two_handed/BatteryCar.anm"); // CarBattery grip
	}
}
