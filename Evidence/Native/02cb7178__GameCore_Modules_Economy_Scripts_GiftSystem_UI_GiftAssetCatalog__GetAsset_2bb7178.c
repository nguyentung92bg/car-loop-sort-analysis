/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftAssetCatalog$$GetAsset
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAsset_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetAsset (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_CollectionInfo_o* info, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftAssetCatalog$$GetAsset
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAsset_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetAsset
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_CollectionInfo_o* info, const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetAsset_2bb7178
               (long param_1,long *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  
  if ((bRam000000000646f032 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dc40);
    FUN_028c25b8(PTR_DAT_0607dc50);
    bRam000000000646f032 = 1;
  }
  puVar3 = PTR_DAT_06081bf8;
  puVar4 = PTR_DAT_06081bd8;
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((int)param_2[3] == 1) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_0607dc40 + 0x130);
    if ((bVar2 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_0607dc40))
    {
      uVar1 = *(undefined4 *)((long)param_2 + 0x1c);
      if ((bRam000000000646f034 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06081898);
        FUN_028c25b8(PTR_DAT_060818a0);
        FUN_028c25b8(PTR_DAT_06081c00);
        FUN_028c25b8(PTR_DAT_06081c08);
        FUN_028c25b8(PTR_DAT_06081bf8);
        FUN_028c25b8(PTR_DAT_06081bf0);
        bRam000000000646f034 = 1;
      }
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      System_Object___ctor_4ef61b4(lVar6,0);
      puVar4 = PTR_DAT_060818a0;
      if (lVar6 != 0) {
        *(undefined4 *)(lVar6 + 0x10) = uVar1;
        puVar3 = PTR_DAT_06081c08;
        lVar10 = *(long *)(param_1 + 0x28);
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
        System_Predicate_object____ctor_3873ed0(uVar7,lVar6,*(undefined8 *)puVar3,0);
        puVar3 = PTR_DAT_06081898;
        if (lVar10 != 0) {
          lVar6 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar10,uVar7,*(undefined8 *)PTR_DAT_06081898);
          puVar5 = PTR_DAT_06081bf0;
          if (lVar6 != 0) {
            return lVar6;
          }
          lVar10 = *(long *)(param_1 + 0x28);
          lVar6 = *(long *)PTR_DAT_06081bf0;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar5;
          }
          lVar11 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
          if (lVar11 == 0) {
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar5;
            }
            uVar7 = **(undefined8 **)(lVar6 + 0xb8);
            lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            System_Predicate_object____ctor_3873ed0(lVar11,uVar7,*(undefined8 *)PTR_DAT_06081c00,0);
            plVar8 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x10);
            *plVar8 = lVar11;
            thunk_FUN_028d9024(plVar8,lVar11);
          }
          if (lVar10 != 0) {
            uVar7 = *(undefined8 *)puVar3;
            goto code_r0x036b3e58;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  else {
    if ((int)param_2[3] != 2) {
      return 0;
    }
    bVar2 = *(byte *)(*(long *)PTR_DAT_0607dc50 + 0x130);
    if ((bVar2 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_0607dc50))
    {
      uVar1 = *(undefined4 *)((long)param_2 + 0x1c);
      if ((bRam000000000646f033 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06081878);
        FUN_028c25b8(PTR_DAT_06081880);
        FUN_028c25b8(PTR_DAT_06081be0);
        FUN_028c25b8(PTR_DAT_06081be8);
        FUN_028c25b8(PTR_DAT_06081bd8);
        FUN_028c25b8(PTR_DAT_06081bf0);
        bRam000000000646f033 = 1;
      }
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      System_Object___ctor_4ef61b4(lVar6,0);
      puVar4 = PTR_DAT_06081880;
      if (lVar6 != 0) {
        *(undefined4 *)(lVar6 + 0x10) = uVar1;
        puVar3 = PTR_DAT_06081be8;
        lVar10 = *(long *)(param_1 + 0x20);
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
        System_Predicate_object____ctor_3873ed0(uVar7,lVar6,*(undefined8 *)puVar3,0);
        puVar3 = PTR_DAT_06081878;
        if (lVar10 != 0) {
          lVar6 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar10,uVar7,*(undefined8 *)PTR_DAT_06081878);
          puVar5 = PTR_DAT_06081bf0;
          if (lVar6 != 0) {
            return lVar6;
          }
          lVar10 = *(long *)(param_1 + 0x20);
          lVar6 = *(long *)PTR_DAT_06081bf0;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar5;
          }
          lVar11 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
          if (lVar11 == 0) {
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar5;
            }
            uVar7 = **(undefined8 **)(lVar6 + 0xb8);
            lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            System_Predicate_object____ctor_3873ed0(lVar11,uVar7,*(undefined8 *)PTR_DAT_06081be0,0);
            plVar8 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
            *plVar8 = lVar11;
            thunk_FUN_028d9024(plVar8,lVar11);
          }
          if (lVar10 != 0) {
            uVar7 = *(undefined8 *)puVar3;
code_r0x036b3e58:
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,uVar7);
            }
            if (0 < *(int *)(lVar10 + 0x18)) {
              uVar12 = 0;
              do {
                lVar6 = *(long *)(lVar10 + 0x10);
                if (lVar6 == 0) goto LAB_036b3ef8;
                if (*(uint *)(lVar6 + 0x18) <= uVar12) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                if (lVar11 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                uVar9 = (**(code **)(lVar11 + 0x18))
                                  (*(undefined8 *)(lVar11 + 0x40),
                                   *(undefined8 *)(lVar6 + uVar12 * 8 + 0x20),
                                   *(undefined8 *)(lVar11 + 0x28));
                if ((uVar9 & 1) != 0) {
                  lVar6 = *(long *)(lVar10 + 0x10);
                  if (lVar6 != 0) {
                    if ((uint)uVar12 < *(uint *)(lVar6 + 0x18)) {
                      return *(long *)(lVar6 + uVar12 * 8 + 0x20);
                    }
                    goto LAB_036b3efc;
                  }
                  goto LAB_036b3ef8;
                }
                uVar12 = uVar12 + 1;
              } while ((long)uVar12 < (long)*(int *)(lVar10 + 0x18));
            }
            return 0;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(param_2);
}

