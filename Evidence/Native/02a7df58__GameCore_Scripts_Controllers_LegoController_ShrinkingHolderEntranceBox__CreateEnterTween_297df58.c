/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$CreateEnterTween
DG_Tweening_Tween_o* _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__CreateEnterTween (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_Settings_o* settings, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$CreateEnterTween
   DG_Tweening_Tween_o*
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__CreateEnterTween
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this,
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_Settings_o* settings,
   UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__CreateEnterTween_297df58
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               undefined8 param_7,long param_8)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  
  puVar2 = PTR_DAT_06076170;
  if ((bRam000000000646dc58 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_0606ffe0);
    FUN_028c25b8(PTR_DAT_06076178);
    FUN_028c25b8(PTR_DAT_06076170);
    bRam000000000646dc58 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  if (lVar6 == 0) {
LAB_02a7e2a0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar6 + 0x10) = param_7;
  thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x10),param_7);
  *(float *)(lVar6 + 0x18) = param_1;
  *(float *)(lVar6 + 0x1c) = param_2;
  *(float *)(lVar6 + 0x20) = param_3;
  *(float *)(lVar6 + 0x30) = param_4;
  *(float *)(lVar6 + 0x34) = param_5;
  *(float *)(lVar6 + 0x38) = param_6;
  param_6 = param_6 - param_3;
  param_4 = param_4 - param_1;
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d328 = '\x01';
  }
  puVar2 = PTR_DAT_0606f198;
  fVar12 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x18);
  uVar13 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x1c);
  uVar11 = NEON_ext(uVar13,CONCAT44(param_4,param_6),4,1);
  if (cRam000000000646d45c == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d45c = '\x01';
  }
  puVar3 = PTR_DAT_0606f378;
  fVar15 = param_6 * (float)uVar13 - (float)uVar11 * 0.0;
  fVar16 = param_4 * (float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar11 >> 0x20) * fVar12;
  fVar12 = fVar12 * 0.0 - param_4 * (float)uVar13;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar10 = SQRT(fVar12 * fVar12 + fVar15 * fVar15 + fVar16 * fVar16);
  if (fVar10 <= _UNK_012b5c78) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    uVar11 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
    fVar12 = *(float *)(*(undefined8 **)(*(long *)puVar2 + 0xb8) + 1);
  }
  else {
    uVar11 = CONCAT44(fVar16 / fVar10,fVar15 / fVar10);
    fVar12 = fVar12 / fVar10;
  }
  uVar13 = *(undefined8 *)(lVar6 + 0x18);
  fVar16 = *(float *)(lVar6 + 0x20);
  uVar17 = *(undefined8 *)(lVar6 + 0x30);
  fVar15 = *(float *)(lVar6 + 0x38);
  if (cRam000000000646d646 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d646 = '\x01';
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06071a48;
  if (param_8 == 0) goto LAB_02a7e2a0;
  fVar10 = SQRT(param_6 * param_6 + param_4 * param_4 + (param_5 - param_2) * (param_5 - param_2)) *
           *(float *)(param_8 + 0x1c);
  *(ulong *)(lVar6 + 0x24) =
       CONCAT44(((float)((ulong)uVar13 >> 0x20) + (float)((ulong)uVar17 >> 0x20)) * 0.5 +
                (float)((ulong)uVar11 >> 0x20) * fVar10,
                ((float)uVar13 + (float)uVar17) * 0.5 + (float)uVar11 * fVar10);
  *(float *)(lVar6 + 0x2c) = (fVar16 + fVar15) * 0.5 + fVar12 * fVar10;
  puVar5 = PTR_DAT_06076178;
  puVar4 = PTR_DAT_060700a0;
  puVar3 = PTR_DAT_0606ffe0;
  uVar14 = *(undefined4 *)(param_8 + 0x2c);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar11,lVar6,*(undefined8 *)puVar5,0);
  uVar11 = DG_Tweening_DOVirtual__Float_2d4d750(0,0x3f800000,uVar14,uVar11,0);
  lVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar11,9,*(undefined8 *)puVar4);
  plVar7 = (long *)UnityEngine_Component__get_transform_58657bc(param_7,0);
  if ((bRam00000000064713ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089888,plVar7,*(undefined8 *)puVar3);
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
  uVar8 = DG_Tweening_DOTween__get_debugStoreTargetId_2d49094(0);
  if ((uVar8 & 1) == 0) goto LAB_0334f5b8;
  if (plVar7 == (long *)0x0) {
LAB_0334f538:
    plVar9 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089888 + 0x130);
    if (*(byte *)(*plVar7 + 0x130) < bVar1) goto LAB_0334f538;
    plVar9 = plVar7;
    if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06089888) {
      plVar9 = (long *)0x0;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Inequality_58688bc(plVar9,0,0);
  if ((uVar8 & 1) == 0) {
    if (plVar7 == (long *)0x0) goto LAB_0334f5d8;
    uVar11 = (**(code **)(*plVar7 + 0x168))(plVar7,*(undefined8 *)(*plVar7 + 0x170));
  }
  else {
    if (plVar9 == (long *)0x0) {
LAB_0334f5d8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar11 = UnityEngine_Object__get_name_586c4a4(plVar9,0);
  }
  *(undefined8 *)(lVar6 + 200) = uVar11;
  thunk_FUN_028d9024();
LAB_0334f5b8:
  *(long *)(lVar6 + 0x48) = (long)plVar7;
  thunk_FUN_028d9024((long *)(lVar6 + 0x48),plVar7);
  return lVar6;
}

