/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_PurchaseOrigins
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PurchaseOrigins (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_Collections_Generic_Dictionary_string__PurchaseOrigin__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_PurchaseOrigins
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PurchaseOrigins
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this,
   System_Collections_Generic_Dictionary_string__PurchaseOrigin__o* value, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PurchaseOrigins_296b8e4
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  long lStack_38;
  
  puVar1 = PTR_DAT_06075d08;
  if ((bRam000000000646dbcd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646dbcd = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646df9a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060783c8,0);
    FUN_028c25b8(PTR_DAT_060783d0);
    FUN_028c25b8(PTR_DAT_060783d8);
    FUN_028c25b8(PTR_DAT_06078140);
    FUN_028c25b8(PTR_DAT_060783e0);
    FUN_028c25b8(PTR_DAT_060783e8);
    FUN_028c25b8(PTR_DAT_060783f0);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060783f8);
    FUN_028c25b8(PTR_DAT_06078400);
    bRam000000000646df9a = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_58 = 0;
  uStack_60 = 0;
  lStack_38 = 0;
  if ((param_2 == 0) ||
     (iVar7 = System_Collections_Generic_Dictionary_object__object___get_Count_474dc4c
                        (param_2,*(undefined8 *)PTR_DAT_060783d8), iVar7 == 0)) {
    return;
  }
  System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
            (&uStack_98,param_2,*(undefined8 *)PTR_DAT_060783c8);
  puVar4 = PTR_DAT_060783e8;
  puVar3 = PTR_DAT_060783d0;
  puVar2 = PTR_DAT_06078140;
  puVar1 = PTR_DAT_06075d08;
  uStack_68 = uStack_90;
  uStack_70 = uStack_98;
  lStack_58 = lStack_80;
  uStack_60 = uStack_88;
  uStack_50 = uStack_78;
LAB_02ad519c:
  do {
    uVar9 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                      (&uStack_70,*(undefined8 *)puVar4);
    lVar6 = lStack_58;
    uVar5 = uStack_60;
    if ((uVar9 & 1) == 0) {
      System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
                (&uStack_70,*(undefined8 *)PTR_DAT_060783e0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigins_29d4f48(0);
      return;
    }
    uVar8 = System_String__IsNullOrEmpty_4d38190(uStack_60,0);
  } while ((uVar8 & 1) != 0 || lVar6 == 0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar10 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseOrigins_29d39ac
                     ();
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar9 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                    (lVar10,uVar5,&lStack_38,*(undefined8 *)puVar3);
  if ((uVar9 & 1) != 0) goto code_r0x02ad51f8;
  goto LAB_02ad5210;
code_r0x02ad51f8:
  if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(lStack_38 + 0x20) < *(long *)(lVar6 + 0x20)) {
LAB_02ad5210:
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar10 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseOrigins_29d39ac
                       ();
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_Dictionary_object__object___set_Item_474df68
              (lVar10,uVar5,lVar6,*(undefined8 *)puVar2);
  }
  goto LAB_02ad519c;
}

