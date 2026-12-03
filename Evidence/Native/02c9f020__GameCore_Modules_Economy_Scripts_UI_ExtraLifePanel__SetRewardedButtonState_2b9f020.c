/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$SetRewardedButtonState
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetRewardedButtonState (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$SetRewardedButtonState
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetRewardedButtonState
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, bool isActive, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetRewardedButtonState_2b9f020
               (long param_1,ulong param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_06080ec8;
                    /* try { // try from 02c9f024 to 02d9f173 has its CatchHandler @ 02c9f024
                       catch() { ... } // from try @ 02c9f024 with catch @ 02c9f024
                       catch() { ... } // from try @ 02c9f688 with catch @ 02c9f024
                       catch() { ... } // from try @ 02c9f800 with catch @ 02c9f024
                       catch() { ... } // from try @ 02c9f8d0 with catch @ 02c9f024
                       catch() { ... } // from try @ 02c9f900 with catch @ 02c9f024
                       catch() { ... } // from try @ 02c9f9fc with catch @ 02c9f024 */
  if ((bRam000000000646eecc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080ed0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06080ed8);
    FUN_028c25b8(PTR_DAT_06080ec8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646eecc = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 0x10) = param_1;
    thunk_FUN_028d9024((long *)(lVar3 + 0x10),param_1);
    if ((param_2 & 1) == 0) {
                    /* try { // try from 02c9f250 to 02d9f257 has its CatchHandler @ 02c9f824 */
      if ((((*(long *)(param_1 + 0xd8) != 0) &&
           (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0xd8),0),
           lVar3 != 0)) && (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0), lVar3 != 0))
         && (lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0), lVar3 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,0,0);
                    /* try { // try from 02c9f288 to 02d9f28f has its CatchHandler @ 02c9f840 */
        if ((*(long *)(param_1 + 0xd8) != 0) &&
           (lVar3 = *(long *)(*(long *)(param_1 + 0xd8) + 0x100), lVar3 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar3,0);
                    /* try { // try from 02c9f298 to 02d9f2af has its CatchHandler @ 02c9f818 */
          return;
        }
      }
    }
    else {
      *(undefined4 *)(lVar3 + 0x18) = 1;
      if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
         (lVar4 = _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_object__2f3397c
                            (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0,
                             *(undefined8 *)PTR_DAT_06080ed0), lVar4 != 0)) {
        uVar1 = *(undefined4 *)(lVar4 + 0x2c);
        lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
        System_Object___ctor_4ef61b4(lVar4,0);
        uVar5 = _UNK_0127e920;
        *(undefined4 *)(lVar4 + 0x18) = uVar1;
        *(undefined8 *)(lVar4 + 0x10) = uVar5;
        plVar7 = (long *)(lVar3 + 0x20);
        *plVar7 = lVar4;
        thunk_FUN_028d9024(plVar7,lVar4);
        if ((*(long *)(param_1 + 0xd8) != 0) &&
           (lVar4 = *(long *)(*(long *)(param_1 + 0xd8) + 0x100), lVar4 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
          if (*(long *)(param_1 + 0xd8) != 0) {
            lVar4 = *(long *)(*(long *)(param_1 + 0xd8) + 0x100);
                    /* try { // try from 02c9f174 to 02d9f1eb has its CatchHandler @ 02c9f870 */
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
            UnityEngine_Events_UnityAction___ctor_587b6fc
                      (uVar5,lVar3,*(undefined8 *)PTR_DAT_06080ed8,0);
            if (lVar4 != 0) {
              UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar5,0);
              if (*plVar7 != 0) {
                uStack_34 = *(undefined4 *)(*plVar7 + 0x18);
                uVar6 = *(undefined8 *)(param_1 + 0xe0);
                uVar5 = System_Int32__ToString_4eb01e8(&uStack_34,0);
                if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)PTR_DAT_060711c8);
                }
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (uVar6,uVar5,0,0);
                    /* try { // try from 02c9f208 to 02d9f20f has its CatchHandler @ 02c9f864 */
                    /* try { // try from 02c9f21c to 02d9f233 has its CatchHandler @ 02c9f860 */
                if ((((*(long *)(param_1 + 0xd8) != 0) &&
                     (lVar3 = UnityEngine_Component__get_transform_58657bc
                                        (*(long *)(param_1 + 0xd8),0), lVar3 != 0)) &&
                    (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0), lVar3 != 0)) &&
                   (lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0), lVar3 != 0)) {
                  UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
                  return;
                    /* try { // try from 02c9f240 to 02d9f247 has its CatchHandler @ 02c9f828 */
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

