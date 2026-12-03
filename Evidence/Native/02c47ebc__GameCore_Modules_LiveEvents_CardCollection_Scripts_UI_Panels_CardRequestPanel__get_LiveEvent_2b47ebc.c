/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$get_LiveEvent
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__get_LiveEvent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$get_LiveEvent
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__get_LiveEvent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__get_LiveEvent_2b47ebc
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 02c47ed0 to 02d47ed3 has its CatchHandler @ 02c481c0 */
  if ((bRam000000000646ebc1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_06072460);
                    /* try { // try from 02c47eec to 02d47ef7 has its CatchHandler @ 02c481bc */
    bRam000000000646ebc1 = 1;
  }
  plVar1 = (long *)(param_1 + 0x48);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02c47f04 to 02d47f1f has its CatchHandler @ 02c481fc */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c47f48 to 02d47f53 has its CatchHandler @ 02c48120 */
      FUN_028c284c();
    }
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06072778
                      );
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
                    /* try { // try from 02c47f3c to 02d47f43 has its CatchHandler @ 02c481f8 */
  return lVar2;
}

