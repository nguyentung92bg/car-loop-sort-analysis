/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<FetchProducts>g__Fetch|75_1
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__Fetch_75_1 (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<FetchProducts>g__Fetch|75_1
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__Fetch_75_1
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__Fetch_75_1_29d5908
               (long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  uint uVar15;
  
  puVar4 = PTR_DAT_060740c0;
  puVar3 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dfa6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078450);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_06078458);
    FUN_028c25b8(PTR_DAT_06078460);
    FUN_028c25b8(PTR_DAT_06078468);
    FUN_028c25b8(PTR_DAT_06078470);
    FUN_028c25b8(PTR_DAT_06078478);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060780e0);
    FUN_028c25b8(PTR_DAT_060780a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06078480);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06078488);
    bRam000000000646dfa6 = 1;
  }
  uVar11 = **(undefined8 **)(*(long *)puVar4 + 0xb8);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar11,param_1,0);
  if ((uVar6 & 1) != 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0xa5) = 1;
  if (*(long *)(param_1 + 0x58) != 0) {
    lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                      (*(long *)(param_1 + 0x58),0,*(undefined8 *)PTR_DAT_060780a8);
    plVar12 = (long *)(param_1 + 0x50);
    *plVar12 = lVar7;
    thunk_FUN_028d9024(plVar12,lVar7);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078468);
    System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar7,*(undefined8 *)PTR_DAT_06078460)
    ;
    puVar4 = PTR_DAT_06078480;
    puVar3 = PTR_DAT_06078458;
    lVar14 = *plVar12;
    if (lVar14 != 0) {
      uVar1 = *(uint *)(lVar14 + 0x18);
      if (0 < (int)uVar1) {
        uVar15 = 0;
        do {
          if (uVar1 <= uVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar9 = *(long *)(lVar14 + (long)(int)uVar15 * 8 + 0x20);
          if ((lVar9 == 0) || (*(long *)(lVar9 + 0x28) == 0)) goto LAB_02ad5c6c;
          uVar13 = *(undefined8 *)(*(long *)(lVar9 + 0x28) + 0x18);
          uVar2 = *(undefined4 *)(lVar9 + 0x1c);
          uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          UnityEngine_Purchasing_ProductDefinition___ctor_58d5fa4(uVar11,uVar13,uVar2,0);
          if (lVar7 == 0) goto LAB_02ad5c6c;
          System_Collections_Generic_HashSet_object___Add_4ad4be4
                    (lVar7,uVar11,*(undefined8 *)puVar3);
          uVar1 = *(uint *)(lVar14 + 0x18);
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < (int)uVar1);
      }
      if (*(int *)(*(long *)PTR_DAT_0606d950 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar5 = UnityEngine_Application__get_internetReachability_582fb30(0);
      puVar3 = PTR_DAT_06075d08;
      if (iVar5 == 0) {
        if ((bRam000000000646dfa8 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060780a0);
          bRam000000000646dfa8 = 1;
        }
        if (*(long *)(param_1 + 0x58) != 0) {
          System_Collections_Generic_List_object___RemoveAt_35b5154
                    (*(long *)(param_1 + 0x58),0,*(undefined8 *)PTR_DAT_060780a0);
          _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__FetchProductsAgainLater_29d1cc0
                    (param_1,*(undefined8 *)(param_1 + 0x50));
          *(undefined1 *)(param_1 + 0xa5) = 0;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar14 = *(long *)PTR_DAT_06075d08;
      if (*(int *)(lVar14 + 0xe0) == 0) {
        FUN_028c272c();
        lVar14 = *(long *)puVar3;
      }
      plVar12 = (long *)**(undefined8 **)(lVar14 + 0xb8);
      uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
      System_Action___ctor_4e298ac(uVar11,param_1,*(undefined8 *)PTR_DAT_06078478,0);
      uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078450);
      System_Action_Int32Enum__object____ctor_37a20cc
                (uVar13,param_1,*(undefined8 *)PTR_DAT_06078470,0);
      if (plVar12 != (long *)0x0) {
        lVar14 = *plVar12;
        uVar6 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar6 != 0) {
          piVar10 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060780e0) {
              puVar8 = (undefined8 *)(lVar14 + (long)(*piVar10 + 2) * 0x10 + 0x138);
              goto LAB_02ad5c40;
            }
            uVar6 = uVar6 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar6 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_060780e0,2);
LAB_02ad5c40:
                    /* WARNING: Could not recover jumptable at 0x02ad5c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar8)(plVar12,lVar7,uVar11,uVar13,puVar8[1]);
        return;
      }
    }
  }
LAB_02ad5c6c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

