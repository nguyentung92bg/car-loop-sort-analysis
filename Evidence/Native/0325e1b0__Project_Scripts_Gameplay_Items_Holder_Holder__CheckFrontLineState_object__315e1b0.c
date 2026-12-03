/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CheckFrontLineState<object>
bool _Project_Scripts_Gameplay_Items_Holder_Holder__CheckFrontLineState_object_ (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo_315E1B0* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c72210) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CheckFrontLineState<object>
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__CheckFrontLineState_object_
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo_315E1B0* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__CheckFrontLineState_object__315e1b0
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  uint uVar14;
  
  lVar10 = *(long *)(param_2 + 0x38);
  if (lVar10 == 0) {
    FUN_028c25b8(PTR_DAT_06071870);
    lVar10 = *(long *)(param_2 + 0x38);
    if (lVar10 == 0) {
      FUN_028afdac(param_2);
      lVar10 = *(long *)(param_2 + 0x38);
    }
  }
  lVar10 = *(long *)(lVar10 + 8);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_028afd50();
  }
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar10 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_028afd50();
  }
  lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
  if (lVar10 == 0) {
    lVar10 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_028afd50();
    }
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar10 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_028afd50();
    }
    uVar13 = **(undefined8 **)(lVar10 + 0xb8);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
    System_Predicate_object____ctor_3873ed0
              (lVar10,uVar13,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10),0);
    lVar9 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_028afd50();
    }
    *(long *)(*(long *)(lVar9 + 0xb8) + 8) = lVar10;
    lVar9 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_028afd50();
    }
    thunk_FUN_028d9024(*(long *)(lVar9 + 0xb8) + 8,lVar10);
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ed20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20,lVar10,0);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ed20 = 1;
  }
  plVar7 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetGroup_2b6bbd4(param_1,0,0);
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *plVar7;
  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060716a0) {
        puVar8 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_02c72044;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060716a0,0);
LAB_02c72044:
  puVar2 = PTR_DAT_0606da20;
  plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
  puVar4 = PTR_DAT_060716a8;
  puVar3 = PTR_DAT_0606e130;
  puVar1 = PTR_DAT_0606d8f8;
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar9 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
          puVar8 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02c720c4;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_02c720c4:
    uVar11 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if ((uVar11 & 1) == 0) {
      uVar14 = 0;
      uVar6 = 0;
      uVar5 = 0;
      if (plVar7 == (long *)0x0) goto LAB_02c721ec;
      goto LAB_02c72194;
    }
    lVar9 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
          puVar8 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02c72120;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar4,0);
LAB_02c72120:
    uVar13 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
  } while ((uVar11 & 1) == 0);
  if (lVar10 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (**(code **)(lVar10 + 0x18))
                      (*(undefined8 *)(lVar10 + 0x40),uVar13,*(undefined8 *)(lVar10 + 0x28));
  }
  uVar14 = 1;
  uVar5 = uVar6;
  if (plVar7 != (long *)0x0) {
LAB_02c72194:
    uVar6 = uVar5;
    lVar10 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
          puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02c721e0;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_02c721e0:
    (*(code *)*puVar8)(plVar7,puVar8[1]);
  }
LAB_02c721ec:
  return uVar14 & uVar6;
}

