/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftDetailsPanel$$Show
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__Show (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel_o* __this, UnityEngine_RectTransform_o* targetTransform, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, System_String_o* description, int32_t position, System_Nullable_Vector3__o referencePosition, int32_t closeOption, System_Nullable_float__o displayTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftDetailsPanel$$Show
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__Show
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel_o* __this,
   UnityEngine_RectTransform_o* targetTransform,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, System_String_o* description,
   int32_t position, System_Nullable_Vector3__o referencePosition, int32_t closeOption,
   System_Nullable_float__o displayTime, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__Show_2bb769c
               (long *param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined4 param_5,
               undefined8 param_6,undefined8 param_7,undefined4 param_8,ulong param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam000000000646f04e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_06076c00);
    FUN_028c25b8(PTR_DAT_060747b8);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06072350);
    FUN_028c25b8(PTR_DAT_06072360);
    bRam000000000646f04e = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uVar5 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignPanel_2d1d3b4
                    (param_1,param_2,param_5,param_6,param_7,0,0);
  if ((uVar5 & 1) != 0) {
    param_1[0x10] = param_3;
    thunk_FUN_028d9024(param_1 + 0x10,param_3);
    (**(code **)(*param_1 + 0x248))(param_1,param_4,*(undefined8 *)(*param_1 + 0x250));
    if ((param_1[0xd] == 0) ||
       (lVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1[0xd],0), lVar6 == 0)) {
LAB_02cb7934:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_GameObject__SetActive_5868b78(lVar6,param_3 != 0,0);
    uVar5 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__DoesCloseOptionMatch_2d1d340
                      (param_1,param_8,1,0);
    if ((uVar5 & 1) != 0) {
      uVar2 = 0x40000000;
      if ((param_9 & 0xff) != 0) {
        uVar2 = (int)(param_9 >> 0x20);
      }
      _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback_2d1d4d0
                (uVar2,param_1,0);
    }
    if (param_3 != 0) {
      lVar6 = *(long *)(param_3 + 0x18);
      if (lVar6 == 0) goto LAB_02cb7934;
      if (0 < *(int *)(lVar6 + 0x18)) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_88,lVar6,*(undefined8 *)PTR_DAT_060747b8);
        puVar4 = PTR_DAT_06076c00;
        puVar3 = PTR_DAT_060747a8;
        uStack_68 = uStack_80;
        uStack_70 = uStack_88;
        uStack_60 = uStack_78;
        iVar11 = 0;
        while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_70,*(undefined8 *)puVar3), (uVar5 & 1) != 0) {
          lVar6 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__CreateItem_2bc7aac
                            (param_1,uStack_60);
          if (lVar6 != 0) {
            lVar7 = param_1[0xf];
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar8 = *(long *)(lVar7 + 0x10);
            lVar10 = *(long *)puVar4;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              plVar9 = (long *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
              *plVar9 = lVar6;
              thunk_FUN_028d9024(plVar9);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar7,lVar6,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            iVar11 = iVar11 + 1;
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_70,*(undefined8 *)PTR_DAT_060747a0);
        if (param_1[0xe] == 0) goto LAB_02cb7934;
        UnityEngine_UI_GridLayoutGroup__set_constraintCount_5abd770
                  (param_1[0xe],(iVar11 + -1) / 5 + 1,0);
      }
    }
  }
  return;
}

