/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.CustomContents.WinPanelArea$$Initialize
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_CustomContents_WinPanelArea__Initialize (_GameCore_Modules_GrandMode_Scripts_UI_Panels_CustomContents_WinPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.CustomContents.WinPanelArea$$Initialize
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_CustomContents_WinPanelArea__Initialize
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_CustomContents_WinPanelArea_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_CustomContents_WinPanelArea__Initialize_2b8478c
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_060724a0;
  if ((bRam000000000646eddc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646eddc = 1;
  }
  lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
  if (((lVar4 != 0) &&
      (lVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar4),
      lVar3 != 0)) && (lVar3 = *(long *)(lVar3 + 0x80), lVar3 != 0)) {
    lVar5 = *(long *)(param_1 + 0x40);
    iVar1 = *(int *)(lVar3 + 0x14);
    if (*(int *)(lVar3 + 0x10) <= *(int *)(lVar3 + 0x14)) {
      iVar1 = *(int *)(lVar3 + 0x10);
    }
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_28,iVar1,*(undefined8 *)PTR_DAT_0606d978);
    if (lVar5 != 0) {
      _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__Animate_2b82178
                (_UNK_012b5b14,lVar5,uStack_28,0,0);
      _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__UpdateLastSeenStreakIndex_2b84858
                (lVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

