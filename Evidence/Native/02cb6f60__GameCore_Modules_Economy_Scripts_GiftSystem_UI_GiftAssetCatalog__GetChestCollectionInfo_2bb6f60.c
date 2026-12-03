/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftAssetCatalog$$GetChestCollectionInfo
_GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_ChestInfo_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetChestCollectionInfo (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog_o* __this, int32_t chestMaterial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftAssetCatalog$$GetChestCollectionInfo
   _GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_ChestInfo_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetChestCollectionInfo
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog_o* __this, int32_t
   chestMaterial, const MethodInfo* method); */

long * _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftAssetCatalog__GetChestCollectionInfo_2bb6f60
                 (long param_1,undefined4 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_06081870;
  if ((bRam000000000646f035 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081878);
    FUN_028c25b8(PTR_DAT_06081880);
    FUN_028c25b8(PTR_DAT_06081888);
    FUN_028c25b8(PTR_DAT_06081870);
    bRam000000000646f035 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar4 + 0x10) = param_2;
  puVar3 = PTR_DAT_06081888;
  puVar2 = PTR_DAT_06081878;
  lVar7 = *(long *)(param_1 + 0x20);
  if (lVar7 == 0) {
    return (long *)0x0;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081880);
  System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar3,0);
  lVar4 = System_Collections_Generic_List_object___Find_35b3e58(lVar7,uVar5,*(undefined8 *)puVar2);
  if (lVar4 != 0) {
    if ((bRam000000000646f031 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607dc50);
      bRam000000000646f031 = 1;
    }
    plVar6 = *(long **)(lVar4 + 0x10);
    if (plVar6 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_0607dc50 + 0x130);
      if (bVar1 <= *(byte *)(*plVar6 + 0x130)) {
        if (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607dc50
           ) {
          return plVar6;
        }
        return (long *)0x0;
      }
    }
    return (long *)0x0;
  }
  return (long *)0x0;
}

