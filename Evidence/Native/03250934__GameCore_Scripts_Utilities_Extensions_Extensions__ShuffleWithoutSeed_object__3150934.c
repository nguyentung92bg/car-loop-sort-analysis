/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ShuffleWithoutSeed<object>
void _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithoutSeed_object_ (System_Collections_Generic_IList_T__o* list, const MethodInfo_3150934* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ShuffleWithoutSeed<object>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithoutSeed_object_
   (System_Collections_Generic_IList_T__o* list, const MethodInfo_3150934* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ShuffleWithoutSeed_object__3150934
               (long *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060750e8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060750e8);
  System_Random___ctor_4ec3890(uVar6,0);
  puVar3 = PTR_DAT_060711c8;
  lVar7 = *(long *)PTR_DAT_060711c8;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar3;
  }
  **(undefined8 **)(lVar7 + 0xb8) = uVar6;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar3 + 0xb8),uVar6);
  if (param_1 == (long *)0x0) {
LAB_03250c94:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50(lVar7);
  }
  lVar11 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == lVar7) {
        puVar8 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_03250a38;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar7,0);
LAB_03250a38:
  iVar4 = (*(code *)*puVar8)(param_1,puVar8[1]);
  if (1 < iVar4) {
    do {
      lVar7 = *(long *)puVar3;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar3;
      }
      plVar9 = (long *)**(long **)(lVar7 + 0xb8);
      if (plVar9 == (long *)0x0) goto LAB_03250c94;
      uVar5 = (**(code **)(*plVar9 + 0x1a8))(plVar9,iVar4,*(undefined8 *)(*plVar9 + 0x1b0));
      lVar7 = **(long **)(param_2 + 0x38);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar11 = *param_1;
      iVar2 = iVar4 + -1;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_03250aec;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar7,0);
LAB_03250aec:
      uVar6 = (*(code *)*puVar8)(param_1,iVar2,puVar8[1]);
      lVar7 = **(long **)(param_2 + 0x38);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar11 = *param_1;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_03250b64;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar7,0);
LAB_03250b64:
      uVar10 = (*(code *)*puVar8)(param_1,uVar5,puVar8[1]);
      lVar7 = **(long **)(param_2 + 0x38);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar11 = *param_1;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
            goto LAB_03250be0;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar7,1);
LAB_03250be0:
      (*(code *)*puVar8)(param_1,uVar5,uVar6,puVar8[1]);
      lVar7 = **(long **)(param_2 + 0x38);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar11 = *param_1;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
            goto LAB_03250c5c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_1,lVar7,1);
LAB_03250c5c:
      (*(code *)*puVar8)(param_1,iVar2,uVar10,puVar8[1]);
      bVar1 = 2 < iVar4;
      iVar4 = iVar2;
    } while (bVar1);
  }
  return;
}

