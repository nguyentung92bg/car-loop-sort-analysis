/* IL2CPP: _GameCore.Scripts.Utilities.RaycastUtility$$RaycastFromScreen2D
System_Nullable_RaycastHit2D__o _GameCore_Scripts_Utilities_RaycastUtility__RaycastFromScreen2D (UnityEngine_Vector3_o screenPosition, UnityEngine_Camera_o* camera, float maxDistance, System_Nullable_LayerMask__o layerMask, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.RaycastUtility$$RaycastFromScreen2D
   System_Nullable_RaycastHit2D__o _GameCore_Scripts_Utilities_RaycastUtility__RaycastFromScreen2D
   (UnityEngine_Vector3_o screenPosition, UnityEngine_Camera_o* camera, float maxDistance,
   System_Nullable_LayerMask__o layerMask, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_RaycastUtility__RaycastFromScreen2D_2d03764
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long param_6,ulong param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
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
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fadf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087a00);
    FUN_028c25b8(PTR_DAT_060897d0);
    FUN_028c25b8(PTR_DAT_06087a08);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606fef8);
    bRam000000000646fadf = 1;
  }
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(param_6,0,0);
  if ((uVar4 & 1) != 0) {
    param_6 = UnityEngine_Camera__get_main_5833284(0);
  }
  puVar2 = PTR_DAT_0606fef8;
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
    uVar3 = UnityEngine_LayerMask__op_Implicit_5868ff4(param_7 & 0xffffffff,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uStack_118 = uStack_f8;
    uStack_120 = uStack_100;
    uStack_110 = uStack_f0;
    UnityEngine_Physics2D__GetRayIntersection_58c809c(&uStack_90,param_5,&uStack_120,uVar3,0);
    uStack_b8 = uStack_88;
    uStack_c0 = uStack_90;
    uStack_a8 = uStack_78;
    uStack_b0 = uStack_80;
    uStack_a0 = uStack_70;
    uVar5 = UnityEngine_RaycastHit2D__get_collider_58c8a68(&uStack_c0,0);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[4] = 0;
    if ((uVar4 & 1) != 0) {
      uStack_88 = uStack_b8;
      uStack_90 = uStack_c0;
      uStack_78 = uStack_a8;
      uStack_80 = uStack_b0;
      uStack_70 = uStack_a0;
      System_Nullable_RaycastHit2D____ctor_37d748c
                (param_1,&uStack_90,*(undefined8 *)PTR_DAT_060897d0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

