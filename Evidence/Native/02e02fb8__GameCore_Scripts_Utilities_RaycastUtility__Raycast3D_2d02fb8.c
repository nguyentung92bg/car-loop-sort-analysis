/* IL2CPP: _GameCore.Scripts.Utilities.RaycastUtility$$Raycast3D
UnityEngine_RaycastHit_o _GameCore_Scripts_Utilities_RaycastUtility__Raycast3D (UnityEngine_Vector3_o origin, UnityEngine_Vector3_o direction, float distance, System_String_o* layerMask, bool drawDebug, System_Nullable_Color__o debugColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.RaycastUtility$$Raycast3D
   UnityEngine_RaycastHit_o _GameCore_Scripts_Utilities_RaycastUtility__Raycast3D
   (UnityEngine_Vector3_o origin, UnityEngine_Vector3_o direction, float distance, System_String_o*
   layerMask, bool drawDebug, System_Nullable_Color__o debugColor, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_RaycastUtility__Raycast3D_2d02fb8
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,ulong param_10)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  
  if ((bRam000000000646fadc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_060770d8);
    FUN_028c25b8(PTR_DAT_06074fb8);
    FUN_028c25b8(PTR_DAT_0606f238);
    FUN_028c25b8(PTR_DAT_0606e340);
    bRam000000000646fadc = 1;
  }
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  if (param_9 == 0) {
    uVar4 = 0xfffffffb;
  }
  else {
    lVar3 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,1);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(long *)(lVar3 + 0x20) = param_9;
    thunk_FUN_028d9024((long *)(lVar3 + 0x20),param_9);
    uVar4 = UnityEngine_LayerMask__GetMask_586904c(lVar3,0);
  }
  puVar1 = PTR_DAT_0606f238;
  uVar2 = UnityEngine_LayerMask__op_Implicit_5868ff8(uVar4,0);
  uVar2 = UnityEngine_LayerMask__op_Implicit_5868ff4(uVar2,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  UnityEngine_Physics__Raycast_58ca6e8
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,&uStack_a0,uVar2,0);
  if ((param_10 & 1) != 0) {
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d45c = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar6 = (float)param_5;
    fVar7 = (float)param_6;
    fVar9 = (float)param_7;
    fVar8 = SQRT(fVar9 * fVar9 + fVar6 * fVar6 + fVar7 * fVar7);
    if (fVar8 <= _UNK_012b5c78) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      pfVar5 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar6 = *pfVar5;
      fVar7 = pfVar5[1];
      fVar9 = pfVar5[2];
    }
    else {
      fVar6 = fVar6 / fVar8;
      fVar7 = fVar7 / fVar8;
      fVar9 = fVar9 / fVar8;
    }
    fVar8 = (float)param_8;
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Debug__DrawRay_5834d40
              (param_2,param_3,(int)param_4,fVar6 * fVar8,fVar7 * fVar8,fVar9 * fVar8,0);
  }
  *(undefined8 *)((long)param_1 + 0x24) = uStack_7c;
  *(ulong *)((long)param_1 + 0x1c) = CONCAT44(uStack_80,uStack_84);
  param_1[1] = uStack_98;
  *param_1 = uStack_a0;
  param_1[3] = CONCAT44(uStack_84,uStack_88);
  param_1[2] = uStack_90;
  return;
}

