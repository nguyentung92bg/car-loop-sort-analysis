/* IL2CPP: _GameCore.Scripts.Utilities.RaycastUtility$$RaycastAll3D
UnityEngine_RaycastHit_array* _GameCore_Scripts_Utilities_RaycastUtility__RaycastAll3D (UnityEngine_Vector3_o origin, UnityEngine_Vector3_o direction, float distance, System_String_o* layerMask, bool drawDebug, System_Nullable_Color__o debugColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02879b98) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.RaycastUtility$$RaycastAll3D
   UnityEngine_RaycastHit_array* _GameCore_Scripts_Utilities_RaycastUtility__RaycastAll3D
   (UnityEngine_Vector3_o origin, UnityEngine_Vector3_o direction, float distance, System_String_o*
   layerMask, bool drawDebug, System_Nullable_Color__o debugColor, const MethodInfo* method); */

long * _GameCore_Scripts_Utilities_RaycastUtility__RaycastAll3D_2d03288
                 (undefined4 param_1,undefined8 param_2,undefined8 param_3,float param_4,
                 float param_5,float param_6,undefined8 param_7,long param_8,ulong param_9,
                 char *param_10)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  if ((bRam000000000646fadd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_060770d8);
    FUN_028c25b8(PTR_DAT_06074fb8);
    FUN_028c25b8(PTR_DAT_0606f238);
    FUN_028c25b8(PTR_DAT_0606e340);
    bRam000000000646fadd = 1;
  }
  if (param_8 == 0) {
    uVar7 = 0xfffffffb;
  }
  else {
    lVar6 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,1);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar6 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(long *)(lVar6 + 0x20) = param_8;
    thunk_FUN_028d9024((long *)(lVar6 + 0x20),param_8);
    uVar7 = UnityEngine_LayerMask__GetMask_586904c(lVar6,0);
  }
  puVar3 = PTR_DAT_0606f238;
  uVar4 = UnityEngine_LayerMask__op_Implicit_5868ff8(uVar7,0);
  if ((param_9 & 1) != 0) {
    uStack_80 = 0x3f800000;
    fStack_7c = (float)uStack_80;
    fStack_78 = (float)uStack_80;
    fStack_74 = (float)0;
    if (*param_10 != '\0') {
      uStack_80 = *(undefined4 *)(param_10 + 0x10);
      fStack_7c = (float)*(undefined4 *)(param_10 + 0xc);
      fStack_78 = (float)*(undefined4 *)(param_10 + 8);
      fStack_74 = (float)*(undefined4 *)(param_10 + 4);
    }
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d45c = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar12 = SQRT(param_6 * param_6 + param_4 * param_4 + param_5 * param_5);
    if (fVar12 <= _UNK_012b5c78) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      pfVar9 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar10 = *pfVar9;
      fVar11 = pfVar9[1];
      fVar12 = pfVar9[2];
    }
    else {
      fVar10 = param_4 / fVar12;
      fVar11 = param_5 / fVar12;
      fVar12 = param_6 / fVar12;
    }
    fVar13 = (float)param_7;
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Debug__DrawRay_5834d40
              (param_1,param_2,param_3,fVar10 * fVar13,fVar11 * fVar13,fVar12 * fVar13,0);
  }
  uVar4 = UnityEngine_LayerMask__op_Implicit_5868ff4(uVar4,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
  }
  puVar3 = PTR_DAT_0606f238;
  if ((bRam0000000006482595 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f238,0);
    bRam0000000006482595 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = 0;
  if ((bRam0000000006482594 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f238,0);
    FUN_028c25b8(PTR_DAT_06087a40);
    bRam0000000006482594 = 1;
    uVar7 = extraout_x1;
  }
  if (cRam000000000646d646 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378,uVar7);
    cRam000000000646d646 = '\x01';
    uVar7 = extraout_x1_00;
  }
  puVar3 = PTR_DAT_0606f378;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
    uVar7 = extraout_x1_01;
  }
  fVar12 = SQRT(param_6 * param_6 + param_4 * param_4 + param_5 * param_5);
  if (1.4013e-45 < fVar12) {
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378,uVar7);
      cRam000000000646d45c = '\x01';
    }
    param_4 = param_4 / fVar12;
    param_5 = param_5 / fVar12;
    param_6 = param_6 / fVar12;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar12 = SQRT(param_6 * param_6 + param_4 * param_4 + param_5 * param_5);
    if (fVar12 <= _UNK_012b5c78) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      pfVar9 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      param_4 = *pfVar9;
      param_5 = pfVar9[1];
      param_6 = pfVar9[2];
    }
    else {
      param_4 = param_4 / fVar12;
      param_5 = param_5 / fVar12;
      param_6 = param_6 / fVar12;
    }
    if (*(int *)(*(long *)PTR_DAT_0606f238 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Physics__get_defaultPhysicsScene_58c9e80();
    uStack_80 = (undefined4)param_3;
    uStack_88 = param_1;
    uStack_84 = (int)param_2;
    fStack_7c = param_4;
    fStack_78 = param_5;
    fStack_74 = param_6;
    plVar8 = (long *)UnityEngine_Physics__Internal_RaycastAll_58cb000
                               (param_7,uVar5,&uStack_88,uVar4,0);
    return plVar8;
  }
  lVar6 = *(long *)PTR_DAT_06087a40;
  FUN_02848a18();
  il2cpp_array_element_size(lVar6);
  if ((*(byte *)(lVar6 + 0x135) >> 5 & 1) == 0) {
    plVar8 = (long *)FUN_028d906c();
    *plVar8 = lVar6;
    plVar8[1] = 0;
    puVar3 = PTR_DAT_060f1e18;
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar2) {
        *(long *)puVar3 = *(long *)puVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    plVar8[2] = 0;
    func_0x05c86c90(plVar8 + 2,0,0x10);
  }
  else if ((*(int *)(*(long *)(lVar6 + 0x40) + 0x28) < 0) &&
          ((*(ulong *)(*(long *)(lVar6 + 0x40) + 8) & 3) == 1)) {
    plVar8 = (long *)FUN_028df454(0x20,lVar6);
  }
  else if (*(long *)(lVar6 + 8) == 0) {
    plVar8 = (long *)FUN_028d8e44(0x20);
    *plVar8 = lVar6;
    puVar3 = PTR_DAT_060f1e18;
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar2) {
        *(long *)puVar3 = *(long *)puVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    plVar8 = (long *)FUN_028d3cb0(0x20,lVar6);
    puVar3 = PTR_DAT_060f1e18;
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar2) {
        *(long *)puVar3 = *(long *)puVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  puVar3 = PTR_DAT_060f1e40;
  plVar8[3] = 0;
  if ((char)*puVar3 < '\0') {
    FUN_02888ccc(plVar8,lVar6);
  }
  return plVar8;
}

