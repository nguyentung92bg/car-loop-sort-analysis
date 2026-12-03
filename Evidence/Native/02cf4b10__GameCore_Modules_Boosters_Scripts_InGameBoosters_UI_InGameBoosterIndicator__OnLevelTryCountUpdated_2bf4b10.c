/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnLevelTryCountUpdated
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnLevelTryCountUpdated (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, int32_t tryCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnLevelTryCountUpdated
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnLevelTryCountUpdated
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, int32_t
   tryCount, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnLevelTryCountUpdated_2bf4b10
               (long *param_1,int param_2)

{
  undefined *puVar1;
  ulong uVar2;
  
  if ((bRam000000000646f173 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f173 = 1;
  }
  if (0 < param_2) {
    uVar2 = (**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
    puVar1 = PTR_DAT_06070f10;
    if ((uVar2 & 1) == 0) {
      if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
LAB_02cf4bd0:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x400,0);
      if ((uVar2 & 1) == 0) {
        if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02cf4bd0;
        uVar2 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                          (**(long **)(*(long *)puVar1 + 0xb8),0x200,0);
        if ((uVar2 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x02cf4bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_1 + 0x2d8))(param_1,*(undefined8 *)(*param_1 + 0x2e0));
          return;
        }
      }
    }
  }
  return;
}

