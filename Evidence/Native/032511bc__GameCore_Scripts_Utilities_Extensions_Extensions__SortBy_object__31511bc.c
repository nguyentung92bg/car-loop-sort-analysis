/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SortBy<object>
bool _GameCore_Scripts_Utilities_Extensions_Extensions__SortBy_object_ (System_Collections_Generic_List_T__o* list, System_Comparison_T__o* comparison, const MethodInfo_31511BC* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x032513d8) */
/* WARNING: Removing unreachable block (ram,0x032514b0) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SortBy<object>
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__SortBy_object_
   (System_Collections_Generic_List_T__o* list, System_Comparison_T__o* comparison, const
   MethodInfo_31511BC* method); */

bool _GameCore_Scripts_Utilities_Extensions_Extensions__SortBy_object__31511bc
               (long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_0606f898);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06071140);
    FUN_028c25b8(PTR_DAT_0606f970);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  puVar3 = PTR_DAT_060711c8;
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = (long *)0x0;
  lVar8 = *(long *)PTR_DAT_060711c8;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar3;
  }
  if (*(long *)(*(long *)(lVar8 + 0xb8) + 8) == 0) {
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
    System_Collections_Generic_List_int____ctor_358ace8(uVar9,*(undefined8 *)PTR_DAT_0606f978);
    lVar8 = *(long *)puVar3;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar3;
    }
    puVar10 = (undefined8 *)(*(long *)(lVar8 + 0xb8) + 8);
    *puVar10 = uVar9;
    thunk_FUN_028d9024(puVar10,uVar9);
    lVar8 = *(long *)puVar3;
  }
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar3;
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
  if (lVar8 != 0) {
    *(undefined4 *)(lVar8 + 0x18) = 0;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (param_1 != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,param_1,*(undefined8 *)(*(long *)(param_3 + 0x38) + 8));
      puVar2 = PTR_DAT_0606f920;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      plStack_50 = plStack_68;
      while (uVar11 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_60,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x38)),
            plVar12 = plStack_50, (uVar11 & 1) != 0) {
        lVar8 = *(long *)puVar3;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar3;
        }
        if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
        uVar5 = (**(code **)(*plVar12 + 0x158))(plVar12,*(undefined8 *)(*plVar12 + 0x160));
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *(long *)(lVar8 + 0x10);
        lVar14 = *(long *)puVar2;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar1 = *(uint *)(lVar8 + 0x18);
        if (uVar1 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
          *(undefined4 *)(lVar13 + (long)(int)uVar1 * 4 + 0x20) = uVar5;
        }
        else {
          System_Collections_Generic_List_int___AddWithResize_358b53c
                    (lVar8,uVar5,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70))
          ;
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_60,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x40));
      System_Collections_Generic_List_object___Sort_35b5444
                (param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x50));
      puVar2 = PTR_DAT_06071140;
      if (*(int *)(param_1 + 0x18) < 1) {
        bVar4 = false;
      }
      else {
        iVar15 = 0;
        do {
          lVar8 = *(long *)puVar3;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar3;
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
          if (lVar8 == 0) goto LAB_032514ac;
          iVar6 = System_Collections_Generic_List_int___get_Item_358b24c
                            (lVar8,iVar15,*(undefined8 *)puVar2);
          plVar12 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                      (param_1,iVar15,
                                       *(undefined8 *)(*(long *)(param_3 + 0x38) + 0x58));
          if (plVar12 == (long *)0x0) goto LAB_032514ac;
          iVar7 = (**(code **)(*plVar12 + 0x158))(plVar12,*(undefined8 *)(*plVar12 + 0x160));
        } while ((iVar6 == iVar7) && (iVar15 = iVar15 + 1, iVar15 < *(int *)(param_1 + 0x18)));
        bVar4 = iVar6 != iVar7;
      }
      return bVar4;
    }
  }
LAB_032514ac:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

