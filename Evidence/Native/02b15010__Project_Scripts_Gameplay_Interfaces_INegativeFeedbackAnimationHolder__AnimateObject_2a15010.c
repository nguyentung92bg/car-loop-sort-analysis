/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder$$AnimateObject
void _Project_Scripts_Gameplay_Interfaces_INegativeFeedbackAnimationHolder__AnimateObject (_Project_Scripts_Gameplay_Interfaces_INegativeFeedbackAnimationHolder_o* __this, UnityEngine_Transform_o* targetTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0334f384) */
/* WARNING: Removing unreachable block (ram,0x0334f38c) */
/* WARNING: Removing unreachable block (ram,0x0334f3b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder$$AnimateObject
   void _Project_Scripts_Gameplay_Interfaces_INegativeFeedbackAnimationHolder__AnimateObject
   (_Project_Scripts_Gameplay_Interfaces_INegativeFeedbackAnimationHolder_o* __this,
   UnityEngine_Transform_o* targetTransform, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_INegativeFeedbackAnimationHolder__AnimateObject_2a15010
               (long *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  
  puVar5 = PTR_DAT_06071e90;
  if ((bRam000000000646e1cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06071e90);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060716b0);
    FUN_028c25b8(PTR_DAT_060716b8);
    bRam000000000646e1cc = 1;
  }
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar5) {
        puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02b150d0;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,0);
LAB_02b150d0:
  puVar2 = PTR_DAT_0606ff70;
  lVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
  if (lVar9 != 0) {
    DG_Tweening_TweenExtensions__Complete_2d4ec20(lVar9,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar5) {
        puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_02b1515c;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,1);
LAB_02b1515c:
  puVar4 = PTR_DAT_060716b8;
  puVar3 = PTR_DAT_060716b0;
  puVar2 = PTR_DAT_06071670;
  (*(code *)*puVar6)(param_1,uVar7,puVar6[1]);
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar5) {
        puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02b151d0;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,0);
LAB_02b151d0:
  uVar7 = (*(code *)*puVar6)(param_1,puVar6[1]);
  uVar1 = _UNK_012b5cf4;
  uVar8 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                    (_UNK_012b5bac,0,_UNK_012b5cf4,_UNK_012b5cf4,param_2,0,0);
  uVar8 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                    (uVar8,*(undefined8 *)puVar4);
  uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar8,1,*(undefined8 *)puVar2);
  uVar7 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
  DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364(uVar7,2,1,*(undefined8 *)puVar3);
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar5) {
        puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02b1528c;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,0);
LAB_02b1528c:
  uVar7 = (*(code *)*puVar6)(param_1,puVar6[1]);
  uVar8 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                    (_UNK_012b5e60,0,_UNK_012b5c28,uVar1,param_2,0,0);
  uVar8 = DG_Tweening_TweenSettingsExtensions__SetRelative_object__324f3ec
                    (uVar8,*(undefined8 *)puVar4);
  uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar8,1,*(undefined8 *)puVar2);
  uVar7 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
  DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364(uVar7,2,1,*(undefined8 *)puVar3);
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar5) {
        puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02b15344;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,0);
LAB_02b15344:
  lVar9 = (*(code *)*puVar6)(param_1,puVar6[1]);
  uVar7 = *(undefined8 *)puVar3;
  if (((lVar9 != 0) && (*(char *)(lVar9 + 0xe8) != '\0')) && (*(char *)(lVar9 + 0x100) == '\0')) {
    *(undefined4 *)(lVar9 + 0xa4) = 2;
    *(undefined4 *)(lVar9 + 0xa8) = 1;
    if (*(int *)(lVar9 + 0x10) == 0) {
      *(float *)(lVar9 + 0x108) = *(float *)(lVar9 + 0xa0) * 2.0;
      return;
    }
  }
  return;
}

