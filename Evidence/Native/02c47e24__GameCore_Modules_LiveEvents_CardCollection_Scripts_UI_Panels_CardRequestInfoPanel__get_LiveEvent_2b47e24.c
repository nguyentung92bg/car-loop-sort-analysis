/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestInfoPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestInfoPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestInfoPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestInfoPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestInfoPanel_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestInfoPanel__get_LiveEvent_2b47e24
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646ebc0 & 1) == 0) {
                    /* try { // try from 02c47e40 to 02d47e47 has its CatchHandler @ 02c48170 */
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646ebc0 = 1;
  }
  plVar1 = (long *)(param_1 + 0x58);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02c47e64 to 02d47e73 has its CatchHandler @ 02c4816c */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c47eb0 to 02d47eb3 has its CatchHandler @ 02c481c4 */
      FUN_028c284c();
    }
                    /* try { // try from 02c47e84 to 02d47e93 has its CatchHandler @ 02c4811c */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06072778
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

