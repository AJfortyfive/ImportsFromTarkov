class CfgPatches
{
	class IFT_MOD_Heads
	{
		units[] = {""};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Characters","DZ_Characters_Heads"};
	};
};
class CfgFaces
{
	class Default;
	class MaleUSEC1Head: Default
	{
		class Default
		{
			displayname = "$STR_CFG_FACES_Default";
			texture = "ImportsFromTarkov\IFT_Heads\USEC\data\USEC_head_1_co.paa";
			head = "MaleUSEC1Head";
			material = "ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat";
		};
		class MaleVinHead: Default{};
	};
	class MaleBOSSBigPipeHead: Default
	{
		class Default
		{
			displayname = "$STR_CFG_FACES_Default";
			texture = "ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt_co.paa";
			head = "MaleBOSSBigPipeHead";
			material = "ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat";
		};
		class MaleVinHead: Default{};
	};
};
class cfgVehicles
{
	class SurvivorBase;
	class SurvivorMale_Base;
	class Head_Default;
	class MaleUSEC1Head: Head_Default
	{
		model = "ImportsFromTarkov\IFT_Heads\USEC\IFT_USEC1_M.p3d";
		class Wounds
		{
			tex[] = {};
			mat[] = {"ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat"};
		};
		class HairHiding
		{
			class Group_Hair
			{
				simpleSelectionName[] = {"hair"};
				memberSelections[] = {"Clipping_NBC_Hood","Clipping_MotoHelmet","Clipping_FireHelmet","Clipping_ushanka","Clipping_TankerHelmet"};
			};
			class Group_Beard
			{
				simpleSelectionName[] = {"beard"};
				memberSelections[] = {"Clipping_SantasBeard","Clipping_Surgical_mask"};
			};
			class Group_HairBeard
			{
				simpleSelectionName[] = {"hair","beard"};
				memberSelections[] = {"Clipping_PumpkinHelmet","Clipping_Balaclava_3holes","Clipping_Balaclava","Clipping_GP5GasMask","Clipping_AirborneMask"};
			};
			class Group_0
			{
				simpleSelectionName[] = {"Clipping_FlatCap"};
				memberSelections[] = {"Clipping_BoonieHat","Clipping_prison_cap","Clipping_MilitaryBeret_xx","Clipping_Policecap","Clipping_OfficerHat","Clipping_Hat_leather","Clipping_CowboyHat","Clipping_BandanaHead","Clipping_SantasHat","Clipping_FlatCap","Clipping_MxHelmet"};
			};
			class Group_1
			{
				simpleSelectionName[] = {"Clipping_baseballcap"};
				memberSelections[] = {"Clipping_baseballcap","Clipping_BeanieHat"};
			};
			class Group_2
			{
				simpleSelectionName[] = {"Clipping_MedicalScrubs_Hat"};
				memberSelections[] = {"Clipping_MedicalScrubs_Hat","Clipping_RadarCap","Clipping_ZmijovkaCap","Clipping_headCover_improvised"};
			};
		};
	};
	class MaleBOSSBigPipeHead: Head_Default
	{
		model = "ImportsFromTarkov\IFT_Heads\BOSS\IFT_BOSS_BigPipe_M.p3d";
		class Wounds
		{
			tex[] = {};
			mat[] = {"ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat"};
		};
		class HairHiding
		{
			class Group_Hair
			{
				simpleSelectionName[] = {"hair"};
				memberSelections[] = {"Clipping_NBC_Hood","Clipping_MotoHelmet","Clipping_FireHelmet","Clipping_ushanka","Clipping_TankerHelmet"};
			};
			class Group_Beard
			{
				simpleSelectionName[] = {"bigpipebeard"};
				memberSelections[] = {"Clipping_SantasBeard","Clipping_Surgical_mask"};
			};
			class Group_HairBeard
			{
				simpleSelectionName[] = {"bigpipebeard"};
				memberSelections[] = {"Clipping_PumpkinHelmet","Clipping_Balaclava_3holes","Clipping_Balaclava","Clipping_GP5GasMask","Clipping_AirborneMask"};
			};
			class Group_0
			{
				simpleSelectionName[] = {"Clipping_FlatCap"};
				memberSelections[] = {"Clipping_BoonieHat","Clipping_prison_cap","Clipping_MilitaryBeret_xx","Clipping_Policecap","Clipping_OfficerHat","Clipping_Hat_leather","Clipping_CowboyHat","Clipping_BandanaHead","Clipping_SantasHat","Clipping_FlatCap","Clipping_MxHelmet"};
			};
			class Group_1
			{
				simpleSelectionName[] = {"Clipping_baseballcap"};
				memberSelections[] = {"Clipping_baseballcap","Clipping_BeanieHat"};
			};
			class Group_2
			{
				simpleSelectionName[] = {"Clipping_MedicalScrubs_Hat"};
				memberSelections[] = {"Clipping_MedicalScrubs_Hat","Clipping_RadarCap","Clipping_ZmijovkaCap","Clipping_headCover_improvised"};
			};
		};
	};
	class SurvivorM_USEC1: SurvivorMale_Base
	{
		scope = 2;
		emptyHead = "MaleUSEC1Head";
		emptyBody = "MaleRolfTorso";
		emptyLegs = "MaleRolfLegs";
		emptyFeet = "MaleRolfFeet";
		emptyGloves = "MaleRolfHands";
		faceType = "MaleUSEC1Head";
		decayedTexture = "ImportsFromTarkov\IFT_Heads\USEC\data\USEC_head_1_co.paa";
		class BloodyHands
		{
			mat_normal="dz\characters\heads\data\m_rolf\hhl_m_rolf_body_shaved.rvmat";
			mat_blood="dz\characters\heads\data\m_rolf\hhl_m_rolf_body_bloodyhands.rvmat";
		};
		class Lifespan
		{
			class Beard
			{
				mat[] = {"ImportsFromTarkov\IFT_Heads\USEC\data\USEC_head_1_co.paa","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\USEC_head_1_co.paa","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\USEC_head_1_co.paa","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\USEC_head_1_co.paa","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat"};
			};
		};
		class Wounds
		{
			tex[] = {};
			mat[] = {"ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat"};
		};
		voiceType = 2;
	};
	class SurvivorM_BigPipe: SurvivorMale_Base
	{
		scope = 2;
		emptyHead = "MaleBOSSBigPipeHead";
		emptyBody = "MaleRolfTorso";
		emptyLegs = "MaleRolfLegs";
		emptyFeet = "MaleRolfFeet";
		emptyGloves = "MaleRolfHands";
		faceType = "MaleBOSSBigPipeHead";
		decayedTexture = "ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt_co.paa";
		class BloodyHands
		{
			mat_normal="dz\characters\heads\data\m_rolf\hhl_m_rolf_body_shaved.rvmat";
			mat_blood="dz\characters\heads\data\m_rolf\hhl_m_rolf_body_bloodyhands.rvmat";
		};
		class Lifespan
		{
			class Beard
			{
				mat[] = {"ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt_co.paa","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt_co.paa","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt_co.paa","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt_co.paa","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat"};
			};
		};
		class Wounds
		{
			tex[] = {};
			mat[] = {"ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat"};
		};
		voiceType = 2;
	};
};
class CfgHeads
{
	class Default;
	class MaleUSEC1Head: Default
	{
		model = "ImportsFromTarkov\IFT_Heads\USEC\IFT_USEC1_M.p3d";
		class Wounds
		{
			tex[] = {};
			mat[] = {"ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat","ImportsFromTarkov\IFT_Heads\USEC\data\hhl_m_USEC1_head.rvmat"};
		};
	};
	class MaleBOSSBigPipeHead: Default
	{
		model = "ImportsFromTarkov\IFT_Heads\BOSS\IFT_BOSS_BigPipe_M.p3d";
		class Wounds
		{
			tex[] = {};
			mat[] = {"ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat","ImportsFromTarkov\IFT_Heads\BOSS\data\Head_boss_LH_Tt.rvmat"};
		};
	};
};
