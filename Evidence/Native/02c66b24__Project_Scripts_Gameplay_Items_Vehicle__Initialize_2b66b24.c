/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$Initialize
void _Project_Scripts_Gameplay_Items_Vehicle__Initialize (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* splineGrid, Dreamteck_Splines_SplineComputer_o* splineComputer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$Initialize
   void _Project_Scripts_Gameplay_Items_Vehicle__Initialize
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this,
   _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* splineGrid,
   Dreamteck_Splines_SplineComputer_o* splineComputer, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Vehicle__Initialize_2b66b24
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long *param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if ((bRam000000000646ecbe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072248);
    bRam000000000646ecbe = 1;
  }
  if (param_4 != (long *)0x0) {
    lVar2 = *param_4;
    uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar3 != 0) {
      piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_06072248) {
          puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0xf) * 0x10 + 0x138);
          goto LAB_02c66bb8;
        }
        uVar3 = uVar3 - 1;
        piVar4 = piVar4 + 4;
      } while (uVar3 != 0);
    }
    puVar1 = (undefined8 *)FUN_028afe54(param_4,*(long *)PTR_DAT_06072248,0xf);
LAB_02c66bb8:
    (*(code *)*puVar1)(param_4,param_5,param_6,puVar1[1]);
    lVar2 = UnityEngine_Component__get_transform_58657bc(param_4,0);
    if (lVar2 != 0) {
      uVar5 = UnityEngine_Transform__get_localScale_58742e8(lVar2,0);
      *(undefined4 *)((long)param_4 + 0xbc) = uVar5;
      *(undefined4 *)(param_4 + 0x18) = param_2;
      *(undefined4 *)((long)param_4 + 0xc4) = param_3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

