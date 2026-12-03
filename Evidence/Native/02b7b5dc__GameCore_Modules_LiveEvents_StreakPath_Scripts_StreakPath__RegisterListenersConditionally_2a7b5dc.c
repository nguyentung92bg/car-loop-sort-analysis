/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$RegisterListenersConditionally
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__RegisterListenersConditionally (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$RegisterListenersConditionally
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__RegisterListenersConditionally
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__RegisterListenersConditionally_2a7b5dc
               (long *param_1)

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
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  
  puVar6 = PTR_DAT_0607baa0;
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646e516 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739f8);
    FUN_028c25b8(PTR_DAT_06072a58);
    FUN_028c25b8(PTR_DAT_0607baa0);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607baa8);
    FUN_028c25b8(PTR_DAT_0607bab0);
    bRam000000000646e516 = 1;
  }
  puVar7 = PTR_DAT_0607baa8;
  puVar5 = PTR_DAT_06072a58;
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___RegisterListenersConditionally_45c454c
            (param_1,*(undefined8 *)puVar6);
  (**(code **)(*param_1 + 0x4d8))(param_1,*(undefined8 *)(*param_1 + 0x4e0));
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x68);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_InventoryItemChangeInfo____ctor_3688788(uVar9,param_1,*(undefined8 *)puVar7,0);
  lVar8 = System_Delegate__Combine_4ef94a4(uVar11,uVar9,0);
  if (lVar8 == 0) {
    lVar10 = 0;
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
    *plVar12 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) goto LAB_02b7b824;
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
    *plVar12 = lVar10;
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
  puVar5 = PTR_DAT_0607bab0;
  puVar6 = PTR_DAT_060739f8;
  puVar4 = PTR_DAT_060717b8;
                    /* try { // try from 02b7b740 to 02c7b92f has its CatchHandler @ 02b7b740
                       catch() { ... } // from try @ 02b7b740 with catch @ 02b7b740
                       catch() { ... } // from try @ 02b7b9d4 with catch @ 02b7b740
                       catch() { ... } // from try @ 02b7ba68 with catch @ 02b7b740
                       catch() { ... } // from try @ 02b7ba70 with catch @ 02b7b740
                       catch() { ... } // from try @ 02b7bb10 with catch @ 02b7b740 */
  thunk_FUN_028d9024(plVar12,lVar10);
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x38);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Action_Int32Enum____ctor_3688300(uVar9,param_1,*(undefined8 *)puVar5,0);
  lVar8 = System_Delegate__Combine_4ef94a4(uVar11,uVar9,0);
  if (lVar8 == 0) {
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar12 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar6;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar12 = lVar10;
    uVar9 = *(undefined8 *)puVar6;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
LAB_02b7b824:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

