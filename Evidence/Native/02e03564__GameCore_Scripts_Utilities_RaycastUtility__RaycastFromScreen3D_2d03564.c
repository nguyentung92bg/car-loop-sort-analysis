/* IL2CPP: _GameCore.Scripts.Utilities.RaycastUtility$$RaycastFromScreen3D
System_Nullable_RaycastHit__o _GameCore_Scripts_Utilities_RaycastUtility__RaycastFromScreen3D (UnityEngine_Vector3_o screenPosition, UnityEngine_Camera_o* camera, float maxDistance, System_Nullable_LayerMask__o layerMask, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.RaycastUtility$$RaycastFromScreen3D
   System_Nullable_RaycastHit__o _GameCore_Scripts_Utilities_RaycastUtility__RaycastFromScreen3D
   (UnityEngine_Vector3_o screenPosition, UnityEngine_Camera_o* camera, float maxDistance,
   System_Nullable_LayerMask__o layerMask, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_RaycastUtility__RaycastFromScreen3D_2d03564
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long param_6,ulong param_7)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fade & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087a00);
    FUN_028c25b8(PTR_DAT_060897c8);
    FUN_028c25b8(PTR_DAT_06087a08);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f238);
    bRam000000000646fade = 1;
  }
  uStack_9c = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(param_6,0,0);
  if ((uVar3 & 1) != 0) {
    param_6 = UnityEngine_Camera__get_main_5833284(0);
  }
  puVar1 = PTR_DAT_0606f238;
  if (param_6 != 0) {
    UnityEngine_Camera__ScreenPointToRay_5833240(&uStack_e0,param_2,param_3,param_4,param_6,0);
    uStack_88 = uStack_d8;
    uStack_90 = uStack_e0;
    uStack_80 = uStack_d0;
    if ((param_7 & 0xff) == 0) {
      param_7 = UnityEngine_LayerMask__op_Implicit_5868ff8(0xfffffffb,0);
    }
    else {
      param_7 = param_7 >> 0x20;
    }
    uStack_f0 = uStack_d0;
    uStack_f8 = uStack_d8;
    uStack_100 = uStack_e0;
    uVar2 = UnityEngine_LayerMask__op_Implicit_5868ff4(param_7 & 0xffffffff,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uStack_118 = uStack_f8;
    uStack_120 = uStack_100;
    uStack_110 = uStack_f0;
    uVar3 = UnityEngine_Physics__Raycast_58cac48(param_5,&uStack_120,&uStack_c0,uVar2,0);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    if ((uVar3 & 1) != 0) {
      uStack_88 = uStack_b8;
      uStack_90 = uStack_c0;
      uStack_78 = uStack_a8;
      uStack_80 = uStack_b0;
      uStack_6c = uStack_9c;
      uStack_74 = uStack_a4;
      uStack_70 = uStack_a0;
      System_Nullable_RaycastHit____ctor_37d6f74(param_1,&uStack_90,*(undefined8 *)PTR_DAT_060897c8)
      ;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

