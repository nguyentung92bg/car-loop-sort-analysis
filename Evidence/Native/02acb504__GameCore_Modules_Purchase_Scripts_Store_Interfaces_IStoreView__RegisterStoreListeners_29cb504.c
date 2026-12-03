/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$RegisterStoreListeners
void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__RegisterStoreListeners (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$RegisterStoreListeners
   void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__RegisterStoreListeners
   (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__RegisterStoreListeners_29cb504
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
                    /* catch() { ... } // from try @ 02acb4e0 with catch @ 02acb50c */
                    /* try { // try from 02acb51c to 02bcb523 has its CatchHandler @ 02acb538 */
                    /* try { // try from 02acb524 to 02bcb52f has its CatchHandler @ 02acb1b0 */
  if ((bRam000000000646df38 & 1) == 0) {
                    /* try { // try from 02acb530 to 02bcb537 has its CatchHandler @ 02acb538 */
    FUN_028c25b8(PTR_DAT_0606e0d8);
                    /* catch() { ... } // from try @ 02acb51c with catch @ 02acb538
                       catch() { ... } // from try @ 02acb530 with catch @ 02acb538 */
    FUN_028c25b8(PTR_DAT_06077f08);
    FUN_028c25b8(PTR_DAT_06077f10);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646df38 = 1;
  }
  puVar6 = PTR_DAT_06077f08;
  puVar4 = PTR_DAT_0606e0d8;
  lVar7 = *(long *)puVar5;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0xc0);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
  plVar9 = (long *)System_Delegate__Combine_4ef94a4(uVar11,uVar8,0);
  if (plVar9 == (long *)0x0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xc0);
    *plVar10 = 0;
  }
  else {
    lVar7 = *(long *)puVar4;
    if (*plVar9 != lVar7) goto LAB_02acb670;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xc0);
    *plVar10 = (long)plVar9;
    if (*plVar9 != lVar7) goto LAB_02acb670;
  }
  puVar6 = PTR_DAT_06077f10;
  thunk_FUN_028d9024(plVar10,plVar9);
                    /* try { // try from 02acb614 to 02bcb71b has its CatchHandler @ 02acb614
                       catch() { ... } // from try @ 02acb614 with catch @ 02acb614
                       catch() { ... } // from try @ 02acb774 with catch @ 02acb614
                       catch() { ... } // from try @ 02acb7cc with catch @ 02acb614
                       catch() { ... } // from try @ 02acb800 with catch @ 02acb614
                       catch() { ... } // from try @ 02acb840 with catch @ 02acb614 */
  uVar11 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 200);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
  plVar9 = (long *)System_Delegate__Combine_4ef94a4(uVar11,uVar8,0);
  if (plVar9 == (long *)0x0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 200);
    *plVar10 = 0;
code_r0x028c2564:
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
  lVar7 = *(long *)puVar4;
  if (*plVar9 == lVar7) {
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 200);
    *plVar10 = (long)plVar9;
    if (*plVar9 == lVar7) goto code_r0x028c2564;
  }
LAB_02acb670:
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar9);
}

