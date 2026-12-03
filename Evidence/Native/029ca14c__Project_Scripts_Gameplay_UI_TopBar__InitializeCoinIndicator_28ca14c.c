/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$InitializeCoinIndicator
void _Project_Scripts_Gameplay_UI_TopBar__InitializeCoinIndicator (_Project_Scripts_Gameplay_UI_TopBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$InitializeCoinIndicator
   void _Project_Scripts_Gameplay_UI_TopBar__InitializeCoinIndicator
   (_Project_Scripts_Gameplay_UI_TopBar_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_UI_TopBar__InitializeCoinIndicator_28ca14c(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar4 = PTR_DAT_060713b8;
  if ((bRam000000000646d59b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060713c0);
    FUN_028c25b8(PTR_DAT_060713b8);
    bRam000000000646d59b = 1;
  }
  lVar5 = *(long *)puVar4;
  lVar7 = *(long *)(param_1 + 0x60);
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar4;
  }
  lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x10);
  if (lVar8 == 0) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar4;
    }
    uVar9 = **(undefined8 **)(lVar5 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(lVar8,uVar9,*(undefined8 *)PTR_DAT_060713c0,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
    *plVar6 = lVar8;
    thunk_FUN_028d9024(plVar6,lVar8);
  }
  if (lVar7 != 0) {
    plVar6 = (long *)(lVar7 + 0x38);
    *plVar6 = lVar8;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar6 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

