/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$TransformPointToAncestor
UnityEngine_Vector3_o _GameCore_Scripts_Controllers_LegoController_OpenTunnel__TransformPointToAncestor (UnityEngine_Transform_o* from, UnityEngine_Vector3_o point, UnityEngine_Transform_o* ancestor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$TransformPointToAncestor
   UnityEngine_Vector3_o
   _GameCore_Scripts_Controllers_LegoController_OpenTunnel__TransformPointToAncestor
   (UnityEngine_Transform_o* from, UnityEngine_Vector3_o point, UnityEngine_Transform_o* ancestor,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_Controllers_LegoController_OpenTunnel__TransformPointToAncestor_2978a70
          (undefined1 param_1 [16],ulong param_2,ulong param_3,ulong param_4,long param_5,
          undefined8 param_6)

{
  undefined *puVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  float fVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar1 = PTR_DAT_0606d8f8;
  uVar5 = param_1._8_8_;
  uVar12 = param_1._0_8_;
  uVar8 = param_2;
  uVar2 = param_3;
  if ((bRam000000000646dc2c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc2c = 1;
  }
  while( true ) {
    uVar11 = uVar2;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
      uVar11 = uVar2;
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(param_5,0,0);
    if ((uVar2 & 1) == 0) break;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(param_5,param_6,0);
    if ((uVar2 & 1) == 0) break;
    if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar3 = (float)UnityEngine_Transform__get_localPosition_5873108(param_5,0);
    fVar7 = (float)uVar8;
    uVar2 = uVar11;
    uVar5 = UnityEngine_Transform__get_localRotation_5873f04(param_5,0);
    uVar9 = uVar8;
    uVar10 = uVar2;
    fVar4 = (float)UnityEngine_Transform__get_localScale_58742e8(param_5,0);
    fVar4 = (float)UnityEngine_Quaternion__op_Multiply_585cf5c
                             (uVar5,uVar8,uVar2,param_4,(float)uVar12 * fVar4,
                              (float)param_2 * (float)uVar9,(float)param_3 * (float)uVar10,0);
    param_4 = (ulong)(uint)fVar3;
    param_3 = (ulong)(uint)((float)uVar11 + (float)uVar2);
    uVar12 = (ulong)(uint)(fVar3 + fVar4);
    uVar5 = 0;
    param_2 = (ulong)(uint)(fVar7 + (float)uVar8);
    param_5 = UnityEngine_Transform__get_parent_5873b00(param_5,0);
  }
  auVar6._8_8_ = uVar5;
  auVar6._0_8_ = uVar12;
  return auVar6;
}

