/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$GetZAngleDelta
float _Project_Scripts_Gameplay_Items_Limousine_Limousine__GetZAngleDelta (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, UnityEngine_Vector3_o sampleForward, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$GetZAngleDelta
   float _Project_Scripts_Gameplay_Items_Limousine_Limousine__GetZAngleDelta
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, UnityEngine_Vector3_o
   sampleForward, const MethodInfo* method); */

float _Project_Scripts_Gameplay_Items_Limousine_Limousine__GetZAngleDelta_2b6942c
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  float fVar2;
  undefined8 uVar3;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_4,0);
  if (lVar1 != 0) {
    uVar3 = UnityEngine_Transform__InverseTransformDirection_5875100
                      (param_1,param_2,param_3,lVar1,0);
    fVar2 = (float)atan2f(uVar3,param_3);
    return fVar2 * _UNK_012b5f50;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

