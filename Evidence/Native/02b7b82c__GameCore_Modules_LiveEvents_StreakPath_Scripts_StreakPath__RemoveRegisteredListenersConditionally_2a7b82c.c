/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$RemoveRegisteredListenersConditionally
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__RemoveRegisteredListenersConditionally (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$RemoveRegisteredListenersConditionally
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__RemoveRegisteredListenersConditionally
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__RemoveRegisteredListenersConditionally_2a7b82c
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
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646e517 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739f8);
    FUN_028c25b8(PTR_DAT_06072a58);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607baa8);
    FUN_028c25b8(PTR_DAT_0607bab0);
    bRam000000000646e517 = 1;
  }
  puVar6 = PTR_DAT_0607baa8;
  puVar5 = PTR_DAT_06072a58;
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x68);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_InventoryItemChangeInfo____ctor_3688788(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
    lVar9 = 0;
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) goto LAB_02b7ba40;
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
                    /* try { // try from 02b7b930 to 02c7b957 has its CatchHandler @ 02b7ba88 */
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  puVar6 = PTR_DAT_0607bab0;
  puVar5 = PTR_DAT_060739f8;
  puVar4 = PTR_DAT_060717b8;
  thunk_FUN_028d9024(plVar11,lVar9);
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x38);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02b7b990 to 02c7b9b7 has its CatchHandler @ 02b7ba84 */
  System_Action_Int32Enum____ctor_3688300(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
                    /* try { // try from 02b7b9cc to 02c7b9d3 has its CatchHandler @ 02b7ba7c */
                    /* try { // try from 02b7b9d4 to 02c7ba63 has its CatchHandler @ 02b7b740 */
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
LAB_02b7ba40:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

