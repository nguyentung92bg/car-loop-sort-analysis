/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__get_LiveEvent_2b430dc
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02c43068 with catch @ 02c430e8
                       try { // try from 02c430e8 to 02d43103 has its CatchHandler @ 02c42e88 */
                    /* catch() { ... } // from try @ 02c42f90 with catch @ 02c430ec */
  if ((bRam000000000646eb9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072778);
                    /* try { // try from 02c43104 to 02d43107 has its CatchHandler @ 02c43128 */
                    /* try { // try from 02c43108 to 02d4312f has its CatchHandler @ 02c42e88 */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eb9f = 1;
  }
  plVar1 = (long *)(param_1 + 0x58);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* catch() { ... } // from try @ 02c43104 with catch @ 02c43128 */
                    /* try { // try from 02c43130 to 02d43137 has its CatchHandler @ 02c4314c */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c43138 to 02d43143 has its CatchHandler @ 02c42e88 */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06072778
                      );
                    /* try { // try from 02c43144 to 02d4314b has its CatchHandler @ 02c4314c */
    *plVar1 = lVar2;
                    /* catch() { ... } // from try @ 02c430d4 with catch @ 02c4314c
                       catch() { ... } // from try @ 02c43130 with catch @ 02c4314c
                       catch() { ... } // from try @ 02c43144 with catch @ 02c4314c */
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

