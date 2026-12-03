/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Shuffle<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle___Il2CppFullySharedGenericType_ (System_Collections_Generic_IList_T__o* list, System_Nullable_int__o seed, const MethodInfo_314FAE4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$Shuffle<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IList_T__o* list, System_Nullable_int__o seed, const
   MethodInfo_314FAE4* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle___Il2CppFullySharedGenericType__314fae4
               (long *param_1,ulong param_2,long param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 *puVar17;
  long alStack_c0 [4];
  long lStack_a0;
  long lStack_98;
  long *plStack_90;
  ulong uStack_88;
  uint *puStack_80;
  long *plStack_78;
  uint uStack_6c;
  long lStack_68;
  
  alStack_c0[0] = tpidr_el0;
  lStack_68 = *(long *)(alStack_c0[0] + 0x28);
  lVar10 = *(long *)(param_3 + 0x38);
  uStack_88 = param_2;
  if (lVar10 == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_060750e8);
    lVar10 = *(long *)(param_3 + 0x38);
    if (lVar10 == 0) {
      FUN_028afdac(param_3);
      lVar10 = *(long *)(param_3 + 0x38);
    }
  }
  uVar13 = (ulong)*(uint *)(*(long *)(lVar10 + 0x20) + 0xfc);
  uVar15 = uVar13 + 0xf & 0x1fffffff0;
  alStack_c0[1] = (long)alStack_c0 - uVar15;
  lVar14 = alStack_c0[1] - uVar15;
  alStack_c0[3] = lVar14 - uVar15;
  plStack_90 = (long *)(alStack_c0[3] - uVar15);
  alStack_c0[2] = (long)plStack_90 - uVar15;
  puVar17 = (undefined8 *)(alStack_c0[2] - uVar15);
  lVar10 = (long)puVar17 - uVar15;
  lStack_98 = lVar10;
  func_0x05c86c90(lVar10,0,uVar13);
  lStack_a0 = lVar10 - uVar15;
  func_0x05c86c90(lStack_a0,0,uVar13);
  puVar3 = PTR_DAT_060711c8;
  if ((param_2 & 0xff) == 0) {
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
    System_Random___ctor_4ec3890(uVar7,0);
  }
  else {
    uVar4 = System_Nullable_int___get_Value_37d56b4(&uStack_88,*(undefined8 *)PTR_DAT_0606e3c0);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
    System_Random___ctor_4ec3ab4(uVar7,uVar4,0);
  }
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar3;
  }
  **(undefined8 **)(lVar10 + 0xb8) = uVar7;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar3 + 0xb8),uVar7);
  if (param_1 == (long *)0x0) {
LAB_03250068:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = *(long *)(*(long *)(param_3 + 0x38) + 8);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_028afd50(lVar10);
  }
  lVar11 = *param_1;
  uVar15 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar15 != 0) {
    piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == lVar10) {
        puVar8 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_0324fd10;
      }
      uVar15 = uVar15 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar15 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar10,0);
LAB_0324fd10:
  uVar5 = (*(code *)*puVar8)(param_1,puVar8[1]);
  if (1 < (int)uVar5) {
    do {
      lVar10 = *(long *)puVar3;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar3;
      }
      plVar9 = (long *)**(long **)(lVar10 + 0xb8);
      if (plVar9 == (long *)0x0) goto LAB_03250068;
      uVar2 = uVar5 - 1;
      uVar6 = (**(code **)(*plVar9 + 0x1a8))(plVar9,uVar5,*(undefined8 *)(*plVar9 + 0x1b0));
      lVar10 = **(long **)(param_3 + 0x38);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_028afd50(lVar10);
      }
      lVar11 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar11 + 0x12e);
      uStack_6c = uVar2;
      if (uVar15 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar10) {
            lVar10 = lVar11 + (long)*piVar12 * 0x10 + 0x138;
            goto LAB_0324fdc8;
          }
          uVar15 = uVar15 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar15 != 0);
      }
      lVar10 = FUN_028afe54(param_1,lVar10,0);
