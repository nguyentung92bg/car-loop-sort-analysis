/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$GetChestCollectionInfo
_GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_ChestInfo_o* _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__GetChestCollectionInfo (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this, int32_t material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$GetChestCollectionInfo
   _GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_ChestInfo_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__GetChestCollectionInfo
   (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this, int32_t material, const
   MethodInfo* method); */

long * _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__GetChestCollectionInfo_2bb6f48
                 (long param_1,undefined4 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  
  puVar2 = PTR_DAT_06081870;
  lVar4 = *(long *)(param_1 + 0x48);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646f035 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081878);
    FUN_028c25b8(PTR_DAT_06081880);
    FUN_028c25b8(PTR_DAT_06081888);
    FUN_028c25b8(PTR_DAT_06081870);
    bRam000000000646f035 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar5 + 0x10) = param_2;
  puVar3 = PTR_DAT_06081888;
  puVar2 = PTR_DAT_06081878;
  lVar4 = *(long *)(lVar4 + 0x20);
  if (lVar4 == 0) {
    return (long *)0x0;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081880);
  System_Predicate_object____ctor_3873ed0(uVar6,lVar5,*(undefined8 *)puVar3,0);
  lVar4 = System_Collections_Generic_List_object___Find_35b3e58(lVar4,uVar6,*(undefined8 *)puVar2);
  if (lVar4 != 0) {
    if ((bRam000000000646f031 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607dc50);
      bRam000000000646f031 = 1;
    }
    plVar7 = *(long **)(lVar4 + 0x10);
    if (plVar7 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_0607dc50 + 0x130);
      if (bVar1 <= *(byte *)(*plVar7 + 0x130)) {
        if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607dc50
           ) {
          return plVar7;
        }
        return (long *)0x0;
      }
    }
    return (long *)0x0;
  }
  return (long *)0x0;
}

