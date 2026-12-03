/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.WinPanelCollectedObjectsArea$$SortCurrencyObjects
void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__SortCurrencyObjects (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.WinPanelCollectedObjectsArea$$SortCurrencyObjects
   void 
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__SortCurrencyObjects
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_WinPanelCollectedObjectsArea__SortCurrencyObjects_28f9a24
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_060724d0;
  if ((bRam000000000646d796 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724d8);
    FUN_028c25b8(PTR_DAT_060724e0);
                    /* try { // try from 029f9a64 to 02af9aaf has its CatchHandler @ 029f9c14 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072430);
    FUN_028c25b8(PTR_DAT_060724e8);
    FUN_028c25b8(PTR_DAT_060724f0);
    FUN_028c25b8(PTR_DAT_060724d0);
    bRam000000000646d796 = 1;
  }
  lVar3 = *(long *)puVar2;
  uVar7 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_060711c8;
  lVar8 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar8 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    uVar9 = **(undefined8 **)(lVar3 + 0xb8);
                    /* try { // try from 029f9af4 to 02af9b8b has its CatchHandler @ 029f9c0c */
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060724d8);
    System_Comparison_object____ctor_459da58(lVar8,uVar9,*(undefined8 *)PTR_DAT_060724f0,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar4 = lVar8;
    thunk_FUN_028d9024(plVar4,lVar8);
  }
  puVar2 = PTR_DAT_060724e0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__SortBy_object__31511bc
                    (uVar7,lVar8,*(undefined8 *)puVar2);
  puVar2 = PTR_DAT_060724e8;
  if ((uVar5 & 1) == 0) {
    return;
  }
  lVar3 = *(long *)(param_1 + 0x48);
  if (lVar3 != 0) {
    iVar6 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar6) {
        return;
      }
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar6,*(undefined8 *)puVar2);
                    /* try { // try from 029f9b8c to 02af9c4f has its CatchHandler @ 029f9874 */
      if ((lVar3 == 0) ||
         (lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar3 == 0)) break;
      UnityEngine_Transform__SetSiblingIndex_58755d8(lVar3,iVar6,0);
      lVar3 = *(long *)(param_1 + 0x48);
      iVar6 = iVar6 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

