/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__get_LiveEvent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__get_LiveEvent_2b45b04
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646ebaf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072778);
                    /* catch() { ... } // from try @ 02c45afc with catch @ 02c45b28 */
    FUN_028c25b8(PTR_DAT_06072460);
                    /* try { // try from 02c45b38 to 02d45b3f has its CatchHandler @ 02c45b54 */
    bRam000000000646ebaf = 1;
  }
  plVar1 = (long *)(param_1 + 0x58);
  lVar2 = *plVar1;
                    /* try { // try from 02c45b40 to 02d45b4b has its CatchHandler @ 02c459dc */
  if (lVar2 == 0) {
                    /* try { // try from 02c45b4c to 02d45b53 has its CatchHandler @ 02c45b54 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c45b38 with catch @ 02c45b54
                       catch(type#2 @ 00000000) { ... } // from try @ 02c45b4c with catch @ 02c45b54
                        */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06072778
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

