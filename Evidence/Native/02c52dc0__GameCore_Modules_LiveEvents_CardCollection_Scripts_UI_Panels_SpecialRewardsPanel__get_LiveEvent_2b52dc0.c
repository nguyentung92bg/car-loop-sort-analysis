/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_LiveEvent_2b52dc0
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02c52d48 with catch @ 02c52dc0 */
                    /* catch() { ... } // from try @ 02c52da8 with catch @ 02c52dc4 */
                    /* catch() { ... } // from try @ 02c52da4 with catch @ 02c52dc8 */
                    /* catch() { ... } // from try @ 02c52c9c with catch @ 02c52dcc */
                    /* catch() { ... } // from try @ 02c52da0 with catch @ 02c52dd0 */
                    /* catch() { ... } // from try @ 02c52d9c with catch @ 02c52dd4 */
  if ((bRam000000000646ec1e & 1) == 0) {
                    /* catch() { ... } // from try @ 02c52d98 with catch @ 02c52dd8 */
                    /* catch() { ... } // from try @ 02c52c30 with catch @ 02c52ddc */
                    /* catch() { ... } // from try @ 02c52cc4 with catch @ 02c52de0 */
    FUN_028c25b8(PTR_DAT_06072778);
                    /* catch() { ... } // from try @ 02c52bf8 with catch @ 02c52de4 */
                    /* catch() { ... } // from try @ 02c52c6c with catch @ 02c52de8 */
                    /* catch() { ... } // from try @ 02c52cf0 with catch @ 02c52dec */
    FUN_028c25b8(PTR_DAT_06072460);
                    /* catch() { ... } // from try @ 02c52c3c with catch @ 02c52df0 */
                    /* catch() { ... } // from try @ 02c52c10 with catch @ 02c52df4 */
    bRam000000000646ec1e = 1;
  }
  plVar1 = (long *)(param_1 + 0x58);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02c52e0c to 02d52e0f has its CatchHandler @ 02c52e38 */
                    /* try { // try from 02c52e10 to 02d52e47 has its CatchHandler @ 02c52aa4 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06072778
                      );
    *plVar1 = lVar2;
                    /* catch() { ... } // from try @ 02c52e0c with catch @ 02c52e38 */
    thunk_FUN_028d9024(plVar1,lVar2);
  }
                    /* try { // try from 02c52e48 to 02d52e4f has its CatchHandler @ 02c52e64 */
  return lVar2;
}

