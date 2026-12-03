/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$AdjustVisualPosition
void _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustVisualPosition (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, double currentPercent, bool isClosedConveyor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c69200) */
/* WARNING: Removing unreachable block (ram,0x02c691b4) */
/* WARNING: Removing unreachable block (ram,0x02c692bc) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$AdjustVisualPosition
   void _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustVisualPosition
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, double currentPercent, bool
   isClosedConveyor, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustVisualPosition_2b690d8
               (double param_1,long *param_2,ulong param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  long lVar8;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ecd2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ecd2 = 1;
  }
  lVar3 = param_2[0x1d];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(lVar3,0,0);
  if ((uVar2 & 1) == 0) {
    _Project_Scripts_Gameplay_Items_Limousine_Limousine__CaptureVisualRest_2b693a8(param_2);
    fVar4 = (float)(**(code **)(*param_2 + 0x6f8))(param_2,*(undefined8 *)(*param_2 + 0x700));
    dVar6 = param_1 - (double)fVar4;
    if ((param_3 & 1) == 0) {
      dVar5 = 0.0;
      if (0.0 <= dVar6) {
        dVar5 = dVar6;
      }
    }
    else {
      dVar5 = (double)func_0x05c86d30(dVar6 + 1.0,0x3ff0000000000000);
    }
    if ((param_2[0xd] != 0) && (lVar3 = *(long *)(param_2[0xd] + 0x28), lVar3 != 0)) {
      Dreamteck_Splines_SplineComputer__Evaluate_2d93d48(dVar5,lVar3,param_2 + 0x2a,0);
      param_1 = (double)fVar4 + param_1;
      if ((param_3 & 1) == 0) {
        dVar6 = 0.0;
        if (0.0 <= param_1) {
          dVar6 = param_1;
        }
      }
      else {
        dVar6 = (double)func_0x05c86d30(param_1 + 1.0,0x3ff0000000000000);
      }
      if ((param_2[0xd] != 0) && (lVar3 = *(long *)(param_2[0xd] + 0x28), lVar3 != 0)) {
        Dreamteck_Splines_SplineComputer__Evaluate_2d93d48(dVar6,lVar3,param_2 + 0x32,0);
        if (param_2[0x1d] != 0) {
          lVar7 = param_2[0x2a];
          lVar8 = param_2[0x32];
          lVar3 = UnityEngine_Transform__get_parent_5873b00(param_2[0x1d],0);
          if (lVar3 != 0) {
            fVar4 = ((float)((ulong)lVar7 >> 0x20) + (float)((ulong)lVar8 >> 0x20)) * 0.5;
            UnityEngine_Transform__InverseTransformPoint_58753f0
                      (CONCAT44(fVar4,((float)lVar7 + (float)lVar8) * 0.5),fVar4,lVar3,0);
            UnityEngine_Time__get_deltaTime_58713a0(0);
            lVar3 = param_2[0x1d];
            if (lVar3 != 0) {
              UnityEngine_Transform__get_localPosition_5873108(lVar3,0);
              if (pcRam0000000006480e10 == (code *)0x0) {
                pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
              }
              (*pcRam0000000006480e10)(lVar3,&stack0xffffffffffffffd0);
              return;
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

