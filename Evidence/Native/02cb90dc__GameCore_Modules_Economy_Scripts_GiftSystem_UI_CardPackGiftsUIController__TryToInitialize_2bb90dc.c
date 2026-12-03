/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$TryToInitialize
bool _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__TryToInitialize (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, _GameCore_Scripts_Pooling_Interfaces_IPoolable_array* targetGiftObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$TryToInitialize
   bool _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__TryToInitialize
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this,
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_array* targetGiftObjects, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__TryToInitialize_2bb90dc
          (long *param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  
  if ((bRam000000000646eff6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c1d0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06081948);
    FUN_028c25b8(PTR_DAT_0607be38);
    FUN_028c25b8(PTR_DAT_0607be40);
    FUN_028c25b8(PTR_DAT_06081950);
    FUN_028c25b8(PTR_DAT_06081958);
    FUN_028c25b8(PTR_DAT_06081960);
    FUN_028c25b8(PTR_DAT_06081968);
    FUN_028c25b8(PTR_DAT_06081970);
    FUN_028c25b8(PTR_DAT_06081978);
    FUN_028c25b8(PTR_DAT_06081980);
    bRam000000000646eff6 = 1;
  }
  plVar11 = param_1 + 0x13;
  lVar8 = *plVar11;
  if ((lVar8 != 0) && (0 < *(int *)(lVar8 + 0x20))) {
    System_Collections_Generic_Queue_object___Clear_388bf58(lVar8,*(undefined8 *)PTR_DAT_06081950);
  }
  puVar7 = PTR_DAT_06081970;
  puVar6 = PTR_DAT_06081960;
  puVar5 = PTR_DAT_06081958;
  puVar4 = PTR_DAT_0607c1d0;
  puVar3 = PTR_DAT_0607be40;
  if (((param_2 != 0) && (0 < (int)*(ulong *)(param_2 + 0x18))) && (*(long *)(param_2 + 0x20) != 0))
  {
    uVar17 = 0;
    uVar12 = *(ulong *)(param_2 + 0x18) & 0xffffffff;
    do {
      if (uVar12 <= uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar14 = *(long **)(param_2 + uVar17 * 8 + 0x20);
      if (plVar14 != (long *)0x0) {
        lVar8 = *(long *)puVar4;
        bVar1 = *(byte *)(lVar8 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
           (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == lVar8)) {
          if (*plVar11 == 0) {
            lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
            System_Collections_Generic_Queue_object____ctor_388bcd0(lVar8,*(undefined8 *)puVar6);
            *plVar11 = lVar8;
            thunk_FUN_028d9024(plVar11,lVar8);
          }
          lVar8 = plVar14[5];
          if (lVar8 == 0) goto LAB_02cb939c;
          iVar15 = -1;
          while (iVar15 = iVar15 + 1, iVar15 < *(int *)(lVar8 + 0x18)) {
            if (*plVar11 == 0) goto LAB_02cb939c;
            System_Collections_Generic_Queue_object___Enqueue_388c298
                      (*plVar11,plVar14,*(undefined8 *)puVar5);
            lVar8 = plVar14[5];
            if (lVar8 == 0) goto LAB_02cb939c;
          }
          uVar12 = (ulong)*(uint *)(param_2 + 0x18);
        }
      }
      uVar17 = uVar17 + 1;
    } while ((long)uVar17 < (long)(int)uVar12);
    bVar2 = false;
LAB_02cb93a4:
    if ((*plVar11 == 0) || (*(int *)(*plVar11 + 0x20) < 1)) {
      uVar9 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_06081978,*(undefined8 *)PTR_DAT_06081980,0);
      puVar3 = PTR_DAT_06081948;
      lVar8 = *param_1;
      uVar17 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar17 != 0) {
        piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06081948) {
            puVar10 = (undefined8 *)(lVar8 + (long)(*piVar13 + 0x15) * 0x10 + 0x138);
            goto LAB_02cb9454;
          }
          uVar17 = uVar17 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar17 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06081948,0x15);
LAB_02cb9454:
      auVar18 = (*(code *)*puVar10)(param_1,uVar9,0,puVar10[1]);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar18._0_8_,auVar18._8_8_,0);
      lVar8 = *param_1;
      uVar17 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar17 != 0) {
        piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
            puVar10 = (undefined8 *)(lVar8 + (long)(*piVar13 + 0x10) * 0x10 + 0x138);
            goto LAB_02cb94c0;
          }
          uVar17 = uVar17 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar17 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0x10);
LAB_02cb94c0:
      (*(code *)*puVar10)(param_1,1,puVar10[1]);
      if (!bVar2) {
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_1[4],0,0);
        if (param_1[4] == 0) goto LAB_02cb939c;
        UnityEngine_CanvasGroup__set_alpha_5aaecf4(0x3f800000,param_1[4],0);
      }
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__SetMaskState_2bb9540
                (param_1,1);
      plVar11 = (long *)param_1[0xf];
      if (plVar11 == (long *)0x0) goto LAB_02cb939c;
      (**(code **)(*plVar11 + 0x198))(plVar11,0,*(undefined8 *)(*plVar11 + 0x1a0));
      uVar9 = 1;
    }
    return uVar9;
  }
  lVar8 = param_1[0x15];
  if (lVar8 != 0) {
    iVar15 = 0;
    do {
      if (*(int *)(lVar8 + 0x18) <= iVar15) {
        bVar2 = true;
        goto LAB_02cb93a4;
      }
      plVar14 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar8,iVar15,*(undefined8 *)puVar3);
      if (plVar14 != (long *)0x0) {
        lVar8 = *(long *)puVar4;
        bVar1 = *(byte *)(lVar8 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
           (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == lVar8)) {
          if (*plVar11 == 0) {
            lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
            System_Collections_Generic_Queue_object____ctor_388bcd0(lVar8,*(undefined8 *)puVar6);
            *plVar11 = lVar8;
            thunk_FUN_028d9024(plVar11,lVar8);
          }
          lVar8 = plVar14[5];
          if (lVar8 == 0) break;
          iVar16 = -1;
          while (iVar16 = iVar16 + 1, iVar16 < *(int *)(lVar8 + 0x18)) {
            if (*plVar11 == 0) goto LAB_02cb939c;
            System_Collections_Generic_Queue_object___Enqueue_388c298
                      (*plVar11,plVar14,*(undefined8 *)puVar5);
            lVar8 = plVar14[5];
            if (lVar8 == 0) goto LAB_02cb939c;
          }
        }
      }
      lVar8 = param_1[0x15];
      iVar15 = iVar15 + 1;
    } while (lVar8 != 0);
  }
LAB_02cb939c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

