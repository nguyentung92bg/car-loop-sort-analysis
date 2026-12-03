/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$Initialize
void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__Initialize (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029f8944) */
/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$Initialize
   void 
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__Initialize
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__Initialize_28f86f0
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
  
  if ((bRam000000000646d78b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06072420);
    FUN_028c25b8(PTR_DAT_06072428);
    FUN_028c25b8(PTR_DAT_0606e130);
                    /* try { // try from 029f8748 to 02af87a7 has its CatchHandler @ 029f841c */
    FUN_028c25b8(PTR_DAT_06072430);
    bRam000000000646d78b = 1;
  }
  plVar4 = (long *)_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__GetCollectedObjectsInFailPanel_28f89f4
                             ();
  if (plVar4 != (long *)0x0) {
                    /* catch() { ... } // from try @ 029f8480 with catch @ 029f8760 */
    lVar6 = *plVar4;
                    /* catch() { ... } // from try @ 029f866c with catch @ 029f8764 */
                    /* catch() { ... } // from try @ 029f8568 with catch @ 029f8768 */
                    /* catch() { ... } // from try @ 029f8504 with catch @ 029f876c
                       catch() { ... } // from try @ 029f85cc with catch @ 029f876c */
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06072420) {
                    /* catch() { ... } // from try @ 029f8b84 with catch @ 029f87a8 */
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_029f87b4;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06072420,0);
LAB_029f87b4:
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
                    /* try { // try from 029f87f4 to 02af87fb has its CatchHandler @ 029f8bb8 */
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_029f882c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0);
LAB_029f882c:
                    /* try { // try from 029f8834 to 02af8887 has its CatchHandler @ 029f8bcc */
      uVar7 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if ((uVar7 & 1) == 0) goto LAB_029f88ac;
      lVar6 = *plVar4;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar3) {
            puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_029f8888;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar3,0);
LAB_029f8888:
      (*(code *)*puVar5)(&uStack_48,plVar4,puVar5[1]);
                    /* try { // try from 029f88a0 to 02af88b3 has its CatchHandler @ 029f8bb4 */
      _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea__CreateCurrencyObject_28f8244
                (param_1,uStack_48,uStack_40,uStack_38);
    } while( true );
  }
  goto LAB_029f893c;
LAB_029f88ac:
  if (plVar4 != (long *)0x0) {
    lVar6 = *plVar4;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_029f8900;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_029f8900:
    (*(code *)*puVar5)(plVar4,puVar5[1]);
  }
                    /* try { // try from 029f8918 to 02af893f has its CatchHandler @ 029f8bec */
  if ((*(long *)(param_1 + 0x48) != 0) && (*(long *)(param_1 + 0x40) != 0)) {
    _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__Rebuild_28f8a5c
              (*(long *)(param_1 + 0x40),*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x18));
    return;
  }
LAB_029f893c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

