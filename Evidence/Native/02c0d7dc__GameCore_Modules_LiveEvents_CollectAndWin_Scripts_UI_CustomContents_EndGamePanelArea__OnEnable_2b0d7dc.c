/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.CustomContents.EndGamePanelArea$$OnEnable
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea__OnEnable (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.CustomContents.EndGamePanelArea$$OnEnable
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea__OnEnable
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_CustomContents_EndGamePanelArea__OnEnable_2b0d7dc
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
                    /* try { // try from 02c0d7f4 to 02d0d7fb has its CatchHandler @ 02c0d87c */
  if ((bRam000000000646e9b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
                    /* try { // try from 02c0d818 to 02d0d81f has its CatchHandler @ 02c0d880 */
    FUN_028c25b8(PTR_DAT_0607dea8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e9b1 = 1;
  }
  puVar6 = PTR_DAT_0607dea8;
  puVar4 = PTR_DAT_0606e0d8;
                    /* try { // try from 02c0d830 to 02d0d83b has its CatchHandler @ 02c0d86c */
  lVar7 = *(long *)puVar5;
                    /* try { // try from 02c0d83c to 02d0d85b has its CatchHandler @ 02c0d728 */
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
                    /* try { // try from 02c0d85c to 02d0d85f has its CatchHandler @ 02c0d878 */
  uVar11 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x88);
                    /* try { // try from 02c0d860 to 02d0d863 has its CatchHandler @ 02c0d874 */
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02c0d864 to 02d0d867 has its CatchHandler @ 02c0d870 */
                    /* try { // try from 02c0d868 to 02d0d89b has its CatchHandler @ 02c0d728 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c0d830 with catch @ 02c0d86c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c0d864 with catch @ 02c0d870
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c0d860 with catch @ 02c0d874
                        */
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c0d85c with catch @ 02c0d878
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c0d7f4 with catch @ 02c0d87c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c0d818 with catch @ 02c0d880
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c0d7d8 with catch @ 02c0d884
                        */
  plVar9 = (long *)System_Delegate__Remove_4ef969c(uVar11,uVar8,0);
  if (plVar9 == (long *)0x0) {
                    /* catch() { ... } // from try @ 02c0d89c with catch @ 02c0d8c0 */
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
    *plVar10 = 0;
  }
  else {
    lVar7 = *(long *)puVar4;
                    /* try { // try from 02c0d89c to 02d0d89f has its CatchHandler @ 02c0d8c0 */
    if (*plVar9 != lVar7) goto LAB_02c0d938;
                    /* try { // try from 02c0d8a0 to 02d0d8c7 has its CatchHandler @ 02c0d728 */
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
    *plVar10 = (long)plVar9;
    if (*plVar9 != lVar7) goto LAB_02c0d938;
  }
                    /* try { // try from 02c0d8c8 to 02d0d8cf has its CatchHandler @ 02c0d8e4 */
  thunk_FUN_028d9024(plVar10,plVar9);
                    /* try { // try from 02c0d8d0 to 02d0d8db has its CatchHandler @ 02c0d728 */
                    /* try { // try from 02c0d8dc to 02d0d8e3 has its CatchHandler @ 02c0d8e4 */
  uVar11 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x88);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c0d8c8 with catch @ 02c0d8e4
                       catch(type#2 @ 00000000) { ... } // from try @ 02c0d8dc with catch @ 02c0d8e4
                        */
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
LAB_02c0d938:
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar9);
}

