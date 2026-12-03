/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$<MoveToReadyTransform>b__12_0
void _Project_Scripts_Gameplay_Interfaces_ISplineItem___MoveToReadyTransform_b__12_0 (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$<MoveToReadyTransform>b__12_0
   void _Project_Scripts_Gameplay_Interfaces_ISplineItem___MoveToReadyTransform_b__12_0
   (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineItem___MoveToReadyTransform_b__12_0_2a1883c
               (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_060717b8;
  if ((bRam000000000646e1de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b78);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646e1de = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_06079b78;
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xa0);
  if (lVar2 != 0) {
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06079b78) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02b188f0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06079b78,0);
LAB_02b188f0:
    uVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),uVar4,*(undefined8 *)(lVar2 + 0x28));
  }
  lVar2 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar2 + (long)(*piVar7 + 4) * 0x10 + 0x138);
        goto LAB_02b18964;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02b18964:
                    /* WARNING: Could not recover jumptable at 0x02b18978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_1,1,puVar3[1]);
  return;
}

