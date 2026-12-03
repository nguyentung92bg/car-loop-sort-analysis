/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$CancelReadyTransformAnimation
void _Project_Scripts_Gameplay_Interfaces_ISplineItem__CancelReadyTransformAnimation (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$CancelReadyTransformAnimation
   void _Project_Scripts_Gameplay_Interfaces_ISplineItem__CancelReadyTransformAnimation
   (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineItem__CancelReadyTransformAnimation_2a18610
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06079b78;
  if ((bRam000000000646e1dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b78);
    bRam000000000646e1dd = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
        goto LAB_02b18694;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02b18694:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar4 != 0) {
    lVar4 = *param_1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
          goto LAB_02b186f4;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02b186f4:
    uVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
    uVar5 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(uVar3,0);
    if ((uVar5 & 1) != 0) {
      lVar4 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
            goto LAB_02b1875c;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02b1875c:
      uVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
      DG_Tweening_TweenExtensions__Kill_2d4f280(uVar3,0,0);
      lVar4 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
            goto LAB_02b187c4;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_02b187c4:
      (*(code *)*puVar2)(param_1,0,puVar2[1]);
    }
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 4) * 0x10 + 0x138);
        goto LAB_02b18824;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02b18824:
                    /* WARNING: Could not recover jumptable at 0x02b18838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,0,puVar2[1]);
  return;
}

