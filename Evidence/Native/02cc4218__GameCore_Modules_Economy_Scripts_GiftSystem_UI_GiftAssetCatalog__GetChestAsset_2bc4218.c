/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftAssetCatalog$$GetChestAsset
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetChestAsset (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog_o* __this, int32_t material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftAssetCatalog$$GetChestAsset
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_ChestAsset_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetChestAsset
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog_o* __this, int32_t material,
   const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetChestAsset_2bc4218
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  puVar2 = PTR_DAT_06081bd8;
  if ((bRam000000000646f033 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081878);
    FUN_028c25b8(PTR_DAT_06081880);
    FUN_028c25b8(PTR_DAT_06081be0);
    FUN_028c25b8(PTR_DAT_06081be8);
    FUN_028c25b8(PTR_DAT_06081bd8);
    FUN_028c25b8(PTR_DAT_06081bf0);
    bRam000000000646f033 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_06081880;
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x10) = param_2;
    puVar1 = PTR_DAT_06081be8;
    lVar8 = *(long *)(param_1 + 0x20);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar1,0);
    puVar1 = PTR_DAT_06081878;
    if (lVar8 != 0) {
      lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar8,uVar5,*(undefined8 *)PTR_DAT_06081878);
      puVar3 = PTR_DAT_06081bf0;
      if (lVar4 != 0) {
        return lVar4;
      }
      lVar8 = *(long *)(param_1 + 0x20);
      lVar4 = *(long *)PTR_DAT_06081bf0;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar3;
      }
      lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
      if (lVar9 == 0) {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar3;
        }
        uVar5 = **(undefined8 **)(lVar4 + 0xb8);
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Predicate_object____ctor_3873ed0(lVar9,uVar5,*(undefined8 *)PTR_DAT_06081be0,0);
        plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
        *plVar6 = lVar9;
        thunk_FUN_028d9024(plVar6,lVar9);
      }
      if (lVar8 != 0) {
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)puVar1);
        }
        if (0 < *(int *)(lVar8 + 0x18)) {
          uVar10 = 0;
          do {
            lVar4 = *(long *)(lVar8 + 0x10);
            if (lVar4 == 0) goto LAB_036b3ef8;
            if (*(uint *)(lVar4 + 0x18) <= uVar10) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (lVar9 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar7 = (**(code **)(lVar9 + 0x18))
                              (*(undefined8 *)(lVar9 + 0x40),
                               *(undefined8 *)(lVar4 + uVar10 * 8 + 0x20),
                               *(undefined8 *)(lVar9 + 0x28));
            if ((uVar7 & 1) != 0) {
              lVar4 = *(long *)(lVar8 + 0x10);
              if (lVar4 != 0) {
                if ((uint)uVar10 < *(uint *)(lVar4 + 0x18)) {
                  return *(long *)(lVar4 + uVar10 * 8 + 0x20);
                }
                goto LAB_036b3efc;
              }
              goto LAB_036b3ef8;
            }
            uVar10 = uVar10 + 1;
          } while ((long)uVar10 < (long)*(int *)(lVar8 + 0x18));
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

