/* IL2CPP: _GameCore.Scripts.UI.ShineEffect$$RotationAnimation
void _GameCore_Scripts_UI_ShineEffect__RotationAnimation (_GameCore_Scripts_UI_ShineEffect_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.ShineEffect$$RotationAnimation
   void _GameCore_Scripts_UI_ShineEffect__RotationAnimation (_GameCore_Scripts_UI_ShineEffect_o*
   __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_ShineEffect__RotationAnimation_2d1be40(long param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  undefined2 uStack_28;
  undefined6 uStack_26;
  
                    /* try { // try from 02e1be50 to 02f1bedb has its CatchHandler @ 02e1be50
                       catch() { ... } // from try @ 02e1be50 with catch @ 02e1be50
                       catch() { ... } // from try @ 02e1c064 with catch @ 02e1be50
                       catch() { ... } // from try @ 02e1c194 with catch @ 02e1be50
                       catch() { ... } // from try @ 02e1c284 with catch @ 02e1be50
                       catch() { ... } // from try @ 02e1c2c0 with catch @ 02e1be50
                       catch() { ... } // from try @ 02e1c540 with catch @ 02e1be50 */
  if ((bRam000000000646fbba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a18);
    FUN_028c25b8(PTR_DAT_0607c718);
    FUN_028c25b8(PTR_DAT_06089f10);
    bRam000000000646fbba = 1;
  }
  puVar4 = PTR_DAT_06089f10;
  puVar3 = PTR_DAT_0607c718;
  puVar2 = PTR_DAT_06071a18;
  uVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (cRam000000000646d329 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d329 = '\x01';
  }
                    /* try { // try from 02e1bedc to 02f1bee3 has its CatchHandler @ 02e1c140 */
  fVar9 = 360.0;
  lVar7 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  if (*(char *)(param_1 + 0x24) != '\0') {
    fVar9 = -360.0;
  }
                    /* try { // try from 02e1bf14 to 02f1bf33 has its CatchHandler @ 02e1c148 */
  uVar5 = DG_Tweening_ShortcutExtensions__DORotate_2d57878
                    (*(float *)(lVar7 + 0x48) * fVar9,*(float *)(lVar7 + 0x4c) * fVar9,
                     *(float *)(lVar7 + 0x50) * fVar9,*(undefined4 *)(param_1 + 0x20),uVar5,1,0);
  uVar5 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
                    (uVar5,0xffffffff,0,*(undefined8 *)puVar3);
  uVar5 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar5,1,*(undefined8 *)puVar2);
                    /* try { // try from 02e1bf50 to 02f1bf57 has its CatchHandler @ 02e1c13c */
  lVar7 = DG_Tweening_TweenSettingsExtensions__SetSpeedBased_object__324f478
                    (uVar5,1,*(undefined8 *)puVar4);
  if ((bRam000000000647cbb6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060d03b0,param_2,0);
    FUN_028c25b8(PTR_DAT_060d03b8);
    FUN_028c25b8(PTR_DAT_06071028);
    FUN_028c25b8(PTR_DAT_060d03c0);
    bRam000000000647cbb6 = 1;
  }
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    Cysharp_Threading_Tasks_Internal_Error__ThrowArgumentNullExceptionCore_55b3ea8
              (*(undefined8 *)PTR_DAT_060d03c0,0);
  }
  uVar6 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(lVar7,0);
  puVar2 = PTR_DAT_06071028;
  if ((uVar6 & 1) == 0) {
    lVar7 = *(long *)PTR_DAT_06071028;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    uVar8 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x18);
    uVar5 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x10);
    uStack_28 = (undefined2)uVar8;
    uStack_26 = (undefined6)((ulong)uVar8 >> 0x10);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060d03b8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = Cysharp_Threading_Tasks_DOTweenAsyncExtensions_TweenConfiguredSource__Create_55b577c
                      (lVar7,0,param_2,0,&stack0xffffffffffffffcc);
    uStack_28 = 0;
    uStack_26 = 0;
    thunk_FUN_028d9024(&stack0xffffffffffffffd0,uVar5);
  }
  auVar1._8_2_ = uStack_28;
  auVar1._0_8_ = uVar5;
  auVar1._10_6_ = uStack_26;
  return auVar1;
}

