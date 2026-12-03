/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetRatioByCategory
float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetRatioByCategory (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, int32_t first, int32_t second, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetRatioByCategory
   float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetRatioByCategory
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, int32_t first, int32_t second,
   const MethodInfo* method); */

float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetRatioByCategory_29bbef4
                (long param_1,uint param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uStack_68;
  
  if ((bRam000000000646dea8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060777b0);
    FUN_028c25b8(PTR_DAT_060777b8);
    FUN_028c25b8(PTR_DAT_06077838);
    FUN_028c25b8(PTR_DAT_06077840);
    FUN_028c25b8(PTR_DAT_06077848);
    bRam000000000646dea8 = 1;
  }
  puVar2 = PTR_DAT_06077840;
  puVar1 = PTR_DAT_060777b8;
  lVar3 = *(long *)(param_1 + 0x10);
  if ((lVar3 == 0) || (iVar7 = *(int *)(lVar3 + 0x18) + -1, iVar7 < 0)) {
    return 0.0;
  }
  iVar8 = 0;
  iVar9 = 0;
  while (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar3,iVar7,*(undefined8 *)puVar1), lVar3 != 0) {
    uVar4 = _GameCore_Modules_Purchase_Scripts_Purchase__get_Category_29bc10c();
    if ((uVar4 & 0xff) == 0) {
      uVar4 = 0;
    }
    else {
      uStack_68 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58
                (&uStack_68,(uint)(uVar4 >> 0x20) & param_2,*(undefined8 *)puVar2);
      uVar4 = uStack_68;
    }
    if ((*(long *)(param_1 + 0x10) == 0) ||
       (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x10),iVar7,*(undefined8 *)puVar1), lVar3 == 0))
    break;
    uVar5 = _GameCore_Modules_Purchase_Scripts_Purchase__get_Category_29bc10c();
    if ((*(long *)(param_1 + 0x10) == 0) ||
       (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x10),iVar7,*(undefined8 *)puVar1), lVar3 == 0))
    break;
    uVar6 = _GameCore_Modules_Purchase_Scripts_Purchase__get_Category_29bc10c();
    if ((uVar6 & 0xff) == 0) {
      uVar6 = 0;
    }
    else {
      uStack_68 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58
                (&uStack_68,(uint)(uVar6 >> 0x20) & param_3,*(undefined8 *)puVar2);
      uVar6 = uStack_68;
    }
    if ((*(long *)(param_1 + 0x10) == 0) ||
       (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x10),iVar7,*(undefined8 *)puVar1), lVar3 == 0))
    break;
    iVar9 = iVar9 + (uint)((int)(uVar4 >> 0x20) == (int)(uVar5 >> 0x20) &&
                          ((uVar4 & 0xff) == 0) != ((uVar5 & 0xff) != 0));
    uVar4 = _GameCore_Modules_Purchase_Scripts_Purchase__get_Category_29bc10c();
    iVar7 = iVar7 + -1;
    iVar8 = iVar8 + (uint)((int)(uVar6 >> 0x20) == (int)(uVar4 >> 0x20) &&
                          ((uVar6 & 0xff) == 0) != ((uVar4 & 0xff) != 0));
    if (iVar7 < 0) {
      if (iVar8 == 0) {
        return 0.0;
      }
      return (float)iVar9 / (float)iVar8;
    }
    lVar3 = *(long *)(param_1 + 0x10);
    if (lVar3 == 0) break;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

