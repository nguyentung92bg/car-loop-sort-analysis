/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$ExitHolder
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__ExitHolder (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, UnityEngine_Transform_o* car, _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o* holder, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$ExitHolder
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__ExitHolder
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   UnityEngine_Transform_o* car,
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o*
   holder, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__ExitHolder_2a6c62c
          (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined8 param_4,
          long param_5,long param_6,long param_7,undefined8 param_8)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  float fVar20;
  undefined8 uVar19;
  float fVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined2 uStack_38;
  undefined6 uStack_36;
  
  puVar2 = PTR_DAT_0607b6c8;
  if ((bRam000000000646e4af & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_0607b6d0);
    FUN_028c25b8(PTR_DAT_06073678);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_060700b8);
    FUN_028c25b8(PTR_DAT_0607b6d8);
    FUN_028c25b8(PTR_DAT_0607b6c8);
    bRam000000000646e4af = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar9,0);
  if (lVar9 != 0) {
    plVar16 = (long *)(lVar9 + 0x10);
    *plVar16 = param_6;
    thunk_FUN_028d9024(plVar16,param_6);
    lVar15 = *plVar16;
    uVar10 = UnityEngine_Component__get_transform_58657bc(param_5,0);
    if (((lVar15 != 0) &&
        (UnityEngine_Transform__SetParent_58745f4(lVar15,uVar10,1,0), param_7 != 0)) &&
       (*(long *)(param_7 + 0x28) != 0)) {
      uVar17 = UnityEngine_Transform__get_position_5873c08(*(long *)(param_7 + 0x28),0);
      *(undefined4 *)(lVar9 + 0x18) = uVar17;
      *(undefined4 *)(lVar9 + 0x1c) = param_2;
      *(undefined4 *)(lVar9 + 0x20) = param_3;
      puVar2 = PTR_DAT_0606ff70;
      if (*(long *)(param_5 + 0x28) != 0) {
        Dreamteck_Splines_SplineComputer__Evaluate_2d93d48
                  (*(undefined8 *)(param_7 + 0x40),*(long *)(param_5 + 0x28),param_5 + 0xc0,0);
        uVar10 = *(undefined8 *)(param_5 + 0xc0);
        fVar23 = *(float *)(param_5 + 200);
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d328 = '\x01';
        }
        puVar8 = PTR_DAT_0607b6d8;
        puVar7 = PTR_DAT_0607b6d0;
        puVar6 = PTR_DAT_06073678;
        puVar5 = PTR_DAT_06071670;
        puVar4 = PTR_DAT_060700b8;
        puVar3 = PTR_DAT_06070080;
        uVar18 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x18);
        uVar22 = (ulong)(uint)_UNK_012b5c08;
        fVar21 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x20) * _UNK_012b5c08;
        uVar14 = (ulong)(uint)fVar21;
        fVar20 = (float)((ulong)uVar10 >> 0x20) + (float)((ulong)uVar18 >> 0x20) * 0.7;
        uVar19 = Dreamteck_Splines_SplineSample__get_rotation_2db48b8(param_5 + 0xc0,0);
        fVar25 = *(float *)(param_5 + 0x80) * _UNK_012b5b78;
        fVar24 = *(float *)(param_5 + 0x80) - fVar25;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar11 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
        uVar12 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94
                           (*(undefined4 *)(lVar9 + 0x18),*(undefined4 *)(lVar9 + 0x1c),
                            *(undefined4 *)(lVar9 + 0x20),fVar25,*(undefined8 *)(lVar9 + 0x10),0,0);
        uVar12 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar12,1,*(undefined8 *)puVar5);
        uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        DG_Tweening_TweenCallback___ctor_2d48a44(uVar13,lVar9,*(undefined8 *)puVar8,0);
        uVar12 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                           (uVar12,uVar13,*(undefined8 *)puVar7);
        uVar11 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar11,uVar12,0);
        uVar10 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94
                           (CONCAT44(fVar20,(float)uVar10 + (float)uVar18 * 0.7),fVar20,
                            fVar23 + fVar21,fVar24,*(undefined8 *)(lVar9 + 0x10),0,0);
        uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar10,1,*(undefined8 *)puVar5);
        uVar10 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar11,uVar10,0);
        uVar18 = DG_Tweening_ShortcutExtensions__DORotateQuaternion_2d57a2c
                           (uVar19,uVar14,uVar22,param_4,fVar24,*(undefined8 *)(lVar9 + 0x10),0);
        uVar18 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar18,1,*(undefined8 *)puVar6);
        uVar10 = DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar10,uVar18,0);
        uVar10 = DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                           (uVar10,*(undefined8 *)(lVar9 + 0x10),*(undefined8 *)puVar4);
        puVar2 = PTR_DAT_06071a20;
        if (*(long *)(lVar9 + 0x10) != 0) {
          uVar18 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar9 + 0x10),0);
          lVar9 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                            (uVar10,uVar18,*(undefined8 *)puVar2);
          if ((bRam000000000647cbb7 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060d03b0,0,param_8,0);
            FUN_028c25b8(PTR_DAT_060d03b8);
            FUN_028c25b8(PTR_DAT_06071028);
            FUN_028c25b8(PTR_DAT_060d03c0);
            bRam000000000647cbb7 = 1;
          }
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            Cysharp_Threading_Tasks_Internal_Error__ThrowArgumentNullExceptionCore_55b3ea8
                      (*(undefined8 *)PTR_DAT_060d03c0,0);
          }
          uVar14 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(lVar9,0);
          puVar2 = PTR_DAT_06071028;
          if ((uVar14 & 1) == 0) {
            lVar9 = *(long *)PTR_DAT_06071028;
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar2;
            }
            uVar18 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x18);
            uVar10 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x10);
            uStack_38 = (undefined2)uVar18;
            uStack_36 = (undefined6)((ulong)uVar18 >> 0x10);
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_060d03b8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar10 = Cysharp_Threading_Tasks_DOTweenAsyncExtensions_TweenConfiguredSource__Create_55b577c
                               (lVar9,0,param_8,0,&stack0xffffffffffffffdc);
            uStack_38 = 0;
            uStack_36 = 0;
            thunk_FUN_028d9024(&stack0xffffffffffffffc0,uVar10);
          }
          auVar1._8_2_ = uStack_38;
          auVar1._0_8_ = uVar10;
          auVar1._10_6_ = uStack_36;
          return auVar1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

