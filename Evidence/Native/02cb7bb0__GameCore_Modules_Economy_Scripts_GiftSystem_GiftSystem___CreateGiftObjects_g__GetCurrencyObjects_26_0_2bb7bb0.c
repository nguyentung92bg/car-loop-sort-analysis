/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$<CreateGiftObjects>g__GetCurrencyObjects|26_0
void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__GetCurrencyObjects_26_0 (UnityEngine_Transform_o* objectParent, _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___c__DisplayClass26_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$<CreateGiftObjects>g__GetCurrencyObjects|26_0
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__GetCurrencyObjects_26_0
   (UnityEngine_Transform_o* objectParent,
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___c__DisplayClass26_0_o* , const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__GetCurrencyObjects_26_0_2bb7bb0
               (long param_1,long *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646efea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_06076c00);
    FUN_028c25b8(PTR_DAT_060747b8);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646efea = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  if (param_1 == 0) {
    if (**(long **)(*(long *)PTR_DAT_060723e8 + 0xb8) == 0) goto LAB_02cb7d64;
    param_1 = UnityEngine_Component__get_transform_58657bc
                        (**(long **)(*(long *)PTR_DAT_060723e8 + 0xb8),0);
  }
  puVar4 = PTR_DAT_06076c00;
  puVar3 = PTR_DAT_060747a8;
  puVar2 = PTR_DAT_060747a0;
  if (*param_2 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_78,*param_2,*(undefined8 *)PTR_DAT_060747b8);
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    uStack_50 = uStack_68;
    while( true ) {
      do {
        uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_60,*(undefined8 *)puVar3);
        uVar5 = uStack_50;
        if ((uVar7 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_60,*(undefined8 *)puVar2);
          return;
        }
        iVar6 = _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__GetRectSize_26_1_2bb7e24
                          (uStack_50,param_2);
        lVar8 = _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__CreateItemUI_26_2_2bb7f24
                          ((float)iVar6,uVar5,param_1,param_2);
      } while (lVar8 == 0);
      lVar9 = param_2[1];
      if (lVar9 == 0) break;
      lVar10 = *(long *)(lVar9 + 0x10);
      lVar12 = *(long *)puVar4;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = *(uint *)(lVar9 + 0x18);
      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        plVar11 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
        *plVar11 = lVar8;
        thunk_FUN_028d9024(plVar11);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar9,lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02cb7d64:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

