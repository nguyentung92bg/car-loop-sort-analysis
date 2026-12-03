/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$CreateBadge
_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePoolObject_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__CreateBadge (System_String_o* badgeID, UnityEngine_RectTransform_o* parent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$CreateBadge
   _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePoolObject_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__CreateBadge
   (System_String_o* badgeID, UnityEngine_RectTransform_o* parent, const MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__CreateBadge_2b5340c
                 (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c5341c to 02d5341f has its CatchHandler @ 02c52ff8 */
                    /* try { // try from 02c53420 to 02d53423 has its CatchHandler @ 02c53454 */
                    /* try { // try from 02c53424 to 02d5342b has its CatchHandler @ 02c53444 */
                    /* catch() { ... } // from try @ 02c53364 with catch @ 02c5342c
                       try { // try from 02c5342c to 02d53487 has its CatchHandler @ 02c52ff8 */
  if ((bRam000000000646ec25 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c53388 with catch @ 02c53438 */
    FUN_028c25b8(PTR_DAT_06070a98);
                    /* catch() { ... } // from try @ 02c53424 with catch @ 02c53444 */
                    /* catch() { ... } // from try @ 02c53318 with catch @ 02c53448 */
                    /* catch() { ... } // from try @ 02c532c0 with catch @ 02c5344c */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch() { ... } // from try @ 02c53298 with catch @ 02c53450 */
                    /* catch() { ... } // from try @ 02c53420 with catch @ 02c53454 */
                    /* catch() { ... } // from try @ 02c5329c with catch @ 02c53458 */
    FUN_028c25b8(PTR_DAT_0607f488);
                    /* catch() { ... } // from try @ 02c53278 with catch @ 02c5345c */
                    /* catch() { ... } // from try @ 02c53224 with catch @ 02c53460 */
                    /* catch() { ... } // from try @ 02c533ec with catch @ 02c53464 */
    FUN_028c25b8(PTR_DAT_0606f168);
                    /* catch() { ... } // from try @ 02c533e8 with catch @ 02c53468 */
                    /* catch() { ... } // from try @ 02c53204 with catch @ 02c5346c */
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ec25 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02c53488 to 02d5348b has its CatchHandler @ 02c534b4 */
    FUN_028c272c();
  }
                    /* try { // try from 02c5348c to 02d534c3 has its CatchHandler @ 02c52ff8 */
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
                    /* catch() { ... } // from try @ 02c53488 with catch @ 02c534b4 */
  if (((uVar2 & 1) == 0) &&
     (uVar2 = System_String__IsNullOrEmpty_4d38190(param_1,0), (uVar2 & 1) == 0)) {
    if (param_2 != 0) {
                    /* try { // try from 02c534c4 to 02d534cb has its CatchHandler @ 02c534e0 */
                    /* try { // try from 02c534cc to 02d534d7 has its CatchHandler @ 02c52ff8 */
      lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
                    /* try { // try from 02c534d8 to 02d534df has its CatchHandler @ 02c534e0 */
      UnityEngine_Transform__get_position_5873c08(param_2,0);
                    /* catch() { ... } // from try @ 02c533d4 with catch @ 02c534e0
                       catch() { ... } // from try @ 02c53408 with catch @ 02c534e0
                       catch() { ... } // from try @ 02c534c4 with catch @ 02c534e0
                       catch() { ... } // from try @ 02c534d8 with catch @ 02c534e0 */
      uStack_40 = 0;
      uStack_38 = 0;
      System_Nullable_Vector3____ctor_37dc328(&uStack_40,*(undefined8 *)PTR_DAT_06070a98);
      if ((lVar5 != 0) &&
         (plVar3 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                     (lVar5,0x4c4,param_2,uStack_40,uStack_38,0,0,
                                      *(undefined8 *)PTR_DAT_0607f488), plVar3 != (long *)0x0)) {
        plVar4 = (long *)UnityEngine_Component__get_transform_58657bc(plVar3,0);
        UnityEngine_RectTransform__get_sizeDelta_5872e9c(param_2,0);
        if (plVar4 != (long *)0x0) {
          if (*plVar4 == *(long *)PTR_DAT_0606f168) {
            UnityEngine_RectTransform__set_sizeDelta_5872f2c(plVar4,0);
            (**(code **)(*plVar3 + 0x1f8))(plVar3,param_1,0,*(undefined8 *)(*plVar3 + 0x200));
            return plVar3;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar4);
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return (long *)0x0;
}

