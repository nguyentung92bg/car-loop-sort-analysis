/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$AdjustBoneRotations
void _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustBoneRotations (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, double currentPercent, bool isClosedConveyor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c68ff8) */
/* WARNING: Removing unreachable block (ram,0x02c68ef4) */
/* WARNING: Removing unreachable block (ram,0x02c68f64) */
/* WARNING: Removing unreachable block (ram,0x02c69084) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$AdjustBoneRotations
   void _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustBoneRotations
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, double currentPercent, bool
   isClosedConveyor, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustBoneRotations_2b68ea8
               (double param_1,long param_2,ulong param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = param_1 + _UNK_0127ddc0;
  if ((param_3 & 1) == 0) {
    dVar4 = 0.0;
    if (0.0 <= dVar5) {
      dVar4 = dVar5;
    }
  }
  else {
    dVar4 = (double)func_0x05c86d30(dVar5 + 1.0,0x3ff0000000000000);
  }
  if ((*(long *)(param_2 + 0x68) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_2 + 0x68) + 0x28), lVar1 != 0)) {
    Dreamteck_Splines_SplineComputer__Evaluate_2d93d48(dVar4,lVar1,param_2 + 0x110,0);
    fVar2 = (float)_Project_Scripts_Gameplay_Items_Limousine_Limousine__GetZAngleDelta_2b6942c
                             (*(undefined4 *)(param_2 + 0x128),*(undefined4 *)(param_2 + 300),
                              *(undefined4 *)(param_2 + 0x130),param_2);
    param_1 = param_1 + _UNK_0127ecf8;
    if ((param_3 & 1) == 0) {
      dVar5 = 0.0;
      if (0.0 <= param_1) {
        dVar5 = param_1;
      }
    }
    else {
      dVar5 = (double)func_0x05c86d30(param_1 + 1.0,0x3ff0000000000000);
    }
    if ((*(long *)(param_2 + 0x68) != 0) &&
       (lVar1 = *(long *)(*(long *)(param_2 + 0x68) + 0x28), lVar1 != 0)) {
      Dreamteck_Splines_SplineComputer__Evaluate_2d93d48(dVar5,lVar1,param_2 + 0x110,0);
      fVar3 = (float)_Project_Scripts_Gameplay_Items_Limousine_Limousine__GetZAngleDelta_2b6942c
                               (*(undefined4 *)(param_2 + 0x128),*(undefined4 *)(param_2 + 300),
                                *(undefined4 *)(param_2 + 0x130),param_2);
      *(float *)(param_2 + 0x108) = fVar2 * *(float *)(param_2 + 0x100);
      *(float *)(param_2 + 0x10c) = (fVar3 - fVar2) * *(float *)(param_2 + 0x100);
      UnityEngine_Time__get_deltaTime_58713a0(0);
      if (*(long *)(param_2 + 0xf0) != 0) {
        UnityEngine_Transform__get_localEulerAngles_5873ed4(*(long *)(param_2 + 0xf0),0);
        if (*(long *)(param_2 + 0xf0) != 0) {
          UnityEngine_Transform__set_localEulerAngles_5873f5c(0,0,*(long *)(param_2 + 0xf0),0);
          if (*(long *)(param_2 + 0xf8) != 0) {
            UnityEngine_Transform__get_localEulerAngles_5873ed4(*(long *)(param_2 + 0xf8),0);
            lVar1 = *(long *)(param_2 + 0xf8);
            if (lVar1 != 0) {
              UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(_UNK_012b5bf8 * 0.0,0,0);
              if (pcRam0000000006480e30 == (code *)0x0) {
                pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
              }
              (*pcRam0000000006480e30)(lVar1,&stack0xffffffffffffffd0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

