/* IL2CPP: _GameCore.Scripts.UI.ShineEffect$$SetActive
void _GameCore_Scripts_UI_ShineEffect__SetActive (_GameCore_Scripts_UI_ShineEffect_o* __this, bool isActive, bool playAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e4c5ec) */
/* IL2CPP: _GameCore.Scripts.UI.ShineEffect$$SetActive
   void _GameCore_Scripts_UI_ShineEffect__SetActive (_GameCore_Scripts_UI_ShineEffect_o* __this,
   bool isActive, bool playAnimation, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_ShineEffect__SetActive_2d1bdc0(long param_1,uint param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  float fVar11;
  undefined1 auVar12 [16];
  undefined2 uStack_28;
  undefined6 uStack_26;
  
  lVar7 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar7,param_2 & 1,0);
  if (((param_2 & 1) != 0) && ((param_3 & 1) != 0)) {
    uVar8 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    uVar8 = Cysharp_Threading_Tasks_UniTaskCancellationExtensions__GetCancellationTokenOnDestroy_5597750
                      (uVar8,0);
    if ((bRam000000000646fbba & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071a18);
      FUN_028c25b8(PTR_DAT_0607c718);
      FUN_028c25b8(PTR_DAT_06089f10);
      bRam000000000646fbba = 1;
    }
    puVar4 = PTR_DAT_06089f10;
    puVar3 = PTR_DAT_0607c718;
    puVar2 = PTR_DAT_06071a18;
    uVar9 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (cRam000000000646d329 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d329 = '\x01';
    }
    fVar11 = 360.0;
    lVar7 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    if (*(char *)(param_1 + 0x24) != '\0') {
      fVar11 = -360.0;
    }
    uVar9 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                      (*(float *)(lVar7 + 0x48) * fVar11,*(float *)(lVar7 + 0x4c) * fVar11,
                       *(float *)(lVar7 + 0x50) * fVar11,*(undefined4 *)(param_1 + 0x20),uVar9,1,0);
    uVar9 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                      (uVar9,0xffffffff,0,*(undefined8 *)puVar3);
    uVar9 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar9,1,*(undefined8 *)puVar2);
    lVar7 = DG_Tweening_TweenSettingsExtensions__SetSpeedBased_object__324f478
                      (uVar9,1,*(undefined8 *)puVar4);
    if ((bRam000000000647cbb6 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060d03b0,uVar8,0);
      FUN_028c25b8(PTR_DAT_060d03b8);
      FUN_028c25b8(PTR_DAT_06071028);
      FUN_028c25b8(PTR_DAT_060d03c0);
      bRam000000000647cbb6 = 1;
    }
    if (lVar7 != 0) {
      uVar10 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(lVar7,0);
      puVar2 = PTR_DAT_06071028;
      if ((uVar10 & 1) == 0) {
        lVar7 = *(long *)PTR_DAT_06071028;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar2;
        }
        uVar9 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x18);
        uVar8 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x10);
        uStack_28 = (undefined2)uVar9;
        uStack_26 = (undefined6)((ulong)uVar9 >> 0x10);
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_060d03b8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = Cysharp_Threading_Tasks_DOTweenAsyncExtensions_TweenConfiguredSource__Create_55b577c
                          (lVar7,0,uVar8,0,&stack0xffffffffffffffcc);
        uStack_28 = 0;
        uStack_26 = 0;
        thunk_FUN_028d9024(&stack0xffffffffffffffd0,uVar8);
      }
      auVar1._8_2_ = uStack_28;
      auVar1._0_8_ = uVar8;
      auVar1._10_6_ = uStack_26;
      return auVar1;
    }
                    /* WARNING: Subroutine does not return */
    Cysharp_Threading_Tasks_Internal_Error__ThrowArgumentNullExceptionCore_55b3ea8
              (*(undefined8 *)PTR_DAT_060d03c0,0);
  }
  lVar7 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar2 = PTR_DAT_0606ff70;
  if ((bRam000000000646fe30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70,1,0);
    bRam000000000646fe30 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = 1;
  if ((bRam000000000646fd8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0608b0a8);
    bRam000000000646fd8f = 1;
    uVar8 = extraout_x1;
  }
  puVar2 = PTR_DAT_0608b0a8;
  if (lVar7 == 0) {
    uVar10 = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar5 = DG_Tweening_DOTween__CompleteAndReturnKilledTot_2d4c050(lVar7);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar6 = DG_Tweening_Core_TweenManager__FilteredOperation_2d775e0(0,1,1,lVar7,0,0,0,0);
    uVar10 = (ulong)(uint)(iVar6 + iVar5);
    uVar8 = extraout_x1_00;
  }
  auVar12._8_8_ = uVar8;
  auVar12._0_8_ = uVar10;
  return auVar12;
}

