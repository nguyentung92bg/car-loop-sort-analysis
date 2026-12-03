/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$UpdateUI
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__UpdateUI (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o* __this, System_String_o* selectedCardId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$UpdateUI
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__UpdateUI
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o*
   __this, System_String_o* selectedCardId, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__UpdateUI_2b487c0
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
                    /* try { // try from 02c487c4 to 02d487cb has its CatchHandler @ 02c48a24 */
  if ((bRam000000000646ec4e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f288);
                    /* try { // try from 02c487f4 to 02d4884b has its CatchHandler @ 02c48a4c */
    FUN_028c25b8(PTR_DAT_0607f290);
    FUN_028c25b8(PTR_DAT_0607f298);
    FUN_028c25b8(PTR_DAT_0607f2a0);
    bRam000000000646ec4e = 1;
  }
  puVar2 = PTR_DAT_0607f290;
  puVar1 = PTR_DAT_0607f288;
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_0607f2a0);
    while( true ) {
      uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_38,*(undefined8 *)puVar2);
      if ((uVar3 & 1) == 0) {
                    /* try { // try from 02c4887c to 02d48887 has its CatchHandler @ 02c48a10 */
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)puVar1);
        return;
      }
      if (lStack_28 == 0) break;
                    /* try { // try from 02c48864 to 02d4886b has its CatchHandler @ 02c48a14 */
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__UpdateUI_2b76e1c
                (lStack_28,param_2,1,0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