LAB_0324fdc8:
      lVar11 = alStack_c0[1];
      puStack_80 = &uStack_6c;
      plStack_78 = (long *)alStack_c0[1];
      lVar10 = *(long *)(lVar10 + 8);
      (**(code **)(lVar10 + 0x10))
                (*(undefined8 *)(lVar10 + 8),lVar10,param_1,&puStack_80,alStack_c0[1]);
      func_0x05c86c40(lStack_98,lVar11,uVar13);
      lVar10 = **(long **)(param_3 + 0x38);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_028afd50(lVar10);
      }
      lVar11 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar11 + 0x12e);
      uStack_6c = uVar6;
      if (uVar15 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar10) {
            lVar10 = lVar11 + (long)*piVar12 * 0x10 + 0x138;
            goto LAB_0324fe64;
          }
          uVar15 = uVar15 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar15 != 0);
      }
      lVar10 = FUN_028afe54(param_1,lVar10,0);
LAB_0324fe64:
      puStack_80 = &uStack_6c;
      lVar10 = *(long *)(lVar10 + 8);
      plStack_78 = (long *)lVar14;
      (**(code **)(lVar10 + 0x10))(*(undefined8 *)(lVar10 + 8),lVar10,param_1,&puStack_80,lVar14);
      func_0x05c86c40(lStack_a0,lVar14,uVar13);
      lVar10 = alStack_c0[3];
      func_0x05c86c40(alStack_c0[3],lStack_98,uVar13);
      func_0x05c86c40(plStack_90,lVar10,uVar13);
      plVar9 = *(long **)(param_3 + 0x38);
      lVar10 = *plVar9;
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_028afd50(lVar10);
        plVar9 = *(long **)(param_3 + 0x38);
      }
      plVar16 = plStack_90;
      if (-1 < *(int *)(plVar9[4] + 0x28)) {
        plVar16 = (long *)*plStack_90;
      }
      lVar11 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar15 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar10) {
            lVar10 = lVar11 + (long)(*piVar12 + 1) * 0x10 + 0x138;
            uStack_6c = uVar6;
            goto LAB_0324ff40;
          }
          uVar15 = uVar15 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar15 != 0);
      }
      uStack_6c = uVar6;
      lVar10 = FUN_028afe54(param_1,lVar10,1);
LAB_0324ff40:
      puStack_80 = &uStack_6c;
      lVar10 = *(long *)(lVar10 + 8);
      plStack_78 = plVar16;
      (**(code **)(lVar10 + 0x10))(*(undefined8 *)(lVar10 + 8),lVar10,param_1,&puStack_80,plVar16);
      lVar10 = alStack_c0[2];
      func_0x05c86c40(alStack_c0[2],lStack_a0,uVar13);
      func_0x05c86c40(puVar17,lVar10,uVar13);
      plVar9 = *(long **)(param_3 + 0x38);
      lVar10 = *plVar9;
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_028afd50(lVar10);
        plVar9 = *(long **)(param_3 + 0x38);
      }
      puVar8 = puVar17;
      if (-1 < *(int *)(plVar9[4] + 0x28)) {
        puVar8 = (undefined8 *)*puVar17;
      }
      lVar11 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar15 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar10) {
            lVar10 = lVar11 + (long)(*piVar12 + 1) * 0x10 + 0x138;
            uStack_6c = uVar2;
            goto LAB_03250008;
          }
          uVar15 = uVar15 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar15 != 0);
      }
      uStack_6c = uVar2;
      lVar10 = FUN_028afe54(param_1,lVar10,1);
LAB_03250008:
      puStack_80 = &uStack_6c;
      lVar10 = *(long *)(lVar10 + 8);
      plStack_78 = puVar8;
      (**(code **)(lVar10 + 0x10))(*(undefined8 *)(lVar10 + 8),lVar10,param_1,&puStack_80,puVar8);
      bVar1 = 2 < (int)uVar5;
      uVar5 = uVar2;
    } while (bVar1);
  }
  if (*(long *)(alStack_c0[0] + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

