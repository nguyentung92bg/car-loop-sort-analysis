/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$RemoveRegisteredListenersConditionally
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__RemoveRegisteredListenersConditionally (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$RemoveRegisteredListenersConditionally
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__RemoveRegisteredListenersConditionally
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__RemoveRegisteredListenersConditionally_2b07118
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
  if ((bRam000000000646e96a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a58);
    FUN_028c25b8(PTR_DAT_0607dd58);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e96a = 1;
  }
  puVar6 = PTR_DAT_0607dd58;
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
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
                    /* try { // try from 02c07214 to 02d072df has its CatchHandler @ 02c07214
                       catch() { ... } // from try @ 02c07214 with catch @ 02c07214
                       catch() { ... } // from try @ 02c07308 with catch @ 02c07214
                       catch() { ... } // from try @ 02c0733c with catch @ 02c07214
                       catch() { ... } // from try @ 02c07368 with catch @ 02c07214
                       catch() { ... } // from try @ 02c073a8 with catch @ 02c07214 */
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

