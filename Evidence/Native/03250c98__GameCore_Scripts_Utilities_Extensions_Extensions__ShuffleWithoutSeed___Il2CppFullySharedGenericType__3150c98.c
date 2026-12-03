/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ShuffleWithoutSeed<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithoutSeed___Il2CppFullySharedGenericType_ (System_Collections_Generic_IList_T__o* list, const MethodInfo_3150C98* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$ShuffleWithoutSeed<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithoutSeed___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IList_T__o* list, const MethodInfo_3150C98* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithoutSeed___Il2CppFullySharedGenericType__3150c98
               (long *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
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
  long lStack_90;
  long *plStack_88;
  uint *puStack_80;
  long *plStack_78;
  uint uStack_6c;
  long lStack_68;
  
  lVar8 = tpidr_el0;
  lStack_68 = *(long *)(lVar8 + 0x28);
  lVar10 = *(long *)(param_2 + 0x38);
  if (lVar10 == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060750e8);
    lVar10 = *(long *)(param_2 + 0x38);
    if (lVar10 == 0) {
      FUN_028afdac(param_2);
      lVar10 = *(long *)(param_2 + 0x38);
    }
  }
  uVar13 = (ulong)*(uint *)(*(long *)(lVar10 + 0x20) + 0xfc);
  uVar15 = uVar13 + 0xf & 0x1fffffff0;
  alStack_c0[2] = (long)alStack_c0 - uVar15;
  lVar14 = alStack_c0[2] - uVar15;
  lStack_a0 = lVar14 - uVar15;
  plStack_88 = (long *)(lStack_a0 - uVar15);
  alStack_c0[3] = (long)plStack_88 - uVar15;
  puVar17 = (undefined8 *)(alStack_c0[3] - uVar15);
  lVar10 = (long)puVar17 - uVar15;
  lStack_90 = lVar10;
  func_0x05c86c90(lVar10,0,uVar13);
  lStack_98 = lVar10 - uVar15;
  func_0x05c86c90(lStack_98,0,uVar13);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
  System_Random___ctor_4ec3890(uVar6,0);
  puVar3 = PTR_DAT_060711c8;
  lVar10 = *(long *)PTR_DAT_060711c8;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar3;
  }
  **(undefined8 **)(lVar10 + 0xb8) = uVar6;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar3 + 0xb8),uVar6);
  if (param_1 == (long *)0x0) {
LAB_032511b4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_028afd50(lVar10);
  }
  lVar11 = *param_1;
  uVar15 = (ulong)*(ushort *)(lVar11 + 0x12e);
  alStack_c0[1] = lVar8;
  if (uVar15 != 0) {
    piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == lVar10) {
        puVar7 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_03250e5c;
      }
      uVar15 = uVar15 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar15 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar10,0);
LAB_03250e5c:
  uVar4 = (*(code *)*puVar7)(param_1,puVar7[1]);
  if (1 < (int)uVar4) {
    do {
      lVar8 = *(long *)puVar3;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar3;
      }
      plVar9 = (long *)**(long **)(lVar8 + 0xb8);
      if (plVar9 == (long *)0x0) goto LAB_032511b4;
      uVar2 = uVar4 - 1;
      uVar5 = (**(code **)(*plVar9 + 0x1a8))(plVar9,uVar4,*(undefined8 *)(*plVar9 + 0x1b0));
      lVar8 = **(long **)(param_2 + 0x38);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50(lVar8);
      }
      lVar10 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
      uStack_6c = uVar2;
      if (uVar15 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar8) {
            lVar8 = lVar10 + (long)*piVar12 * 0x10 + 0x138;
            goto LAB_03250f14;
          }
          uVar15 = uVar15 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar15 != 0);
      }
      lVar8 = FUN_028afe54(param_1,lVar8,0);
LAB_03250f14:
      lVar10 = alStack_c0[2];
      puStack_80 = &uStack_6c;
      plStack_78 = (long *)alStack_c0[2];
      lVar8 = *(long *)(lVar8 + 8);
      (**(code **)(lVar8 + 0x10))
                (*(undefined8 *)(lVar8 + 8),lVar8,param_1,&puStack_80,alStack_c0[2]);
      func_0x05c86c40(lStack_90,lVar10,uVar13);
      lVar8 = **(long **)(param_2 + 0x38);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50(lVar8);
      }
      lVar10 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
      uStack_6c = uVar5;
      if (uVar15 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar8) {
            lVar8 = lVar10 + (long)*piVar12 * 0x10 + 0x138;
            goto LAB_03250fb0;
          }
          uVar15 = uVar15 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar15 != 0);
      }
      lVar8 = FUN_028afe54(param_1,lVar8,0);
LAB_03250fb0:
      puStack_80 = &uStack_6c;
      lVar8 = *(long *)(lVar8 + 8);
      plStack_78 = (long *)lVar14;
      (**(code **)(lVar8 + 0x10))(*(undefined8 *)(lVar8 + 8),lVar8,param_1,&puStack_80,lVar14);
      func_0x05c86c40(lStack_98,lVar14,uVar13);
      lVar8 = lStack_a0;
      func_0x05c86c40(lStack_a0,lStack_90,uVar13);
      func_0x05c86c40(plStack_88,lVar8,uVar13);
      plVar9 = *(long **)(param_2 + 0x38);
      lVar8 = *plVar9;
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50(lVar8);
        plVar9 = *(long **)(param_2 + 0x38);
      }
      plVar16 = plStack_88;
      if (-1 < *(int *)(plVar9[4] + 0x28)) {
        plVar16 = (long *)*plStack_88;
      }
      lVar10 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar15 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar8) {
            lVar8 = lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138;
            uStack_6c = uVar5;
            goto LAB_0325108c;
          }
          uVar15 = uVar15 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar15 != 0);
      }
      uStack_6c = uVar5;
      lVar8 = FUN_028afe54(param_1,lVar8,1);
LAB_0325108c:
      puStack_80 = &uStack_6c;
      lVar8 = *(long *)(lVar8 + 8);
      plStack_78 = plVar16;
      (**(code **)(lVar8 + 0x10))(*(undefined8 *)(lVar8 + 8),lVar8,param_1,&puStack_80,plVar16);
      lVar8 = alStack_c0[3];
      func_0x05c86c40(alStack_c0[3],lStack_98,uVar13);
      func_0x05c86c40(puVar17,lVar8,uVar13);
      plVar9 = *(long **)(param_2 + 0x38);
      lVar8 = *plVar9;
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50(lVar8);
        plVar9 = *(long **)(param_2 + 0x38);
      }
      puVar7 = puVar17;
      if (-1 < *(int *)(plVar9[4] + 0x28)) {
        puVar7 = (undefined8 *)*puVar17;
      }
      lVar10 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar15 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar8) {
            lVar8 = lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138;
            uStack_6c = uVar2;
            goto LAB_03251154;
          }
          uVar15 = uVar15 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar15 != 0);
      }
      uStack_6c = uVar2;
      lVar8 = FUN_028afe54(param_1,lVar8,1);
LAB_03251154:
      puStack_80 = &uStack_6c;
      lVar8 = *(long *)(lVar8 + 8);
      plStack_78 = puVar7;
      (**(code **)(lVar8 + 0x10))(*(undefined8 *)(lVar8 + 8),lVar8,param_1,&puStack_80,puVar7);
      bVar1 = 2 < (int)uVar4;
      uVar4 = uVar2;
    } while (bVar1);
  }
  if (*(long *)(alStack_c0[1] + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

