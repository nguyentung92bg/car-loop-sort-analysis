/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$get_Section
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__get_Section (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$get_Section
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__get_Section
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, const MethodInfo*
   method); */

long * _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__get_Section_2b2f7b8(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plStack_28;
  
  puVar3 = PTR_DAT_06070f10;
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c2f7d0 to 02d2f897 has its CatchHandler @ 02c2f378 */
  if ((bRam000000000646eb5c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e7a8);
    FUN_028c25b8(PTR_DAT_0607e7b0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646eb5c = 1;
  }
  plStack_28 = (long *)0x0;
  uVar6 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  lVar7 = 0;
  if ((uVar4 & 1) != 0) {
    lVar7 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar7 == 0) goto LAB_02c2f914;
    lVar7 = *(long *)(lVar7 + 0x38);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
  uVar4 = 0;
  if ((uVar5 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c2f898 with catch @ 02c2f8ec */
                    /* catch() { ... } // from try @ 02c2f650 with catch @ 02c2f8f0 */
                    /* catch() { ... } // from try @ 02c2f664 with catch @ 02c2f8f4 */
                    /* catch() { ... } // from try @ 02c2f654 with catch @ 02c2f8f8 */
    return (long *)0x0;
  }
  if (lVar7 != 0) {
    lVar7 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                      (lVar7,0);
                    /* try { // try from 02c2f898 to 02d2f89f has its CatchHandler @ 02c2f8ec */
    uVar4 = 0;
    if (lVar7 != 0) {
      uVar4 = 0;
      if (*(long *)(lVar7 + 0x50) != 0) {
                    /* try { // try from 02c2f8b0 to 02d2f8bb has its CatchHandler @ 02c2f8e8 */
        uVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue_46f94d4
                          (*(long *)(lVar7 + 0x50),3,&plStack_28,*(undefined8 *)PTR_DAT_0607e7b0);
                    /* try { // try from 02c2f8c0 to 02d2f8c3 has its CatchHandler @ 02c2f93c */
                    /* try { // try from 02c2f8c4 to 02d2f8c7 has its CatchHandler @ 02c2f92c */
        if (((uVar4 & 1) != 0) && (plStack_28 != (long *)0x0)) {
                    /* try { // try from 02c2f8c8 to 02d2f8cb has its CatchHandler @ 02c2f93c */
                    /* try { // try from 02c2f8cc to 02d2f8cf has its CatchHandler @ 02c2f91c */
                    /* try { // try from 02c2f8d0 to 02d2f8d3 has its CatchHandler @ 02c2f908 */
                    /* try { // try from 02c2f8d4 to 02d2f8db has its CatchHandler @ 02c2f90c */
                    /* try { // try from 02c2f8dc to 02d2f8df has its CatchHandler @ 02c2f900 */
          bVar1 = *(byte *)(*(long *)PTR_DAT_0607e7a8 + 0x130);
                    /* try { // try from 02c2f8e0 to 02d2f8e7 has its CatchHandler @ 02c2f918 */
          if (bVar1 <= *(byte *)(*plStack_28 + 0x130)) {
                    /* catch() { ... } // from try @ 02c2f5c4 with catch @ 02c2f8fc */
                    /* catch() { ... } // from try @ 02c2f8dc with catch @ 02c2f900 */
                    /* catch() { ... } // from try @ 02c2f484 with catch @ 02c2f904 */
                    /* catch() { ... } // from try @ 02c2f8d0 with catch @ 02c2f908 */
                    /* catch() { ... } // from try @ 02c2f5b0 with catch @ 02c2f90c
                       catch() { ... } // from try @ 02c2f8d4 with catch @ 02c2f90c */
            if (*(long *)(*(long *)(*plStack_28 + 200) + (ulong)bVar1 * 8 + -8) ==
                *(long *)PTR_DAT_0607e7a8) {
              return plStack_28;
            }
            return (long *)0x0;
          }
        }
        return (long *)0x0;
      }
    }
  }
LAB_02c2f914:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c2f684 with catch @ 02c2f914 */
  FUN_028c284c(uVar4);
}

