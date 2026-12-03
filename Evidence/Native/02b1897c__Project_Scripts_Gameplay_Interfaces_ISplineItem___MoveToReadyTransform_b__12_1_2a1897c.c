/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$<MoveToReadyTransform>b__12_1
void _Project_Scripts_Gameplay_Interfaces_ISplineItem___MoveToReadyTransform_b__12_1 (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$<MoveToReadyTransform>b__12_1
   void _Project_Scripts_Gameplay_Interfaces_ISplineItem___MoveToReadyTransform_b__12_1
   (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineItem___MoveToReadyTransform_b__12_1_2a1897c
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06079b78;
  if ((bRam000000000646e1df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b78);
    bRam000000000646e1df = 1;
  }
  lVar4 = *param_1;
  lVar3 = *(long *)puVar1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
        goto LAB_02b18a00;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,2);
LAB_02b18a00:
  (*(code *)*puVar2)(param_1,0,puVar2[1]);
  lVar4 = *param_1;
  lVar3 = *(long *)puVar1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 4) * 0x10 + 0x138);
        goto LAB_02b18a60;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,4);
LAB_02b18a60:
                    /* WARNING: Could not recover jumptable at 0x02b18a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,0,puVar2[1]);
  return;
}

