/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.StreakMultiplier.GrandLeagueStreakMultiplierViewInfoCatalog$$GetStreakIndicatorBadge
UnityEngine_Sprite_o* _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewInfoCatalog__GetStreakIndicatorBadge (_GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewInfoCatalog_o* __this, int32_t streakIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.StreakMultiplier.GrandLeagueStreakMultiplierViewInfoCatalog$$GetStreakIndicatorBadge
   UnityEngine_Sprite_o*
   _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewInfoCatalog__GetStreakIndicatorBadge
   (_GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewInfoCatalog_o*
   __this, int32_t streakIndex, const MethodInfo* method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewInfoCatalog__GetStreakIndicatorBadge_2b7c064
          (long param_1,uint param_2)

{
  long lVar1;
  
  if ((bRam000000000646ed92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060801f8);
    FUN_028c25b8(PTR_DAT_06080200);
    bRam000000000646ed92 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x18);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar1 + 0x18) <= (int)param_2) {
    param_2 = *(int *)(lVar1 + 0x18) - 1;
  }
  param_2 = param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU);
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,param_2,*(undefined8 *)PTR_DAT_06080200);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 != 0) {
    if (param_2 < *(uint *)(lVar1 + 0x18)) {
      return *(undefined8 *)(lVar1 + (long)(int)param_2 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

