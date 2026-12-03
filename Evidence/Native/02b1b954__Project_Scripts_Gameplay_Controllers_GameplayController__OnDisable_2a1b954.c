/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$OnDisable
void _Project_Scripts_Gameplay_Controllers_GameplayController__OnDisable (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$OnDisable
   void _Project_Scripts_Gameplay_Controllers_GameplayController__OnDisable
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__OnDisable_2a1b954(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  
  puVar5 = PTR_DAT_060717b8;
  if ((bRam000000000646e1f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739f8);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06079ca8);
    FUN_028c25b8(PTR_DAT_06079cb0);
    FUN_028c25b8(PTR_DAT_06079cb8);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646e1f8 = 1;
  }
  puVar6 = PTR_DAT_06079cb0;
  puVar4 = PTR_DAT_0606e0d8;
  lVar8 = *(long *)puVar5;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar5;
  }
  uVar13 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x30);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar9,param_1,*(undefined8 *)puVar6,0);
  plVar10 = (long *)System_Delegate__Remove_4ef969c(uVar13,uVar9,0);
  if (plVar10 == (long *)0x0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
    *plVar11 = 0;
  }
  else {
    lVar8 = *(long *)puVar4;
    if (*plVar10 != lVar8) goto LAB_02b1bb7c;
    plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
    *plVar11 = (long)plVar10;
    if (*plVar10 != lVar8) goto LAB_02b1bb7c;
  }
  puVar7 = PTR_DAT_06079ca8;
  puVar6 = PTR_DAT_060739f8;
  thunk_FUN_028d9024(plVar11,plVar10);
  uVar13 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x38);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Action_Int32Enum____ctor_3688300(uVar9,param_1,*(undefined8 *)puVar7,0);
  lVar8 = System_Delegate__Remove_4ef969c(uVar13,uVar9,0);
  if (lVar8 == 0) {
    lVar12 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x38);
    *plVar10 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar6;
    lVar12 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x38);
    *plVar10 = lVar12;
    uVar9 = *(undefined8 *)puVar6;
    lVar12 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
  puVar6 = PTR_DAT_06079cb8;
  thunk_FUN_028d9024(plVar10,lVar12);
  uVar13 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar9,param_1,*(undefined8 *)puVar6,0);
  plVar10 = (long *)System_Delegate__Remove_4ef969c(uVar13,uVar9,0);
  if (plVar10 == (long *)0x0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
    *plVar11 = 0;
LAB_02b1bb90:
    thunk_FUN_028d9024(plVar11,plVar10);
    plVar10 = (long *)(param_1 + 0x68);
    if (*plVar10 != 0) {
      _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__Shutdown_2b5e39c(*plVar10,0);
    }
    *plVar10 = 0;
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
  lVar8 = *(long *)puVar4;
  if (*plVar10 == lVar8) {
    plVar11 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
    *plVar11 = (long)plVar10;
    if (*plVar10 == lVar8) goto LAB_02b1bb90;
  }
LAB_02b1bb7c:
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar10);
}

