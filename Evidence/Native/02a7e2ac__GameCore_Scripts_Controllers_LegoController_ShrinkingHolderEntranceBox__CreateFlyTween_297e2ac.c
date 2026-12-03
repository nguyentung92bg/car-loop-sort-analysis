/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$CreateFlyTween
DG_Tweening_Tween_o* _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__CreateFlyTween (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_Settings_o* settings, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, UnityEngine_Quaternion_o startRotation, UnityEngine_Quaternion_o endRotation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$CreateFlyTween
   DG_Tweening_Tween_o*
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__CreateFlyTween
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this,
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_Settings_o* settings,
   UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, UnityEngine_Quaternion_o startRotation,
   UnityEngine_Quaternion_o endRotation, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__CreateFlyTween_297e2ac
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7,long param_8)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uStack0000000000000000;
  undefined4 uStack0000000000000004;
  undefined4 uStack0000000000000008;
  undefined4 uStack000000000000000c;
  undefined4 uStack0000000000000010;
  undefined4 uStack0000000000000014;
  undefined4 uStack0000000000000018;
  undefined4 uStack000000000000001c;
  
  puVar2 = PTR_DAT_06076180;
  if ((bRam000000000646dc59 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ab8);
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_0606ffe0);
    FUN_028c25b8(PTR_DAT_06076188);
    FUN_028c25b8(PTR_DAT_06076180);
    bRam000000000646dc59 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  if (lVar5 == 0) {
LAB_02a7e664:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar5 + 0x10) = param_7;
  thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),param_7);
  plVar11 = (long *)(lVar5 + 0x68);
  *plVar11 = param_8;
  *(undefined4 *)(lVar5 + 0x3c) = param_4;
  *(undefined4 *)(lVar5 + 0x40) = param_5;
  *(undefined4 *)(lVar5 + 0x18) = param_1;
  *(undefined4 *)(lVar5 + 0x1c) = param_2;
  *(undefined4 *)(lVar5 + 0x20) = param_3;
  *(undefined4 *)(lVar5 + 0x44) = param_6;
  *(undefined4 *)(lVar5 + 0x48) = uStack0000000000000000;
  *(undefined4 *)(lVar5 + 100) = uStack000000000000001c;
  *(undefined4 *)(lVar5 + 0x4c) = uStack0000000000000004;
  *(undefined4 *)(lVar5 + 0x50) = uStack0000000000000008;
  *(undefined4 *)(lVar5 + 0x54) = uStack000000000000000c;
  *(undefined4 *)(lVar5 + 0x58) = uStack0000000000000010;
  *(undefined4 *)(lVar5 + 0x5c) = uStack0000000000000014;
  *(undefined4 *)(lVar5 + 0x60) = uStack0000000000000018;
  thunk_FUN_028d9024(plVar11,param_8);
  uVar18 = *(undefined8 *)(lVar5 + 0x18);
  fVar19 = *(float *)(lVar5 + 0x20);
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d328 = '\x01';
  }
  puVar3 = PTR_DAT_06070ab8;
  puVar2 = PTR_DAT_0606f198;
  lVar9 = *plVar11;
  if (lVar9 == 0) goto LAB_02a7e664;
  fVar12 = *(float *)(lVar9 + 0x3c);
  lVar7 = *(long *)PTR_DAT_0606f198;
  uVar14 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x18);
  fVar15 = *(float *)(*(long *)(lVar7 + 0xb8) + 0x20);
  *(ulong *)(lVar5 + 0x24) =
       CONCAT44((float)((ulong)uVar18 >> 0x20) + (float)((ulong)uVar14 >> 0x20) * fVar12,
                (float)uVar18 + (float)uVar14 * fVar12);
  *(float *)(lVar5 + 0x2c) = fVar19 + fVar15 * fVar12;
  uVar18 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x18);
  fVar12 = *(float *)(*(long *)(lVar7 + 0xb8) + 0x20);
  fVar19 = *(float *)(lVar9 + 0x3c) + *(float *)(lVar9 + 0x20);
  *(ulong *)(lVar5 + 0x30) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x3c) >> 0x20) +
                (float)((ulong)uVar18 >> 0x20) * fVar19,
                (float)*(undefined8 *)(lVar5 + 0x3c) + (float)uVar18 * fVar19);
  *(float *)(lVar5 + 0x38) = *(float *)(lVar5 + 0x44) + fVar12 * fVar19;
  fVar19 = *(float *)(lVar5 + 0x3c) - *(float *)(lVar5 + 0x18);
  fVar15 = *(float *)(lVar5 + 0x44) - *(float *)(lVar5 + 0x20);
  fVar12 = fVar19 * fVar19 + 0.0 + fVar15 * fVar15;
  if (fVar12 <= **(float **)(*(long *)puVar3 + 0xb8)) {
    if (cRam000000000646d327 == '\0') {
      FUN_028c25b8(puVar2);
      lVar7 = *(long *)puVar2;
      cRam000000000646d327 = '\x01';
    }
    lVar9 = *(long *)(lVar7 + 0xb8);
    fVar12 = *(float *)(lVar9 + 0x3c);
    fVar15 = *(float *)(lVar9 + 0x40);
    fVar19 = *(float *)(lVar9 + 0x44);
  }
  else {
    lVar9 = *(long *)(lVar7 + 0xb8);
    fVar20 = *(float *)(lVar9 + 0x18);
    fVar16 = *(float *)(lVar9 + 0x1c);
    fVar21 = *(float *)(lVar9 + 0x20);
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d45c = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar12 = SQRT(fVar12);
    if (fVar12 <= _UNK_012b5c78) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      pfVar8 = *(float **)(*(long *)puVar2 + 0xb8);
      fVar19 = *pfVar8;
      fVar13 = pfVar8[1];
      fVar15 = pfVar8[2];
    }
    else {
      fVar19 = fVar19 / fVar12;
      fVar13 = 0.0 / fVar12;
      fVar15 = fVar15 / fVar12;
    }
    fVar12 = fVar16 * fVar15 - fVar21 * fVar13;
    fVar15 = fVar21 * fVar19 - fVar20 * fVar15;
    fVar19 = fVar20 * fVar13 - fVar16 * fVar19;
  }
  *(float *)(lVar5 + 0x70) = fVar12;
  *(float *)(lVar5 + 0x74) = fVar15;
  *(float *)(lVar5 + 0x78) = fVar19;
  *(undefined1 *)(lVar5 + 0x7c) = 1;
  puVar4 = PTR_DAT_06076188;
  puVar3 = PTR_DAT_060700a0;
  puVar2 = PTR_DAT_0606ffe0;
  if (*(long *)(lVar5 + 0x68) == 0) goto LAB_02a7e664;
  uVar17 = *(undefined4 *)(*(long *)(lVar5 + 0x68) + 0x38);
  uVar18 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071a48);
  DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar18,lVar5,*(undefined8 *)puVar4,0);
  uVar18 = DG_Tweening_DOVirtual__Float_2d4d750(0,0x3f800000,uVar17,uVar18,0);
  lVar5 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar18,5,*(undefined8 *)puVar3);
  plVar11 = (long *)UnityEngine_Component__get_transform_58657bc(param_7,0);
  if ((bRam00000000064713ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089888,plVar11,*(undefined8 *)puVar2);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam00000000064713ed = 1;
  }
  if (lVar5 == 0) {
    return 0;
  }
  if (*(char *)(lVar5 + 0xe8) == '\0') {
    return lVar5;
  }
  if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = DG_Tweening_DOTween__get_debugStoreTargetId_2d49094(0);
  if ((uVar6 & 1) == 0) goto LAB_0334f5b8;
  if (plVar11 == (long *)0x0) {
LAB_0334f538:
    plVar10 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089888 + 0x130);
    if (*(byte *)(*plVar11 + 0x130) < bVar1) goto LAB_0334f538;
    plVar10 = plVar11;
    if (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06089888) {
      plVar10 = (long *)0x0;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Inequality_58688bc(plVar10,0,0);
  if ((uVar6 & 1) == 0) {
    if (plVar11 == (long *)0x0) goto LAB_0334f5d8;
    uVar18 = (**(code **)(*plVar11 + 0x168))(plVar11,*(undefined8 *)(*plVar11 + 0x170));
  }
  else {
    if (plVar10 == (long *)0x0) {
LAB_0334f5d8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar18 = UnityEngine_Object__get_name_586c4a4(plVar10,0);
  }
  *(undefined8 *)(lVar5 + 200) = uVar18;
  thunk_FUN_028d9024();
LAB_0334f5b8:
  *(long *)(lVar5 + 0x48) = (long)plVar11;
  thunk_FUN_028d9024((long *)(lVar5 + 0x48),plVar11);
  return lVar5;
}

