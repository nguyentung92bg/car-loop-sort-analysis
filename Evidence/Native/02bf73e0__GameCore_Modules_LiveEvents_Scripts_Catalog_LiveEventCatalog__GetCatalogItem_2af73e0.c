/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Catalog.LiveEventCatalog$$GetCatalogItem
_GameCore_Modules_LiveEvents_Scripts_Catalog_CatalogItem_o* _GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog__GetCatalogItem (_GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog_o* __this, int32_t eventType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Catalog.LiveEventCatalog$$GetCatalogItem
   _GameCore_Modules_LiveEvents_Scripts_Catalog_CatalogItem_o*
   _GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog__GetCatalogItem
   (_GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog_o* __this, int32_t eventType,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog__GetCatalogItem_2af73e0
          (long param_1,undefined4 param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uStack_24;
  
  if ((bRam000000000646e90b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9c0);
    bRam000000000646e90b = 1;
  }
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *(long *)PTR_DAT_0607d9c0;
  uVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___FindEntry_46f810c
                    (lVar2,param_2,
                     *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x110));
  if ((int)uVar1 < 0) {
    uStack_24 = param_2;
    uVar3 = thunk_FUN_02879f80(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70),
                               &uStack_24);
    System_ThrowHelper__ThrowKeyNotFoundException_4ed437c(uVar3,0);
    uVar3 = 0;
  }
  else {
    lVar2 = *(long *)(lVar2 + 0x18);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(uint *)(lVar2 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    uVar3 = *(undefined8 *)(lVar2 + (ulong)uVar1 * 0x18 + 0x30);
  }
  return uVar3;
}

