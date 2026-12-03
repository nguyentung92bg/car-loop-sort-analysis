/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Shuffle<ValueTuple<float, float>>
void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle_ValueTuple_float__float__ (System_Collections_Generic_IList_T__o* list, System_Nullable_int__o seed, const MethodInfo_314F338* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Shuffle<ValueTuple<float, float>>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle_ValueTuple_float__float__
   (System_Collections_Generic_IList_T__o* list, System_Nullable_int__o seed, const
   MethodInfo_314F338* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Shuffle_ValueTuple_float__float___314f338
               (undefined1 param_1 [16],undefined8 param_2,long *param_3,ulong param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uStack_38;
  
  uStack_38 = param_4;
  if (*(long *)(param_5 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_060750e8);
    if (*(long *)(param_5 + 0x38) == 0) {
      FUN_028afdac(param_5);
    }
  }
  puVar3 = PTR_DAT_060711c8;
  if ((param_4 & 0xff) == 0) {
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
    System_Random___ctor_4ec3890(uVar6,0);
  }
  else {
    uVar4 = System_Nullable_int___get_Value_37d56b4(&uStack_38,*(undefined8 *)PTR_DAT_0606e3c0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
    System_Random___ctor_4ec3ab4(uVar6,uVar4,0);
  }
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar3;
  }
  **(undefined8 **)(lVar7 + 0xb8) = uVar6;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar3 + 0xb8),uVar6);
  if (param_3 == (long *)0x0) {
LAB_0324f714:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *(long *)(*(long *)(param_5 + 0x38) + 8);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50(lVar7);
  }
  lVar10 = *param_3;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == lVar7) {
        puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_0324f4a4;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(param_3,lVar7,0);
LAB_0324f4a4:
  iVar5 = (*(code *)*puVar8)(param_3,puVar8[1]);
  if (1 < iVar5) {
    do {
      lVar7 = *(long *)puVar3;
      uVar6 = param_2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar3;
        uVar6 = param_2;
      }
      plVar9 = (long *)**(long **)(lVar7 + 0xb8);
      if (plVar9 == (long *)0x0) goto LAB_0324f714;
      uVar4 = (**(code **)(*plVar9 + 0x1a8))(plVar9,iVar5,*(undefined8 *)(*plVar9 + 0x1b0));
      lVar7 = **(long **)(param_5 + 0x38);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar10 = *param_3;
      iVar2 = iVar5 + -1;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_0324f558;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_3,lVar7,0);
LAB_0324f558:
      uVar13 = (*(code *)*puVar8)(param_3,iVar2,puVar8[1]);
      lVar7 = **(long **)(param_5 + 0x38);
      param_2 = uVar6;
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar10 = *param_3;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_0324f5d4;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_3,lVar7,0);
LAB_0324f5d4:
      uVar14 = (*(code *)*puVar8)(param_3,uVar4,puVar8[1]);
      lVar7 = **(long **)(param_5 + 0x38);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar10 = *param_3;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_0324f654;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_3,lVar7,1);
LAB_0324f654:
      (*(code *)*puVar8)(uVar13,uVar6,param_3,uVar4,puVar8[1]);
      lVar7 = **(long **)(param_5 + 0x38);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar10 = *param_3;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_0324f6d4;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_3,lVar7,1);
LAB_0324f6d4:
      (*(code *)*puVar8)(uVar14,param_3,iVar2,puVar8[1]);
      bVar1 = 2 < iVar5;
      iVar5 = iVar2;
    } while (bVar1);
  }
  return;
}

