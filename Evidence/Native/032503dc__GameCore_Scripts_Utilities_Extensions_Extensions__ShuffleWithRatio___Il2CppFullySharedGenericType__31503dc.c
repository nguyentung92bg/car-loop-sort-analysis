/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ShuffleWithRatio<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithRatio___Il2CppFullySharedGenericType_ (System_Collections_Generic_IList_T__o* list, float ratio, int32_t seed, const MethodInfo_31503DC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$ShuffleWithRatio<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithRatio___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IList_T__o* list, float ratio, int32_t seed, const
   MethodInfo_31503DC* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithRatio___Il2CppFullySharedGenericType__31503dc
               (float param_1,long *param_2,undefined4 param_3,long param_4)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 *puVar16;
  float fVar17;
  long alStack_d0 [4];
  long lStack_b0;
  long lStack_a8;
  long lStack_a0;
  long *plStack_98;
  uint *puStack_90;
  long *plStack_88;
  uint uStack_7c;
  long lStack_78;
  
  alStack_d0[1] = tpidr_el0;
  lStack_78 = *(long *)(alStack_d0[1] + 0x28);
  lVar9 = *(long *)(param_4 + 0x38);
  if (lVar9 == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060750e8);
    lVar9 = *(long *)(param_4 + 0x38);
    if (lVar9 == 0) {
      FUN_028afdac(param_4);
      lVar9 = *(long *)(param_4 + 0x38);
    }
  }
  uVar12 = (ulong)*(uint *)(*(long *)(lVar9 + 0x20) + 0xfc);
  uVar14 = uVar12 + 0xf & 0x1fffffff0;
  alStack_d0[2] = (long)alStack_d0 - uVar14;
  lVar13 = alStack_d0[2] - uVar14;
  lStack_b0 = lVar13 - uVar14;
  plStack_98 = (long *)(lStack_b0 - uVar14);
  alStack_d0[3] = (long)plStack_98 - uVar14;
  puVar16 = (undefined8 *)(alStack_d0[3] - uVar14);
  lVar9 = (long)puVar16 - uVar14;
  lStack_a0 = lVar9;
  func_0x05c86c90(lVar9,0,uVar12);
  lStack_a8 = lVar9 - uVar14;
  func_0x05c86c90(lStack_a8,0,uVar12);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
  System_Random___ctor_4ec3ab4(uVar6,param_3,0);
  puVar3 = PTR_DAT_060711c8;
  lVar9 = *(long *)PTR_DAT_060711c8;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar3;
  }
  **(undefined8 **)(lVar9 + 0xb8) = uVar6;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar3 + 0xb8),uVar6);
  if (param_2 == (long *)0x0) {
LAB_0325092c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *(long *)(*(long *)(param_4 + 0x38) + 8);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_028afd50(lVar9);
  }
  lVar10 = *param_2;
  uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar14 != 0) {
    piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar9) {
        puVar7 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_032505b0;
      }
      uVar14 = uVar14 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar14 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_2,lVar9,0);
LAB_032505b0:
  uVar4 = (*(code *)*puVar7)(param_2,puVar7[1]);
  if (1 < (int)uVar4) {
    do {
      uVar2 = uVar4 - 1;
      fVar17 = (float)UnityEngine_Random__Range_5863168(0,0x42c80000,0);
      if (fVar17 < param_1) {
        lVar9 = *(long *)puVar3;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar3;
        }
        plVar8 = (long *)**(long **)(lVar9 + 0xb8);
        if (plVar8 == (long *)0x0) goto LAB_0325092c;
        uVar5 = (**(code **)(*plVar8 + 0x1a8))(plVar8,uVar4,*(undefined8 *)(*plVar8 + 0x1b0));
        lVar9 = **(long **)(param_4 + 0x38);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
        lVar10 = *param_2;
        uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
        uStack_7c = uVar2;
        if (uVar14 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar9) {
              lVar9 = lVar10 + (long)*piVar11 * 0x10 + 0x138;
              goto LAB_03250684;
            }
            uVar14 = uVar14 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar14 != 0);
        }
        lVar9 = FUN_028afe54(param_2,lVar9,0);
