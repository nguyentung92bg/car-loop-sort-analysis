/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$SetStylizedComponents
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetStylizedComponents (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_StylizedContents_SetInfo_o* setInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$SetStylizedComponents
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetStylizedComponents
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o*
   __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_StylizedContents_SetInfo_o* setInfo,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetStylizedComponents_2b77e6c
               (long *param_1,long param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  
                    /* catch() { ... } // from try @ 02c77ea0 with catch @ 02c77e88
                       catch() { ... } // from try @ 02c77f4c with catch @ 02c77e88
                       catch() { ... } // from try @ 02c77f7c with catch @ 02c77e88
                       catch() { ... } // from try @ 02c78068 with catch @ 02c77e88 */
  if ((bRam000000000646ed5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071390);
                    /* try { // try from 02c77e9c to 02d77e9f has its CatchHandler @ 02c77f4c */
                    /* try { // try from 02c77ea0 to 02d77f47 has its CatchHandler @ 02c77e88 */
    FUN_028c25b8(PTR_DAT_0607f348);
    FUN_028c25b8(PTR_DAT_0607f350);
    bRam000000000646ed5e = 1;
  }
  if (param_1 != (long *)0x0) {
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06071390) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_02c77f18;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06071390,3);
LAB_02c77f18:
    (*(code *)*puVar2)(param_1,puVar2[1]);
  }
  puVar1 = PTR_DAT_0607f350;
  lVar5 = param_1[0x12];
  if (lVar5 != 0) {
    iVar8 = 0;
    do {
      if (*(int *)(lVar5 + 0x18) <= iVar8) {
        return;
      }
                    /* try { // try from 02c77f48 to 02d77f4b has its CatchHandler @ 02c77f4c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c77e9c with catch @ 02c77f4c
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c77f48 with catch @ 02c77f4c
                       try { // try from 02c77f4c to 02d77f63 has its CatchHandler @ 02c77e88 */
      plVar3 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar5,iVar8,*(undefined8 *)puVar1);
      if ((param_2 == 0) || (plVar3 == (long *)0x0)) break;
      lVar5 = *(long *)(param_2 + 0x20);
                    /* try { // try from 02c77f64 to 02d77f7b has its CatchHandler @ 02c78060 */
      uVar4 = (**(code **)(*plVar3 + 0x178))(plVar3,*(undefined8 *)(*plVar3 + 0x180));
      if (lVar5 == 0) break;
                    /* try { // try from 02c77f7c to 02d7804f has its CatchHandler @ 02c77e88 */
      uVar4 = _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle__GetAsset_2d22194
                        (lVar5,uVar4,plVar3[4],0);
      (**(code **)(*plVar3 + 0x1a8))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x1b0));
      lVar5 = param_1[0x12];
      iVar8 = iVar8 + 1;
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

