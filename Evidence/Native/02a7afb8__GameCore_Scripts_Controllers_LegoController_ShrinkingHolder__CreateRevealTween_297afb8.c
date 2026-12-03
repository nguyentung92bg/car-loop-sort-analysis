/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$CreateRevealTween
DG_Tweening_Tween_o* _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__CreateRevealTween (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, UnityEngine_Vector3_o basePosition, UnityEngine_Vector3_o pivot, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$CreateRevealTween
   DG_Tweening_Tween_o*
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__CreateRevealTween
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, UnityEngine_Vector3_o
   basePosition, UnityEngine_Vector3_o pivot, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__CreateRevealTween_297afb8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,long param_7)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  puVar2 = PTR_DAT_06076108;
  if ((bRam000000000646dc40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_0606ffe0);
    FUN_028c25b8(PTR_DAT_06076110);
    FUN_028c25b8(PTR_DAT_06076108);
    bRam000000000646dc40 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar5 = PTR_DAT_06076110;
  puVar4 = PTR_DAT_06071a48;
  puVar3 = PTR_DAT_060700a0;
  puVar2 = PTR_DAT_0606ffe0;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar6 + 0x10) = param_7;
  thunk_FUN_028d9024((long *)(lVar6 + 0x10),param_7);
  *(undefined4 *)(lVar6 + 0x18) = param_1;
  *(undefined4 *)(lVar6 + 0x1c) = param_2;
  *(undefined4 *)(lVar6 + 0x20) = param_3;
  *(undefined4 *)(lVar6 + 0x24) = param_4;
  *(undefined4 *)(lVar6 + 0x28) = param_5;
  *(undefined4 *)(lVar6 + 0x2c) = param_6;
  uVar11 = *(undefined4 *)(param_7 + 0x1f8);
  uVar12 = *(undefined4 *)(param_7 + 0x1fc);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar7,lVar6,*(undefined8 *)puVar5,0);
  uVar7 = DG_Tweening_DOVirtual__Float_2d4d750(uVar11,0x3f800000,uVar12,uVar7,0);
  lVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar7,*(undefined4 *)(param_7 + 0x200),*(undefined8 *)puVar3);
  plVar8 = (long *)UnityEngine_Component__get_transform_58657bc(param_7,0);
  if ((bRam00000000064713ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089888,plVar8,*(undefined8 *)puVar2);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam00000000064713ed = 1;
  }
  if (lVar6 == 0) {
    return 0;
  }
  if (*(char *)(lVar6 + 0xe8) == '\0') {
    return lVar6;
  }
  if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = DG_Tweening_DOTween__get_debugStoreTargetId_2d49094(0);
  if ((uVar9 & 1) == 0) goto LAB_0334f5b8;
  if (plVar8 == (long *)0x0) {
LAB_0334f538:
    plVar10 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089888 + 0x130);
    if (*(byte *)(*plVar8 + 0x130) < bVar1) goto LAB_0334f538;
    plVar10 = plVar8;
    if (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06089888) {
      plVar10 = (long *)0x0;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = UnityEngine_Object__op_Inequality_58688bc(plVar10,0,0);
  if ((uVar9 & 1) == 0) {
    if (plVar8 == (long *)0x0) goto LAB_0334f5d8;
    uVar7 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
  }
  else {
    if (plVar10 == (long *)0x0) {
LAB_0334f5d8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar7 = UnityEngine_Object__get_name_586c4a4(plVar10,0);
  }
  *(undefined8 *)(lVar6 + 200) = uVar7;
  thunk_FUN_028d9024();
LAB_0334f5b8:
  *(long *)(lVar6 + 0x48) = (long)plVar8;
  thunk_FUN_028d9024((long *)(lVar6 + 0x48),plVar8);
  return lVar6;
}

