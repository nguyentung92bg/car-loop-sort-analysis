/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SortBy<__Il2CppFullySharedGenericType>
bool _GameCore_Scripts_Utilities_Extensions_Extensions__SortBy___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* list, System_Comparison_T__o* comparison, const MethodInfo_315151C* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x03251924) */
/* WARNING: Removing unreachable block (ram,0x03251a84) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SortBy<__Il2CppFullySharedGenericType>
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__SortBy___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* list, System_Comparison_T__o* comparison, const
   MethodInfo_315151C* method); */

bool _GameCore_Scripts_Utilities_Extensions_Extensions__SortBy___Il2CppFullySharedGenericType__315151c
               (long param_1,undefined8 param_2,long param_3)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  undefined1 *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  long lStack_b0;
  ulong uStack_a8;
  undefined1 *puStack_a0;
  long lStack_98;
  long lStack_90;
  int *piStack_88;
  ulong uStack_80;
  int iStack_74;
  ulong uStack_70;
  long lStack_68;
  
  lStack_b0 = tpidr_el0;
  lStack_68 = *(long *)(lStack_b0 + 0x28);
  lVar12 = *(long *)(param_3 + 0x38);
  uStack_b8 = param_2;
  if (lVar12 == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_0606f898);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06071140);
    FUN_028c25b8(PTR_DAT_0606f970);
    lVar12 = *(long *)(param_3 + 0x38);
    if (lVar12 == 0) {
      FUN_028afdac(param_3);
      lVar12 = *(long *)(param_3 + 0x38);
    }
  }
  lVar13 = *(long *)(lVar12 + 0x28);
  uVar14 = *(uint *)(*(long *)(lVar12 + 0x10) + 0xfc);
  uVar20 = (ulong)uVar14;
  uVar19 = (ulong)*(uint *)(lVar13 + 0xfc);
  if ((*(byte *)(*(long *)(lVar12 + 0x10) + 0x135) & 1) == 0) {
    lVar12 = FUN_028afd50();
    uVar14 = *(uint *)(lVar12 + 0xfc);
    lVar13 = *(long *)(*(long *)(param_3 + 0x38) + 0x28);
  }
  puVar17 = auStack_c0 + -((ulong)(uVar14 + 0x10) + 0xf & 0x1fffffff0);
  uVar1 = *(ushort *)(lVar13 + 0x135);
  lVar12 = lVar13;
  puStack_a0 = puVar17;
  if ((uVar1 & 1) == 0) {
    lVar13 = FUN_028afd50(lVar13);
    lVar12 = *(long *)(*(long *)(param_3 + 0x38) + 0x28);
    uVar1 = *(ushort *)(lVar12 + 0x135);
  }
  lVar13 = (long)puVar17 - ((ulong)(*(int *)(lVar13 + 0xfc) + 0x10) + 0xf & 0x1fffffff0);
  if ((uVar1 & 1) == 0) {
    lVar12 = FUN_028afd50(lVar12);
  }
  lStack_98 = lVar13 - ((ulong)(*(int *)(lVar12 + 0xfc) + 0x10) + 0xf & 0x1fffffff0);
  uVar18 = uVar19 + 0xf & 0x1fffffff0;
  uVar23 = lStack_98 - uVar18;
  uVar15 = uVar20 + 0xf & 0x1fffffff0;
  uVar22 = uVar23 - uVar15;
  lVar24 = uVar22 - uVar15;
  uStack_a8 = uVar20;
  func_0x05c86c90(lVar24,0,uVar20);
  lVar21 = lVar24 - uVar18;
  func_0x05c86c90(lVar21,0,uVar19);
  lStack_90 = lVar21 - uVar18;
  func_0x05c86c90(lStack_90,0,uVar19);
  puVar3 = PTR_DAT_060711c8;
  lVar12 = *(long *)PTR_DAT_060711c8;
  if (*(int *)(lVar12 + 0xe0) == 0) {
    FUN_028c272c();
    lVar12 = *(long *)puVar3;
  }
  if (*(long *)(*(long *)(lVar12 + 0xb8) + 8) == 0) {
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
    System_Collections_Generic_List_int____ctor_358ace8(uVar9,*(undefined8 *)PTR_DAT_0606f978);
    lVar12 = *(long *)puVar3;
    if (*(int *)(lVar12 + 0xe0) == 0) {
      FUN_028c272c();
      lVar12 = *(long *)puVar3;
    }
    puVar10 = (undefined8 *)(*(long *)(lVar12 + 0xb8) + 8);
    *puVar10 = uVar9;
    thunk_FUN_028d9024(puVar10,uVar9);
    lVar12 = *(long *)puVar3;
  }
  if (*(int *)(lVar12 + 0xe0) == 0) {
    FUN_028c272c();
    lVar12 = *(long *)puVar3;
  }
  lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
  if (lVar12 != 0) {
    *(undefined4 *)(lVar12 + 0x18) = 0;
    *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
    if (param_1 != 0) {
      puVar10 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 8);
      uStack_70 = uVar22;
      (*(code *)puVar10[2])(*puVar10,puVar10,param_1,&uStack_70,uVar22);
      func_0x05c86c40(lVar24,uVar22,uStack_a8);
      puVar2 = PTR_DAT_0606f920;
      while (uVar20 = (*(code *)**(undefined8 **)(*(long *)(param_3 + 0x38) + 0x38))(lVar24),
            (uVar20 & 1) != 0) {
        puVar10 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x18);
        uStack_70 = uVar23;
        (*(code *)puVar10[2])(*puVar10,puVar10,lVar24,&uStack_70,uVar23);
        func_0x05c86c40(lVar21,uVar23,uVar19);
        lVar12 = *(long *)puVar3;
        if (*(int *)(lVar12 + 0xe0) == 0) {
          FUN_028c272c(lVar12);
          lVar12 = *(long *)puVar3;
        }
        lVar16 = *(long *)(param_3 + 0x38);
        lVar11 = *(long *)(lVar16 + 0x28);
        lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_028afd50();
          lVar16 = *(long *)(param_3 + 0x38);
        }
        FUN_028c3110(lVar11,*(undefined8 *)(lVar16 + 0x30),lVar13,lVar21,0,&uStack_70);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar11 = *(long *)(lVar12 + 0x10);
        lVar16 = *(long *)puVar2;
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar14 = *(uint *)(lVar12 + 0x18);
        if (uVar14 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar12 + 0x18) = uVar14 + 1;
          *(undefined4 *)(lVar11 + (long)(int)uVar14 * 4 + 0x20) = (undefined4)uStack_70;
        }
        else {
          System_Collections_Generic_List_int___AddWithResize_358b53c
                    (lVar12,uStack_70 & 0xffffffff,
                     *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        }
      }
      lVar13 = *(long *)(param_3 + 0x38);
      lVar12 = *(long *)(lVar13 + 0x10);
      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
        lVar12 = FUN_028afd50();
        lVar13 = *(long *)(param_3 + 0x38);
      }
      FUN_028c3110(lVar12,*(undefined8 *)(lVar13 + 0x40),puStack_a0,lVar24,0,0);
      (*(code *)**(undefined8 **)(*(long *)(param_3 + 0x38) + 0x50))(param_1,uStack_b8);
      iVar6 = (*(code *)**(undefined8 **)(*(long *)(param_3 + 0x38) + 0x60))(param_1);
      puVar2 = PTR_DAT_06071140;
      if (iVar6 < 1) {
        bVar5 = false;
      }
      else {
        iVar6 = 0;
        do {
          lVar12 = *(long *)puVar3;
          if (*(int *)(lVar12 + 0xe0) == 0) {
            FUN_028c272c();
            lVar12 = *(long *)puVar3;
          }
          lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
          if (lVar12 == 0) goto LAB_03251a80;
          iVar7 = System_Collections_Generic_List_int___get_Item_358b24c
                            (lVar12,iVar6,*(undefined8 *)puVar2);
          puVar10 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x58);
          piStack_88 = &iStack_74;
          uStack_80 = uVar23;
          iStack_74 = iVar6;
          (*(code *)puVar10[2])(*puVar10,puVar10,param_1,&piStack_88,uVar23);
          func_0x05c86c40(lStack_90,uVar23,uVar19);
          lVar13 = *(long *)(param_3 + 0x38);
          lVar12 = *(long *)(lVar13 + 0x28);
          if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
            lVar12 = FUN_028afd50();
            lVar13 = *(long *)(param_3 + 0x38);
          }
          FUN_028c3110(lVar12,*(undefined8 *)(lVar13 + 0x30),lStack_98,lStack_90,0,&piStack_88);
          iVar4 = (int)piStack_88;
          if (iVar7 != (int)piStack_88) break;
          iVar6 = iVar6 + 1;
          iVar8 = (*(code *)**(undefined8 **)(*(long *)(param_3 + 0x38) + 0x60))(param_1);
        } while (iVar6 < iVar8);
        bVar5 = iVar7 != iVar4;
      }
      if (*(long *)(lStack_b0 + 0x28) == lStack_68) {
        return bVar5;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
LAB_03251a80:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

