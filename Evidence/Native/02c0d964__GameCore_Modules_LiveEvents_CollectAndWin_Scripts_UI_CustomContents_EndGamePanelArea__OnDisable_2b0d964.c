/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.CustomContents.EndGamePanelArea$$OnDisable
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea__OnDisable (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.CustomContents.EndGamePanelArea$$OnDisable
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea__OnDisable
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea__OnDisable_2b0d964
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  
  puVar5 = PTR_DAT_06070fe0;
  if ((bRam000000000646e9b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607dea8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e9b2 = 1;
  }
  puVar6 = PTR_DAT_0607dea8;
  puVar4 = PTR_DAT_0606e0d8;
  lVar7 = *(long *)puVar5;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x88);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
  plVar9 = (long *)System_Delegate__Remove_4ef969c(uVar11,uVar8,0);
  if (plVar9 != (long *)0x0) {
    lVar7 = *(long *)puVar4;
    if (*plVar9 == lVar7) {
      plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
      *plVar10 = (long)plVar9;
      if (*plVar9 == lVar7) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar9);
  }
  plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
  *plVar10 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

