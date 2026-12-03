/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.StraightProgressionBarView$$InitializeUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__InitializeUI (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView_o* __this, int32_t scoreFrom, int32_t scoreTo, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.StraightProgressionBarView$$InitializeUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__InitializeUI
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView_o*
   __this, int32_t scoreFrom, int32_t scoreTo, float duration, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__InitializeUI_2a9a530
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607c1e0;
  if ((bRam000000000646e618 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c1e0);
    bRam000000000646e618 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_2;
  thunk_FUN_028d9024(&uStack_68,param_2);
  uStack_60 = CONCAT44(param_4,param_3);
  uStack_58 = CONCAT44(uStack_58._4_4_,param_1);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__InitializeUI_d__8__MoveNext_2a9a7f8
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

