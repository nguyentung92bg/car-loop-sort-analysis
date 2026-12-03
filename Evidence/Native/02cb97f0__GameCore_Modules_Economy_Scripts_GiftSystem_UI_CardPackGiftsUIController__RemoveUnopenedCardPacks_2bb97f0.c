/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$RemoveUnopenedCardPacks
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__RemoveUnopenedCardPacks (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$RemoveUnopenedCardPacks
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__RemoveUnopenedCardPacks
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__RemoveUnopenedCardPacks_2bb97f0
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  
  puVar3 = PTR_DAT_0607ec58;
  puVar2 = PTR_DAT_0607ec50;
  if ((bRam000000000646effb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060819a0);
    FUN_028c25b8(PTR_DAT_0607ec58);
    FUN_028c25b8(PTR_DAT_0607ed98);
    FUN_028c25b8(PTR_DAT_0607ec50);
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_0607c1d8);
    FUN_028c25b8(PTR_DAT_060819a8);
    FUN_028c25b8(PTR_DAT_0607c1c8);
    FUN_028c25b8(PTR_DAT_0607c368);
    FUN_028c25b8(PTR_DAT_060819b0);
    FUN_028c25b8(PTR_DAT_0607c1c0);
    FUN_028c25b8(PTR_DAT_060819b8);
    FUN_028c25b8(PTR_DAT_060819c0);
    FUN_028c25b8(PTR_DAT_06081958);
    FUN_028c25b8(PTR_DAT_06081968);
    bRam000000000646effb = 1;
  }
  lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_Dictionary_Int32Enum__int____ctor_46efe28(lVar12,*(undefined8 *)puVar3)
  ;
  puVar9 = PTR_DAT_060819c0;
  puVar5 = PTR_DAT_060819a0;
  puVar4 = PTR_DAT_06081958;
  puVar3 = PTR_DAT_0607c1d8;
  puVar2 = PTR_DAT_06074238;
  lVar13 = *(long *)(param_1 + 0x98);
  if (lVar13 != 0) {
    if (*(int *)(lVar13 + 0x20) < 1) {
      return;
    }
    lVar19 = 0;
    iVar20 = *(int *)(lVar13 + 0x20) + 1;
    while ((lVar13 = System_Collections_Generic_Queue_object___Dequeue_388c428
                               (lVar13,*(undefined8 *)puVar9), lVar13 != 0 &&
           (*(long *)(lVar13 + 0x60) != 0))) {
      iVar10 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_Int32Enum__int__30ffbb8
                         (lVar12,*(undefined4 *)(*(long *)(lVar13 + 0x60) + 0x1c),
                          *(undefined8 *)puVar5);
      if (*(long *)(param_1 + 0xb0) == 0) break;
      lVar14 = System_Lazy_object___get_Value_34b5d60
                         (*(long *)(param_1 + 0xb0),*(undefined8 *)puVar2);
      if ((*(long *)(lVar13 + 0x60) == 0) || (lVar14 == 0)) break;
      iVar11 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetOpenedPackCount_2b33104
                         (lVar14,*(undefined4 *)(*(long *)(lVar13 + 0x60) + 0x1c),0);
      if (iVar10 < iVar11) {
        if ((*(long *)(lVar13 + 0x60) == 0) || (lVar12 == 0)) break;
        System_Collections_Generic_Dictionary_Int32Enum__int___set_Item_46f0bf8
                  (lVar12,*(undefined4 *)(*(long *)(lVar13 + 0x60) + 0x1c),iVar10 + 1,
                   *(undefined8 *)PTR_DAT_0607ed98);
        if (*(long *)(param_1 + 0x98) == 0) break;
        System_Collections_Generic_Queue_object___Enqueue_388c298
                  (*(long *)(param_1 + 0x98),lVar13,*(undefined8 *)puVar4);
      }
      else {
        if (lVar19 == 0) {
          lVar19 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c1c0);
          System_Collections_Generic_List_object____ctor_35b2fbc
                    (lVar19,*(undefined8 *)PTR_DAT_0607c1c8);
          if (lVar19 == 0) break;
        }
        lVar14 = *(long *)(lVar19 + 0x10);
        lVar18 = *(long *)puVar3;
        *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
        if (lVar14 == 0) break;
        uVar1 = *(uint *)(lVar19 + 0x18);
        if (uVar1 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar19 + 0x18) = uVar1 + 1;
          plVar15 = (long *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
          *plVar15 = lVar13;
          thunk_FUN_028d9024(plVar15,lVar13);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar19,lVar13,
                     *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
        }
      }
      puVar8 = PTR_DAT_060819b8;
      puVar7 = PTR_DAT_060819b0;
      puVar6 = PTR_DAT_060819a8;
      iVar20 = iVar20 + -1;
      if (iVar20 < 2) {
        if (lVar19 == 0) {
          return;
        }
        if (*(int *)(lVar19 + 0x18) < 1) {
          return;
        }
        iVar20 = 0;
        goto LAB_02cb9aa8;
      }
      lVar13 = *(long *)(param_1 + 0x98);
      if (lVar13 == 0) break;
    }
  }
LAB_02cb9a78:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02cb9aa8:
  uVar16 = System_Collections_Generic_List_object___get_Item_35b3520
                     (lVar19,iVar20,*(undefined8 *)puVar7);
  if (*(long *)(param_1 + 0x98) == 0) goto LAB_02cb9a78;
  uVar17 = System_Collections_Generic_Queue_object___Contains_388c5d0
                     (*(long *)(param_1 + 0x98),uVar16,*(undefined8 *)puVar8);
  if ((uVar17 & 1) == 0) {
    if (*(long *)(param_1 + 0xa8) == 0) goto LAB_02cb9a78;
    uVar17 = System_Collections_Generic_List_object___Remove_35b4ea8
                       (*(long *)(param_1 + 0xa8),uVar16,*(undefined8 *)puVar6);
    if ((uVar17 & 1) != 0) {
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uVar16,1,0);
    }
  }
  iVar20 = iVar20 + 1;
  if (*(int *)(lVar19 + 0x18) <= iVar20) {
    return;
  }
  goto LAB_02cb9aa8;
}

