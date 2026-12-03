/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$ShowGiftDetailsPanel
void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__ShowGiftDetailsPanel (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this, UnityEngine_RectTransform_o* referenceTransform, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, int32_t position, System_Nullable_Vector3__o referencePosition, System_String_o* description, int32_t closeOption, System_Nullable_float__o displayTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$ShowGiftDetailsPanel
   void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__ShowGiftDetailsPanel
   (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this, UnityEngine_RectTransform_o*
   referenceTransform, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, int32_t
   position, System_Nullable_Vector3__o referencePosition, System_String_o* description, int32_t
   closeOption, System_Nullable_float__o displayTime, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__ShowGiftDetailsPanel_2bb79c0
               (long param_1,undefined8 param_2,long param_3,undefined4 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined4 param_8,ulong param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  plVar8 = *(long **)(param_1 + 0x40);
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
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
                    (plVar8,param_2,param_4,param_5,param_6,0,0);
  if ((uVar5 & 1) != 0) {
    plVar8[0x10] = param_3;
    thunk_FUN_028d9024(plVar8 + 0x10,param_3);
    (**(code **)(*plVar8 + 0x248))(plVar8,param_7,*(undefined8 *)(*plVar8 + 0x250));
    if ((plVar8[0xd] == 0) ||
       (lVar6 = UnityEngine_Component__get_gameObject_58657f8(plVar8[0xd],0), lVar6 == 0)) {
LAB_02cb7934:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_GameObject__SetActive_5868b78(lVar6,param_3 != 0,0);
    uVar5 = _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__DoesCloseOptionMatch_2d1d340
                      (plVar8,param_8,1,0);
    if ((uVar5 & 1) != 0) {
      uVar2 = 0x40000000;
      if ((param_9 & 0xff) != 0) {
        uVar2 = (int)(param_9 >> 0x20);
      }
      _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback_2d1d4d0
                (uVar2,plVar8,0);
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
        iVar12 = 0;
        while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_70,*(undefined8 *)puVar3), (uVar5 & 1) != 0) {
          lVar6 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftDetailsPanel__CreateItem_2bc7aac
                            (plVar8,uStack_60);
          if (lVar6 != 0) {
            lVar7 = plVar8[0xf];
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar9 = *(long *)(lVar7 + 0x10);
            lVar11 = *(long *)puVar4;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              plVar10 = (long *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
              *plVar10 = lVar6;
              thunk_FUN_028d9024(plVar10);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar7,lVar6,
                         *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            iVar12 = iVar12 + 1;
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_70,*(undefined8 *)PTR_DAT_060747a0);
        if (plVar8[0xe] == 0) goto LAB_02cb7934;
        UnityEngine_UI_GridLayoutGroup__set_constraintCount_5abd770
                  (plVar8[0xe],(iVar12 + -1) / 5 + 1,0);
      }
    }
  }
  return;
}

