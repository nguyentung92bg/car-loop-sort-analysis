/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Shuffle<Int32Enum>
void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle_Int32Enum_ (System_Collections_Generic_IList_T__o* list, System_Nullable_int__o seed, const MethodInfo_314F718* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Shuffle<Int32Enum>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle_Int32Enum_
   (System_Collections_Generic_IList_T__o* list, System_Nullable_int__o seed, const
   MethodInfo_314F718* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle_Int32Enum__314f718
               (long *param_1,ulong param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  ulong uStack_48;
  
  uStack_48 = param_2;
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_060750e8);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  puVar3 = PTR_DAT_060711c8;
  if ((param_2 & 0xff) == 0) {
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
    System_Random___ctor_4ec3890(uVar8,0);
  }
  else {
    uVar4 = System_Nullable_int___get_Value_37d56b4(&uStack_48,*(undefined8 *)PTR_DAT_0606e3c0);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
    System_Random___ctor_4ec3ab4(uVar8,uVar4,0);
  }
  lVar9 = *(long *)puVar3;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar3;
  }
  **(undefined8 **)(lVar9 + 0xb8) = uVar8;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar3 + 0xb8),uVar8);
  if (param_1 == (long *)0x0) {
LAB_0324fae0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *(long *)(*(long *)(param_3 + 0x38) + 8);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_028afd50(lVar9);
  }
  lVar12 = *param_1;
  uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == lVar9) {
        puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_0324f884;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_0324f884:
  iVar5 = (*(code *)*puVar10)(param_1,puVar10[1]);
  if (1 < iVar5) {
    do {
      lVar9 = *(long *)puVar3;
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar3;
      }
      plVar11 = (long *)**(long **)(lVar9 + 0xb8);
      if (plVar11 == (long *)0x0) goto LAB_0324fae0;
      uVar4 = (**(code **)(*plVar11 + 0x1a8))(plVar11,iVar5,*(undefined8 *)(*plVar11 + 0x1b0));
      lVar9 = **(long **)(param_3 + 0x38);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      lVar12 = *param_1;
      iVar2 = iVar5 + -1;
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar9) {
            puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_0324f938;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_0324f938:
      uVar6 = (*(code *)*puVar10)(param_1,iVar2,puVar10[1]);
      lVar9 = **(long **)(param_3 + 0x38);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      lVar12 = *param_1;
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar9) {
            puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_0324f9b0;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_0324f9b0:
      uVar7 = (*(code *)*puVar10)(param_1,uVar4,puVar10[1]);
      lVar9 = **(long **)(param_3 + 0x38);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      lVar12 = *param_1;
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar9) {
            puVar10 = (undefined8 *)(lVar12 + (long)(*piVar14 + 1) * 0x10 + 0x138);
            goto LAB_0324fa2c;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,lVar9,1);
LAB_0324fa2c:
      (*(code *)*puVar10)(param_1,uVar4,uVar6,puVar10[1]);
      lVar9 = **(long **)(param_3 + 0x38);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      lVar12 = *param_1;
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar9) {
            puVar10 = (undefined8 *)(lVar12 + (long)(*piVar14 + 1) * 0x10 + 0x138);
            goto LAB_0324faa8;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,lVar9,1);
LAB_0324faa8:
      (*(code *)*puVar10)(param_1,iVar2,uVar7,puVar10[1]);
      bVar1 = 2 < iVar5;
      iVar5 = iVar2;
    } while (bVar1);
  }
  return;
}

