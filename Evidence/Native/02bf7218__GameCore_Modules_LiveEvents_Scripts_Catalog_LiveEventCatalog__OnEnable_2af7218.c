/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Catalog.LiveEventCatalog$$OnEnable
void _GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog__OnEnable (_GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Catalog.LiveEventCatalog$$OnEnable
   void _GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog__OnEnable
   (_GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog__OnEnable_2af7218(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  puVar2 = PTR_DAT_0607d990;
  puVar1 = PTR_DAT_0607d988;
  if ((bRam000000000646e90a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d998);
    FUN_028c25b8(PTR_DAT_0607d990);
    FUN_028c25b8(PTR_DAT_0607d988);
    FUN_028c25b8(PTR_DAT_0607d9a0);
    FUN_028c25b8(PTR_DAT_0607d9a8);
    FUN_028c25b8(PTR_DAT_0607d9b0);
    FUN_028c25b8(PTR_DAT_0607d9b8);
    bRam000000000646e90a = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c48
            (lVar4,*(undefined8 *)puVar2);
  plVar6 = (long *)(param_1 + 0x20);
  *plVar6 = lVar4;
  thunk_FUN_028d9024(plVar6,lVar4);
  puVar3 = PTR_DAT_0607d9a8;
  puVar2 = PTR_DAT_0607d9a0;
  puVar1 = PTR_DAT_0607d998;
  if (*(long *)(param_1 + 0x18) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_0607d9b8);
    while( true ) {
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar3);
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)puVar2);
        return;
      }
      if (lStack_38 == 0) break;
      if (*plVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
                (*plVar6,*(undefined4 *)(lStack_38 + 0x18),lStack_38,*(undefined8 *)puVar1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