LAB_03250684:
        lVar10 = alStack_d0[2];
        puStack_90 = &uStack_7c;
        plStack_88 = (long *)alStack_d0[2];
        lVar9 = *(long *)(lVar9 + 8);
        (**(code **)(lVar9 + 0x10))
                  (*(undefined8 *)(lVar9 + 8),lVar9,param_2,&puStack_90,alStack_d0[2]);
        func_0x05c86c40(lStack_a0,lVar10,uVar12);
        lVar9 = **(long **)(param_4 + 0x38);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
        lVar10 = *param_2;
        uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
        uStack_7c = uVar5;
        if (uVar14 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar9) {
              lVar9 = lVar10 + (long)*piVar11 * 0x10 + 0x138;
              goto LAB_03250720;
            }
            uVar14 = uVar14 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar14 != 0);
        }
        lVar9 = FUN_028afe54(param_2,lVar9,0);
LAB_03250720:
        puStack_90 = &uStack_7c;
        lVar9 = *(long *)(lVar9 + 8);
        plStack_88 = (long *)lVar13;
        (**(code **)(lVar9 + 0x10))(*(undefined8 *)(lVar9 + 8),lVar9,param_2,&puStack_90,lVar13);
        func_0x05c86c40(lStack_a8,lVar13,uVar12);
        lVar9 = lStack_b0;
        func_0x05c86c40(lStack_b0,lStack_a0,uVar12);
        func_0x05c86c40(plStack_98,lVar9,uVar12);
        plVar8 = *(long **)(param_4 + 0x38);
        lVar9 = *plVar8;
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
          plVar8 = *(long **)(param_4 + 0x38);
        }
        plVar15 = plStack_98;
        if (-1 < *(int *)(plVar8[4] + 0x28)) {
          plVar15 = (long *)*plStack_98;
        }
        lVar10 = *param_2;
        uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar14 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar9) {
              lVar9 = lVar10 + (long)(*piVar11 + 1) * 0x10 + 0x138;
              uStack_7c = uVar5;
              goto LAB_032507fc;
            }
            uVar14 = uVar14 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar14 != 0);
        }
        uStack_7c = uVar5;
        lVar9 = FUN_028afe54(param_2,lVar9,1);
LAB_032507fc:
        puStack_90 = &uStack_7c;
        lVar9 = *(long *)(lVar9 + 8);
        plStack_88 = plVar15;
        (**(code **)(lVar9 + 0x10))(*(undefined8 *)(lVar9 + 8),lVar9,param_2,&puStack_90,plVar15);
        lVar9 = alStack_d0[3];
        func_0x05c86c40(alStack_d0[3],lStack_a8,uVar12);
        func_0x05c86c40(puVar16,lVar9,uVar12);
        plVar8 = *(long **)(param_4 + 0x38);
        lVar9 = *plVar8;
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
          plVar8 = *(long **)(param_4 + 0x38);
        }
        puVar7 = puVar16;
        if (-1 < *(int *)(plVar8[4] + 0x28)) {
          puVar7 = (undefined8 *)*puVar16;
        }
        lVar10 = *param_2;
        uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar14 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar9) {
              lVar9 = lVar10 + (long)(*piVar11 + 1) * 0x10 + 0x138;
              uStack_7c = uVar2;
              goto LAB_032508c4;
            }
            uVar14 = uVar14 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar14 != 0);
        }
        uStack_7c = uVar2;
        lVar9 = FUN_028afe54(param_2,lVar9,1);
LAB_032508c4:
        puStack_90 = &uStack_7c;
        lVar9 = *(long *)(lVar9 + 8);
        plStack_88 = puVar7;
        (**(code **)(lVar9 + 0x10))(*(undefined8 *)(lVar9 + 8),lVar9,param_2,&puStack_90,puVar7);
      }
      bVar1 = 2 < (int)uVar4;
      uVar4 = uVar2;
    } while (bVar1);
  }
  if (*(long *)(alStack_d0[1] + 0x28) != lStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

