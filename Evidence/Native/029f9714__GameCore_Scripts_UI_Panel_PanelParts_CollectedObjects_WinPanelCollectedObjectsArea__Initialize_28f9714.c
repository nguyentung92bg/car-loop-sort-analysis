/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.WinPanelCollectedObjectsArea$$Initialize
void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__Initialize (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029f9974) */
/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.WinPanelCollectedObjectsArea$$Initialize
   void 
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__Initialize
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__Initialize_28f9714
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  if ((bRam000000000646d795 & 1) == 0) {
                    /* try { // try from 029f973c to 02af977b has its CatchHandler @ 029f9844 */
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06072420);
    FUN_028c25b8(PTR_DAT_06072428);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06072430);
    bRam000000000646d795 = 1;
  }
                    /* try { // try from 029f977c to 02af986b has its CatchHandler @ 029f93b4 */
  plVar4 = (long *)_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__GetCollectedObjectsInSuccessPanel_2d2ae08
                             (0);
  if (plVar4 != (long *)0x0) {
    lVar6 = *plVar4;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06072420) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_029f97dc;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06072420,0);
LAB_029f97dc:
    puVar1 = PTR_DAT_0606da20;
    plVar4 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
    puVar3 = PTR_DAT_06072428;
    puVar2 = PTR_DAT_0606e130;
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar6 = *plVar4;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                    /* catch() { ... } // from try @ 029f9614 with catch @ 029f9848 */
                    /* catch() { ... } // from try @ 029f94ec with catch @ 029f984c */
                    /* catch() { ... } // from try @ 029f9588 with catch @ 029f9850 */
            puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_029f9854;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
                    /* catch() { ... } // from try @ 029f96a0 with catch @ 029f9840 */
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0);
                    /* catch() { ... } // from try @ 029f973c with catch @ 029f9844 */
LAB_029f9854:
      uVar7 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if ((uVar7 & 1) == 0) goto LAB_029f98d4;
      lVar6 = *plVar4;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
                    /* try { // try from 029f9874 to 02af990f has its CatchHandler @ 029f9874
                       catch() { ... } // from try @ 029f9874 with catch @ 029f9874
                       catch() { ... } // from try @ 029f9b8c with catch @ 029f9874 */
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
            puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_029f98b0;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar3,0);
LAB_029f98b0:
      (*(code *)*puVar5)(&uStack_48,plVar4,puVar5[1]);
      _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea__CreateCurrencyObject_28f8244
                (param_1,uStack_48,uStack_40,uStack_38);
    } while( true );
  }
  goto LAB_029f996c;
LAB_029f98d4:
  if (plVar4 != (long *)0x0) {
    lVar6 = *plVar4;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_029f9928;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
                    /* try { // try from 029f9910 to 02af9923 has its CatchHandler @ 029f9c08 */
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_029f9928:
    (*(code *)*puVar5)(plVar4,puVar5[1]);
  }
  _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__SortCurrencyObjects_28f9a24
            (param_1);
  if ((*(long *)(param_1 + 0x48) != 0) && (*(long *)(param_1 + 0x40) != 0)) {
    _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__Rebuild_28f8a5c
              (*(long *)(param_1 + 0x40),*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x18));
    return;
  }
LAB_029f996c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

