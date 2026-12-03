/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.FiltersHelper$$.ctor
void _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper___ctor (_GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.FiltersHelper$$.ctor
   void _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper___ctor
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper___ctor_29cbee4(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  puVar3 = PTR_DAT_06077f30;
  puVar2 = PTR_DAT_06077f28;
  puVar1 = PTR_DAT_06077f20;
  if ((bRam000000000646df42 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077f38);
    FUN_028c25b8(PTR_DAT_06077f40);
    FUN_028c25b8(PTR_DAT_06077f28);
    FUN_028c25b8(PTR_DAT_06077f20);
    FUN_028c25b8(PTR_DAT_06077f48);
    FUN_028c25b8(PTR_DAT_06077f50);
    FUN_028c25b8(PTR_DAT_06077f58);
    FUN_028c25b8(PTR_DAT_06077f30);
    FUN_028c25b8(PTR_DAT_06077f60);
    bRam000000000646df42 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c48
            (lVar7,*(undefined8 *)puVar2);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(uVar8,0);
  puVar6 = PTR_DAT_06077f60;
  puVar5 = PTR_DAT_06077f58;
  puVar4 = PTR_DAT_06077f50;
  puVar3 = PTR_DAT_06077f48;
  puVar2 = PTR_DAT_06077f40;
  puVar1 = PTR_DAT_06077f38;
  if (lVar7 != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar7,1,uVar8,*(undefined8 *)PTR_DAT_06077f40);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Object___ctor_4ef61b4(uVar8,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar7,2,uVar8,*(undefined8 *)puVar2);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Object___ctor_4ef61b4(uVar8,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar7,3,uVar8,*(undefined8 *)puVar2);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    System_Object___ctor_4ef61b4(uVar8,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar7,4,uVar8,*(undefined8 *)puVar2);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    System_Object___ctor_4ef61b4(uVar8,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar7,5,uVar8,*(undefined8 *)puVar2);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
    System_Object___ctor_4ef61b4(uVar8,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar7,6,uVar8,*(undefined8 *)puVar2);
    *(long *)(param_1 + 0x10) = lVar7;
    thunk_FUN_028d9024((long *)(param_1 + 0x10),lVar7);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_1;
    return auVar9;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

