/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$OnDisable
void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__OnDisable (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$OnDisable
   void 
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__OnDisable
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__OnDisable_28f8a8c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06070fe0;
  if ((bRam000000000646d78c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06072440);
    FUN_028c25b8(PTR_DAT_06072448);
    FUN_028c25b8(PTR_DAT_06072450);
    FUN_028c25b8(PTR_DAT_06072418);
    FUN_028c25b8(PTR_DAT_06072458);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646d78c = 1;
  }
  puVar3 = PTR_DAT_06072418;
  puVar1 = PTR_DAT_0606e0d8;
  lVar4 = *(long *)puVar2;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  uVar9 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x88);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 029f8b5c to 02af8b5f has its CatchHandler @ 029f8bcc */
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar3,0);
  plVar6 = (long *)System_Delegate__Remove_4ef969c(uVar9,uVar5,0);
                    /* try { // try from 029f8b70 to 02af8b83 has its CatchHandler @ 029f8ba0 */
  if (plVar6 != (long *)0x0) {
    lVar4 = *(long *)puVar1;
                    /* try { // try from 029f8b84 to 02af8c27 has its CatchHandler @ 029f87a8 */
    if (*plVar6 == lVar4) {
      plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
      *plVar7 = (long)plVar6;
      if (*plVar6 == lVar4) goto LAB_029f8bb4;
    }
                    /* catch() { ... } // from try @ 029f8b70 with catch @ 029f8ba0 */
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar6);
  }
  plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x88);
  *plVar7 = 0;
LAB_029f8bb4:
                    /* catch() { ... } // from try @ 029f88a0 with catch @ 029f8bb4 */
                    /* catch() { ... } // from try @ 029f87f4 with catch @ 029f8bb8 */
  thunk_FUN_028d9024(plVar7,plVar6);
  puVar1 = PTR_DAT_06072448;
  puVar2 = PTR_DAT_06072440;
  if (*(long *)(param_1 + 0x48) != 0) {
                    /* catch() { ... } // from try @ 029f8a38 with catch @ 029f8bc8 */
                    /* catch() { ... } // from try @ 029f8834 with catch @ 029f8bcc
                       catch() { ... } // from try @ 029f8b5c with catch @ 029f8bcc */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_06072458);
                    /* catch() { ... } // from try @ 029f897c with catch @ 029f8be8 */
                    /* catch() { ... } // from try @ 029f8918 with catch @ 029f8bec
                       catch() { ... } // from try @ 029f89e0 with catch @ 029f8bec */
    while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar1), (uVar8 & 1) != 0) {
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_38,1);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)puVar2);
    _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea__OnDisable_28f8428
              (param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

