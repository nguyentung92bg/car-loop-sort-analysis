/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$GetRoundCars
UnityEngine_Transform_array* _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__GetRoundCars (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, int32_t round, int32_t lineWidth, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$GetRoundCars
   UnityEngine_Transform_array*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__GetRoundCars
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   int32_t round, int32_t lineWidth, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__GetRoundCars_2a6bdc8
          (long param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_0607b690;
  if ((bRam000000000646e4a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b690);
    bRam000000000646e4a8 = 1;
  }
  uVar2 = FUN_028c269c(*(undefined8 *)puVar1,param_3);
  System_Array__Copy_4ed5c64(*(undefined8 *)(param_1 + 0x40),param_3 * param_2,uVar2,0,param_3,0);
  return uVar2;
}

