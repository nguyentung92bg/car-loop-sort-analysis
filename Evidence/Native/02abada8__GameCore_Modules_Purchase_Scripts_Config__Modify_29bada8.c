/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Config$$Modify
void _GameCore_Modules_Purchase_Scripts_Config__Modify (_GameCore_Modules_Purchase_Scripts_Config_o* __this, _GameCore_Modules_Purchase_Scripts_Config_o* remoteConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Config$$Modify
   void _GameCore_Modules_Purchase_Scripts_Config__Modify
   (_GameCore_Modules_Purchase_Scripts_Config_o* __this,
   _GameCore_Modules_Purchase_Scripts_Config_o* remoteConfig, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Config__Modify_29bada8(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646de9e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077710);
    FUN_028c25b8(PTR_DAT_06077718);
    FUN_028c25b8(PTR_DAT_06077720);
    FUN_028c25b8(PTR_DAT_06077728);
    FUN_028c25b8(PTR_DAT_06077730);
    FUN_028c25b8(PTR_DAT_06077738);
    FUN_028c25b8(PTR_DAT_06077740);
    FUN_028c25b8(PTR_DAT_06077748);
    FUN_028c25b8(PTR_DAT_06077750);
    FUN_028c25b8(PTR_DAT_06077758);
    bRam000000000646de9e = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  puVar6 = PTR_DAT_06077758;
  puVar5 = PTR_DAT_06077750;
  puVar4 = PTR_DAT_06077748;
  puVar3 = PTR_DAT_06077730;
  puVar2 = PTR_DAT_06077718;
  if (*(long *)(param_2 + 0x20) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,*(long *)(param_2 + 0x20),*(undefined8 *)PTR_DAT_06077738);
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    lStack_70 = lStack_88;
    while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_80,*(undefined8 *)puVar2), (uVar8 & 1) != 0) {
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
      System_Object___ctor_4ef61b4(lVar9,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar13 = (long *)(lVar9 + 0x10);
      *plVar13 = lStack_70;
      thunk_FUN_028d9024(plVar13);
      if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar8 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsSupported_29bb0d8();
      if ((uVar8 & 1) != 0) {
        lVar14 = *(long *)(param_1 + 0x20);
        uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
        System_Predicate_object____ctor_3873ed0(uVar10,lVar9,*(undefined8 *)puVar5,0);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar7 = System_Collections_Generic_List_object___FindIndex_35b4048
                          (lVar14,uVar10,*(undefined8 *)puVar3);
        lVar9 = *(long *)(param_1 + 0x20);
        lVar14 = *plVar13;
        if (iVar7 == -1) {
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar11 = *(long *)(lVar9 + 0x10);
          lVar12 = *(long *)PTR_DAT_06077728;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar1 = *(uint *)(lVar9 + 0x18);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            plVar13 = (long *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
            *plVar13 = lVar14;
            thunk_FUN_028d9024(plVar13,lVar14);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,lVar14,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
        }
        else {
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Collections_Generic_List_object___set_Item_35b3574();
        }
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)PTR_DAT_06077710);
  }
  return;
}

