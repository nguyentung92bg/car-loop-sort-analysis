/* IL2CPP: _GameCore.Scripts.UI.Tooltips.UserProfileTooltip$$Show
void _GameCore_Scripts_UI_Tooltips_UserProfileTooltip__Show (_GameCore_Scripts_UI_Tooltips_UserProfileTooltip_o* __this, UnityEngine_RectTransform_o* targetTransform, System_String_o* targetUserId, int32_t position, System_Nullable_Vector3__o referencePosition, int32_t closeOption, System_Action_o* preShowAction, System_Action_o* postShowAction, System_String_o* viewSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.UserProfileTooltip$$Show
   void _GameCore_Scripts_UI_Tooltips_UserProfileTooltip__Show
   (_GameCore_Scripts_UI_Tooltips_UserProfileTooltip_o* __this, UnityEngine_RectTransform_o*
   targetTransform, System_String_o* targetUserId, int32_t position, System_Nullable_Vector3__o
   referencePosition, int32_t closeOption, System_Action_o* preShowAction, System_Action_o*
   postShowAction, System_String_o* viewSource, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_UserProfileTooltip__Show_2d1f268
               (long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,uint param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_06089fb8;
  if ((bRam000000000646fbd6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089fc0);
    FUN_028c25b8(PTR_DAT_06089fb8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646fbd6 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
                    /* try { // try from 02e1f304 to 02f1f313 has its CatchHandler @ 02e1f314 */
    *(long *)(lVar3 + 0x10) = param_1;
    thunk_FUN_028d9024((long *)(lVar3 + 0x10),param_1);
                    /* catch() { ... } // from try @ 02e1f240 with catch @ 02e1f314
                       catch() { ... } // from try @ 02e1f304 with catch @ 02e1f314 */
    *(undefined8 *)(lVar3 + 0x18) = param_8;
                    /* try { // try from 02e1f318 to 02f1f31b has its CatchHandler @ 02e1f324 */
                    /* try { // try from 02e1f31c to 02f1f327 has its CatchHandler @ 02e1ee64 */
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x18),param_8);
                    /* catch() { ... } // from try @ 02e1f218 with catch @ 02e1f324
                       catch() { ... } // from try @ 02e1f318 with catch @ 02e1f324 */
    *(undefined8 *)(lVar3 + 0x20) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x20),param_3);
    *(undefined8 *)(lVar3 + 0x28) = param_10;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x28),param_10);
    *(undefined8 *)(lVar3 + 0x30) = param_9;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x30),param_9);
    uVar4 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignPanel_2d1d3b4
                      (param_1,param_2,param_4,param_5,param_6,param_7);
    if ((uVar4 & 1) == 0) {
      return;
    }
    if ((param_7 & 1) != 0) {
      _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback_2d1d4d0
                (0x40400000,param_1);
    }
    if ((*(long *)(param_1 + 0x68) != 0) &&
       (lVar5 = *(long *)(*(long *)(param_1 + 0x68) + 0x100), lVar5 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
      if (*(long *)(param_1 + 0x68) != 0) {
        lVar5 = *(long *)(*(long *)(param_1 + 0x68) + 0x100);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,lVar3,*(undefined8 *)PTR_DAT_06089fc0,0)
        ;
        if (lVar5 != 0) {
          uVar6 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar6,uVar6,0);
          lVar3 = *(long *)(lVar5 + 0x10);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000648113c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e05e0,uVar6,0);
            bRam000000000648113c = 1;
          }
          lVar5 = *(long *)(lVar3 + 0x18);
          if (lVar5 != 0) {
            lVar7 = *(long *)(lVar5 + 0x10);
            lVar9 = *(long *)PTR_DAT_060e05e0;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar7 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                *puVar8 = uVar6;
                thunk_FUN_028d9024(puVar8,uVar6);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar5,uVar6,
                           *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              *(undefined1 *)(lVar3 + 0x28) = 1;
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

