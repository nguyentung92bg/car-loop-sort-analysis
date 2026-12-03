/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$RemoveStoreListeners
void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__RemoveStoreListeners (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$RemoveStoreListeners
   void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__RemoveStoreListeners
   (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__RemoveStoreListeners_29cb698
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
  if ((bRam000000000646df39 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06077f08);
    FUN_028c25b8(PTR_DAT_06077f10);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646df39 = 1;
  }
  puVar6 = PTR_DAT_06077f08;
  puVar4 = PTR_DAT_0606e0d8;
  lVar7 = *(long *)puVar5;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
                    /* try { // try from 02acb71c to 02bcb723 has its CatchHandler @ 02acb7e4 */
  uVar11 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0xc0);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02acb738 to 02bcb73b has its CatchHandler @ 02acb7d8 */
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
                    /* try { // try from 02acb73c to 02bcb747 has its CatchHandler @ 02acb7e0 */
  plVar9 = (long *)System_Delegate__Remove_4ef969c(uVar11,uVar8,0);
  if (plVar9 == (long *)0x0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xc0);
    *plVar10 = 0;
  }
  else {
    lVar7 = *(long *)puVar4;
                    /* try { // try from 02acb758 to 02bcb773 has its CatchHandler @ 02acb7d4 */
    if (*plVar9 != lVar7) goto LAB_02acb804;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xc0);
    *plVar10 = (long)plVar9;
                    /* try { // try from 02acb774 to 02bcb7c3 has its CatchHandler @ 02acb614 */
    if (*plVar9 != lVar7) goto LAB_02acb804;
  }
  puVar6 = PTR_DAT_06077f10;
  thunk_FUN_028d9024(plVar10,plVar9);
  uVar11 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 200);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
                    /* try { // try from 02acb7c4 to 02bcb7c7 has its CatchHandler @ 02acb7dc */
                    /* try { // try from 02acb7c8 to 02bcb7cb has its CatchHandler @ 02acb7d0 */
                    /* try { // try from 02acb7cc to 02bcb7fb has its CatchHandler @ 02acb614 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acb7c8 with catch @ 02acb7d0
                        */
  plVar9 = (long *)System_Delegate__Remove_4ef969c(uVar11,uVar8,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acb758 with catch @ 02acb7d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acb738 with catch @ 02acb7d8
                        */
  if (plVar9 == (long *)0x0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 200);
    *plVar10 = 0;
code_r0x028c2564:
                    /* catch() { ... } // from try @ 02acb7fc with catch @ 02acb828 */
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
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acb7c4 with catch @ 02acb7dc
                        */
  lVar7 = *(long *)puVar4;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acb73c with catch @ 02acb7e0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acb71c with catch @ 02acb7e4
                        */
  if (*plVar9 == lVar7) {
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 200);
    *plVar10 = (long)plVar9;
                    /* try { // try from 02acb7fc to 02bcb7ff has its CatchHandler @ 02acb828 */
                    /* try { // try from 02acb800 to 02bcb837 has its CatchHandler @ 02acb614 */
    if (*plVar9 == lVar7) goto code_r0x028c2564;
  }
LAB_02acb804:
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar9);
}

