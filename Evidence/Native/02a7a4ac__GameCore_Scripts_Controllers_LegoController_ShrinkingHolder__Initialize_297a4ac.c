/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$Initialize
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__Initialize (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$Initialize
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__Initialize
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this,
   _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__Initialize_297a4ac
               (long param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  
  if ((bRam000000000646dc3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_060760e0);
    bRam000000000646dc3b = 1;
  }
  puVar5 = PTR_DAT_060760e0;
  puVar4 = PTR_DAT_06071578;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x22c) = uVar6;
  *(undefined8 *)(param_1 + 0x244) = 0;
  *(undefined1 *)(param_1 + 0x23c) = 0;
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__Initialize_2975988(param_1,param_2);
  uVar6 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetOccupiedCellCount_297a658
                    (param_1);
  *(undefined4 *)(param_1 + 0x234) = uVar6;
  uVar6 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__GetFilledRowCount_297a7f0
                    (param_1);
  *(undefined4 *)(param_1 + 0x238) = uVar6;
  plVar9 = (long *)(param_1 + 0x40);
  lVar10 = *plVar9;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_int____ctor_368824c(uVar7,param_1,*(undefined8 *)puVar5,0);
  lVar10 = System_Delegate__Remove_4ef969c(lVar10,uVar7,0);
  if (lVar10 == 0) {
    lVar8 = 0;
    *plVar9 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar10,uVar7);
    if (lVar8 == 0) {
LAB_02a7a5a8:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar10,uVar7);
    }
    *plVar9 = lVar8;
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar10,uVar7);
    if (lVar8 == 0) goto LAB_02a7a5a8;
  }
  thunk_FUN_028d9024(plVar9,lVar8);
  uVar11 = *(undefined8 *)(param_1 + 0x40);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_int____ctor_368824c(uVar7,param_1,*(undefined8 *)puVar5,0);
  lVar10 = System_Delegate__Combine_4ef94a4(uVar11,uVar7,0);
  if (lVar10 != 0) {
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar10,uVar7);
    if (lVar8 != 0) {
      *plVar9 = lVar8;
      uVar7 = *(undefined8 *)puVar4;
      lVar8 = thunk_FUN_0287a254(lVar10,uVar7);
      if (lVar8 != 0) goto code_r0x028c2564;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar10,uVar7);
  }
  *plVar9 = 0;
code_r0x028c2564:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

