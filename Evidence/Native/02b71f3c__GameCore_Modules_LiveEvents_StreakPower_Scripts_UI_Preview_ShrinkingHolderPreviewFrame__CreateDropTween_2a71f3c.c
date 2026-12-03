/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$CreateDropTween
DG_Tweening_Tween_o* _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__CreateDropTween (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o* __this, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewFrame$$CreateDropTween
   DG_Tweening_Tween_o*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__CreateDropTween
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame_o*
   __this, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewFrame__CreateDropTween_2a71f3c
               (float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
               float param_6,long param_7)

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
  long lVar10;
  long lVar11;
  long *plVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined4 uVar16;
  
  puVar2 = PTR_DAT_0607b778;
  if ((bRam000000000646e4bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_0606ffe0);
    FUN_028c25b8(PTR_DAT_0607b780);
    FUN_028c25b8(PTR_DAT_0607b778);
    bRam000000000646e4bb = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar5 = PTR_DAT_0607b780;
  puVar4 = PTR_DAT_06071a48;
  puVar3 = PTR_DAT_060700a0;
  puVar2 = PTR_DAT_0606ffe0;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar6 + 0x10) = param_7;
  thunk_FUN_028d9024((long *)(lVar6 + 0x10),param_7);
  *(float *)(lVar6 + 0x20) = param_3;
  *(float *)(lVar6 + 0x44) = param_6;
  *(float *)(lVar6 + 0x18) = param_1;
  *(float *)(lVar6 + 0x1c) = param_2;
  *(undefined4 *)(lVar6 + 0x3c) = param_4;
  *(undefined4 *)(lVar6 + 0x40) = param_5;
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d328 = '\x01';
    uVar7 = *(undefined8 *)(lVar6 + 0x3c);
    param_6 = *(float *)(lVar6 + 0x44);
  }
  else {
    uVar7 = CONCAT44(param_5,param_4);
  }
  fVar13 = *(float *)(param_7 + 0xc4);
  lVar10 = *(long *)PTR_DAT_0606f198;
  lVar11 = *(long *)(lVar10 + 0xb8);
  uVar14 = *(undefined8 *)(lVar11 + 0x18);
  fVar15 = *(float *)(lVar11 + 0x20);
  *(ulong *)(lVar6 + 0x24) =
       CONCAT44(param_2 + (float)((ulong)uVar14 >> 0x20) * fVar13,param_1 + (float)uVar14 * fVar13);
  *(float *)(lVar6 + 0x2c) = param_3 + fVar15 * fVar13;
  lVar10 = *(long *)(lVar10 + 0xb8);
  uVar14 = *(undefined8 *)(lVar10 + 0x18);
  fVar15 = *(float *)(lVar10 + 0x20);
  fVar13 = *(float *)(param_7 + 0xc4) + *(float *)(param_7 + 0xbc);
  *(ulong *)(lVar6 + 0x30) =
       CONCAT44((float)((ulong)uVar7 >> 0x20) + (float)((ulong)uVar14 >> 0x20) * fVar13,
                (float)uVar7 + (float)uVar14 * fVar13);
  *(float *)(lVar6 + 0x38) = param_6 + fVar15 * fVar13;
  uVar16 = *(undefined4 *)(param_7 + 0xc0);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar7,lVar6,*(undefined8 *)puVar5,0);
  uVar7 = DG_Tweening_DOVirtual__Float_2d4d750(0,0x3f800000,uVar16,uVar7,0);
  lVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar7,5,*(undefined8 *)puVar3);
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
    plVar12 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089888 + 0x130);
    if (*(byte *)(*plVar8 + 0x130) < bVar1) goto LAB_0334f538;
    plVar12 = plVar8;
    if (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06089888) {
      plVar12 = (long *)0x0;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = UnityEngine_Object__op_Inequality_58688bc(plVar12,0,0);
  if ((uVar9 & 1) == 0) {
    if (plVar8 == (long *)0x0) goto LAB_0334f5d8;
    uVar7 = (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
  }
  else {
    if (plVar12 == (long *)0x0) {
LAB_0334f5d8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar7 = UnityEngine_Object__get_name_586c4a4(plVar12,0);
  }
  *(undefined8 *)(lVar6 + 200) = uVar7;
  thunk_FUN_028d9024();
LAB_0334f5b8:
  *(long *)(lVar6 + 0x48) = (long)plVar8;
  thunk_FUN_028d9024((long *)(lVar6 + 0x48),plVar8);
  return lVar6;
}

