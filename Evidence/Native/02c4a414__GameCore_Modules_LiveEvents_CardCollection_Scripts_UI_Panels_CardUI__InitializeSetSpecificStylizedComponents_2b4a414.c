/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$InitializeSetSpecificStylizedComponents
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__InitializeSetSpecificStylizedComponents (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_StylizedContents_SetInfo_o* setInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$InitializeSetSpecificStylizedComponents
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__InitializeSetSpecificStylizedComponents
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_StylizedContents_SetInfo_o* setInfo, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__InitializeSetSpecificStylizedComponents_2b4a414
               (long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
  
                    /* try { // try from 02c4a430 to 02d4a437 has its CatchHandler @ 02c4a978 */
  if ((bRam000000000646ebd2 & 1) == 0) {
                    /* try { // try from 02c4a438 to 02d4a43f has its CatchHandler @ 02c4a974 */
    FUN_028c25b8(PTR_DAT_0607f348);
    FUN_028c25b8(PTR_DAT_0607f350);
                    /* try { // try from 02c4a454 to 02d4a457 has its CatchHandler @ 02c4a9cc */
    bRam000000000646ebd2 = 1;
  }
  puVar1 = PTR_DAT_0607f350;
  lVar2 = *(long *)(param_1 + 0x110);
  if (lVar2 != 0) {
                    /* try { // try from 02c4a460 to 02d4a46b has its CatchHandler @ 02c4a9c8 */
    iVar5 = 0;
    do {
                    /* try { // try from 02c4a470 to 02d4a47b has its CatchHandler @ 02c4a96c */
      if (*(int *)(lVar2 + 0x18) <= iVar5) {
                    /* try { // try from 02c4a4ec to 02d4a4f7 has its CatchHandler @ 02c4aa10 */
        return;
      }
      plVar3 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar2,iVar5,*(undefined8 *)puVar1);
                    /* try { // try from 02c4a484 to 02d4a48f has its CatchHandler @ 02c4a964 */
      if ((param_2 == 0) || (plVar3 == (long *)0x0)) break;
      lVar2 = *(long *)(param_2 + 0x20);
                    /* try { // try from 02c4a498 to 02d4a4a3 has its CatchHandler @ 02c4a9c4 */
      uVar4 = (**(code **)(*plVar3 + 0x178))(plVar3,*(undefined8 *)(*plVar3 + 0x180));
      if (lVar2 == 0) break;
                    /* try { // try from 02c4a4a8 to 02d4a4b7 has its CatchHandler @ 02c4a960 */
      uVar4 = _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle__GetAsset_2d22194
                        (lVar2,uVar4,plVar3[4],0);
                    /* try { // try from 02c4a4c4 to 02d4a4cf has its CatchHandler @ 02c4a95c */
      (**(code **)(*plVar3 + 0x1a8))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x1b0));
                    /* try { // try from 02c4a4d0 to 02d4a4d7 has its CatchHandler @ 02c4a958 */
      lVar2 = *(long *)(param_1 + 0x110);
      iVar5 = iVar5 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c4a4dc to 02d4a4e7 has its CatchHandler @ 02c4a954 */
  FUN_028c284c();
}

