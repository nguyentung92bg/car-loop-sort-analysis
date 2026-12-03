/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$OnEnable
void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__OnEnable (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$OnEnable
   void 
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__OnEnable
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__OnEnable_28f8568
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
  
                    /* try { // try from 029f8568 to 02af8597 has its CatchHandler @ 029f8768 */
  puVar5 = PTR_DAT_06070fe0;
  if ((bRam000000000646d78a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06072418);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646d78a = 1;
  }
  puVar6 = PTR_DAT_06072418;
  puVar4 = PTR_DAT_0606e0d8;
  lVar7 = *(long *)puVar5;
                    /* try { // try from 029f85cc to 02af861b has its CatchHandler @ 029f876c */
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x88);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
  plVar9 = (long *)System_Delegate__Remove_4ef969c(uVar11,uVar8,0);
  if (plVar9 == (long *)0x0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
    *plVar10 = 0;
  }
  else {
    lVar7 = *(long *)puVar4;
    if (*plVar9 != lVar7) goto LAB_029f86c4;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
    *plVar10 = (long)plVar9;
    if (*plVar9 != lVar7) goto LAB_029f86c4;
  }
  thunk_FUN_028d9024(plVar10,plVar9);
  uVar11 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
                    /* try { // try from 029f866c to 02af8747 has its CatchHandler @ 029f8764 */
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
  plVar9 = (long *)System_Delegate__Combine_4ef94a4(uVar11,uVar8,0);
  if (plVar9 == (long *)0x0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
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
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
    *plVar10 = (long)plVar9;
    if (*plVar9 == lVar7) goto code_r0x028c2564;
  }
LAB_029f86c4:
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar9);
}

