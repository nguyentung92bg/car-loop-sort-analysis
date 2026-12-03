/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.StreakMultiplier.GrandLeagueStreakMultiplierViewObject$$SetIconSize
void _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject__SetIconSize (_GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject_o* __this, System_Nullable_Vector2__o rectSize, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.StreakMultiplier.GrandLeagueStreakMultiplierViewObject$$SetIconSize
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject__SetIconSize
   (_GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject_o*
   __this, System_Nullable_Vector2__o rectSize, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject__SetIconSize_2b7c38c
               (long param_1,ulong param_2,undefined4 param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  ulong uStack_30;
  undefined4 uStack_28;
  
  uStack_30 = param_2;
  uStack_28 = param_3;
  if ((bRam000000000646ed95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072630);
    FUN_028c25b8(PTR_DAT_06072638);
    bRam000000000646ed95 = 1;
  }
  puVar1 = PTR_DAT_06072638;
  plVar2 = *(long **)(param_1 + 0x30);
  if (plVar2 != (long *)0x0) {
    if ((param_2 & 0xff) == 0) {
                    /* WARNING: Could not recover jumptable at 0x02c7c43c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x408))(plVar2,*(undefined8 *)(*plVar2 + 0x410));
      return;
    }
    lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848(plVar2,0);
    System_Nullable_Vector2___get_Value_37dbf20(&uStack_30,*(undefined8 *)puVar1);
    if (lVar3 != 0) {
      UnityEngine_RectTransform__set_sizeDelta_5872f2c(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

