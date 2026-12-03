/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.StraightProgressionBarView$$GetInnerText
System_String_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__GetInnerText (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView_o* __this, int32_t currentValue, int32_t max, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.StraightProgressionBarView$$GetInnerText
   System_String_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__GetInnerText
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView_o*
   __this, int32_t currentValue, int32_t max, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__GetInnerText_2a9a624
          (undefined8 param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  if ((bRam000000000646e619 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646e619 = 1;
  }
  if (param_3 == 0) {
    uVar1 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  else {
    uVar1 = System_Int32__ToString_4eb01e8(&uStack_14,0);
  }
  return uVar1;
}

