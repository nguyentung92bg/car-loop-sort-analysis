/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_EventCatalogItem
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CatalogItem_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_EventCatalogItem (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_EventCatalogItem
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CatalogItem_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_EventCatalogItem
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_EventCatalogItem_2b2f934
               (long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02c2f4fc with catch @ 02c2f934 */
                    /* catch() { ... } // from try @ 02c2f4d4 with catch @ 02c2f938 */
                    /* catch() { ... } // from try @ 02c2f8c0 with catch @ 02c2f93c
                       catch() { ... } // from try @ 02c2f8c8 with catch @ 02c2f93c */
  if ((bRam000000000646eaf9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e7b8);
                    /* try { // try from 02c2f958 to 02d2f95b has its CatchHandler @ 02c2fa90 */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eaf9 = 1;
  }
  plVar1 = (long *)(param_1 + 0x68);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02c2f974 to 02d2f97b has its CatchHandler @ 02c2fab0 */
                    /* try { // try from 02c2f97c to 02d2f993 has its CatchHandler @ 02c2f378 */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c2f994 to 02d2f9ab has its CatchHandler @ 02c2faa0 */
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetCatalogItem_object__3186d4c
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),0xc,
                       *(undefined8 *)PTR_DAT_0607e7b8);
    *plVar1 = lVar2;
                    /* try { // try from 02c2f9ac to 02d2fa77 has its CatchHandler @ 02c2f378 */
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

