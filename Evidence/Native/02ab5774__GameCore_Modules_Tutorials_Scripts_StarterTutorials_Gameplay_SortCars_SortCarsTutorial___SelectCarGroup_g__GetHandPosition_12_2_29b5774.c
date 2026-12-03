/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.SortCars.SortCarsTutorial$$<SelectCarGroup>g__GetHandPosition|12_2
UnityEngine_Vector3_o _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortCars_SortCarsTutorial___SelectCarGroup_g__GetHandPosition_12_2 (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02ab5b88) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.SortCars.SortCarsTutorial$$<SelectCarGroup>g__GetHandPosition|12_2
   UnityEngine_Vector3_o
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortCars_SortCarsTutorial___SelectCarGroup_g__GetHandPosition_12_2
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortCars_SortCarsTutorial___SelectCarGroup_g__GetHandPosition_12_2_29b5774
          (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  float fVar13;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de7c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646de7c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_4,0,0);
  puVar1 = PTR_DAT_0606f198;
  if ((uVar2 & 1) == 0) {
    if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
        (lVar3 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                           (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0), lVar3 == 0)) ||
       (lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar3 == 0)) {
LAB_02ab5b80:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auVar11 = UnityEngine_Transform__get_forward_587415c(lVar3,0);
    uVar12 = auVar11._8_8_;
    uVar2 = auVar11._0_8_;
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d45c = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar13 = auVar11._0_4_;
    fVar10 = SQRT(param_3 * param_3 + fVar13 * fVar13 + param_2 * param_2);
    if (fVar10 <= _UNK_012b5c78) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      fVar13 = **(float **)(*(long *)puVar1 + 0xb8);
    }
    else {
      fVar13 = fVar13 / fVar10;
    }
    if ((param_4 == 0) ||
       (plVar4 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontLine_2b6bcf0
                                   (param_4,0), plVar4 == (long *)0x0)) goto LAB_02ab5b80;
    lVar3 = *plVar4;
    uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060716a0) {
          puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02ab5994;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060716a0,0);
LAB_02ab5994:
    plVar4 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *plVar4;
    uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606e130) {
          puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02ab59fc;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606e130,0);
LAB_02ab59fc:
    uVar6 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if ((uVar6 & 1) == 0) {
      iVar8 = 6;
      iVar9 = 6;
    }
    else {
      lVar3 = *plVar4;
      uVar2 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar2 != 0) {
        piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060716a8) {
            puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02ab5a70;
          }
          uVar2 = uVar2 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar2 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060716a8,0);
LAB_02ab5a70:
      lVar3 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar10 = (float)UnityEngine_Transform__get_position_5873c08(lVar3,0);
      uVar2 = (ulong)(uint)(fVar10 - fVar13 * 5.0);
      uVar12 = 0;
      iVar8 = 5;
      iVar9 = 5;
    }
    if (plVar4 != (long *)0x0) {
      lVar3 = *plVar4;
      uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606da20) {
            puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02ab5b10;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606da20,0);
LAB_02ab5b10:
      (*(code *)*puVar5)(plVar4,puVar5[1]);
      iVar9 = iVar8;
    }
    if ((iVar9 != 6) && (iVar9 != 0)) goto LAB_02ab5b58;
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
  }
  else if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  uVar2 = (ulong)**(uint **)(*(long *)puVar1 + 0xb8);
  uVar12 = 0;
LAB_02ab5b58:
  auVar11._8_8_ = uVar12;
  auVar11._0_8_ = uVar2;
  return auVar11;
}

