/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$CreateBounceTween
DG_Tweening_Tween_o* _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__CreateBounceTween (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_Settings_o* settings, UnityEngine_Vector3_o landPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$CreateBounceTween
   DG_Tweening_Tween_o*
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__CreateBounceTween
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this,
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_Settings_o* settings,
   UnityEngine_Vector3_o landPosition, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__CreateBounceTween_297e670
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               long param_5)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  float fVar18;
  
  puVar2 = PTR_DAT_06076190;
  if ((bRam000000000646dc5a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ab8);
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_0606ffe0);
    FUN_028c25b8(PTR_DAT_06076198);
    FUN_028c25b8(PTR_DAT_06076190);
    bRam000000000646dc5a = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  if (lVar6 == 0) {
LAB_02a7e908:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar6 + 0x18) = param_4;
  thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),param_4);
  plVar10 = (long *)(lVar6 + 0x60);
  *plVar10 = param_5;
  *(undefined4 *)(lVar6 + 0x30) = param_1;
  *(undefined4 *)(lVar6 + 0x34) = param_2;
  *(undefined4 *)(lVar6 + 0x38) = param_3;
  thunk_FUN_028d9024(plVar10,param_5);
  lVar8 = *plVar10;
  if (lVar8 == 0) goto LAB_02a7e908;
  fVar13 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8);
  fVar12 = *(float *)(lVar8 + 0x4c);
  if (*(float *)(lVar8 + 0x4c) <= fVar13) {
    fVar12 = fVar13;
  }
  *(float *)(lVar6 + 0x14) = fVar12;
  fVar18 = *(float *)(lVar8 + 0x58);
  if (*(float *)(lVar8 + 0x58) <= fVar13) {
    fVar18 = fVar13;
  }
  *(float *)(lVar6 + 0x4c) = fVar18;
  fVar15 = *(float *)(lVar8 + 0x60);
  *(float *)(lVar6 + 0x10) = fVar12;
  *(float *)(lVar6 + 0x48) = fVar12 + fVar18;
  if (fVar15 <= fVar13) {
    fVar15 = fVar13;
  }
  *(float *)(lVar6 + 0x68) = fVar15;
  *(float *)(lVar6 + 0x2c) = fVar12 + fVar18 + fVar15;
  fVar12 = *(float *)(lVar8 + 0x48);
  fVar13 = (1.0 - fVar12) * 0.5 + 1.0;
  *(float *)(lVar6 + 0x20) = fVar13;
  *(float *)(lVar6 + 0x24) = fVar12;
  *(float *)(lVar6 + 0x28) = fVar13;
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
    lVar8 = *plVar10;
    if (lVar8 == 0) goto LAB_02a7e908;
  }
  puVar2 = PTR_DAT_0606f198;
  fVar12 = *(float *)(lVar8 + 0x54);
  uVar17 = *(undefined8 *)(lVar6 + 0x30);
  lVar9 = *(long *)PTR_DAT_0606f198;
  fVar18 = *(float *)(lVar6 + 0x38);
  uVar14 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0xc);
  fVar13 = *(float *)(*(long *)(lVar9 + 0xb8) + 0x14);
  *(ulong *)(lVar6 + 0x50) =
       CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar12,(float)uVar14 * fVar12);
  *(float *)(lVar6 + 0x58) = fVar13 * fVar12;
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(puVar2);
    cRam000000000646d328 = '\x01';
    lVar8 = *plVar10;
    if (lVar8 == 0) goto LAB_02a7e908;
    lVar9 = *(long *)puVar2;
  }
  puVar4 = PTR_DAT_06071a48;
  fVar12 = *(float *)(lVar8 + 0x50);
  uVar14 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x18);
  fVar13 = *(float *)(*(long *)(lVar9 + 0xb8) + 0x20);
  *(undefined1 *)(lVar6 + 0x5c) = 0;
  *(ulong *)(lVar6 + 0x3c) =
       CONCAT44((float)((ulong)uVar17 >> 0x20) + (float)((ulong)uVar14 >> 0x20) * fVar12,
                (float)uVar17 + (float)uVar14 * fVar12);
  *(float *)(lVar6 + 0x44) = fVar18 + fVar13 * fVar12;
  puVar5 = PTR_DAT_06076198;
  puVar3 = PTR_DAT_060700a0;
  puVar2 = PTR_DAT_0606ffe0;
  uVar16 = *(undefined4 *)(lVar6 + 0x2c);
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar14,lVar6,*(undefined8 *)puVar5,0);
  uVar14 = DG_Tweening_DOVirtual__Float_2d4d750(0,uVar16,uVar16,uVar14,0);
  lVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar14,1,*(undefined8 *)puVar3);
  plVar10 = (long *)UnityEngine_Component__get_transform_58657bc(param_4,0);
  if ((bRam00000000064713ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089888,plVar10,*(undefined8 *)puVar2);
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
  uVar7 = DG_Tweening_DOTween__get_debugStoreTargetId_2d49094(0);
  if ((uVar7 & 1) == 0) goto LAB_0334f5b8;
  if (plVar10 == (long *)0x0) {
LAB_0334f538:
    plVar11 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089888 + 0x130);
    if (*(byte *)(*plVar10 + 0x130) < bVar1) goto LAB_0334f538;
    plVar11 = plVar10;
    if (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06089888) {
      plVar11 = (long *)0x0;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Inequality_58688bc(plVar11,0,0);
  if ((uVar7 & 1) == 0) {
    if (plVar10 == (long *)0x0) goto LAB_0334f5d8;
    uVar14 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
  }
  else {
    if (plVar11 == (long *)0x0) {
LAB_0334f5d8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar14 = UnityEngine_Object__get_name_586c4a4(plVar11,0);
  }
  *(undefined8 *)(lVar6 + 200) = uVar14;
  thunk_FUN_028d9024();
LAB_0334f5b8:
  *(long *)(lVar6 + 0x48) = (long)plVar10;
  thunk_FUN_028d9024((long *)(lVar6 + 0x48),plVar10);
  return lVar6;
}

