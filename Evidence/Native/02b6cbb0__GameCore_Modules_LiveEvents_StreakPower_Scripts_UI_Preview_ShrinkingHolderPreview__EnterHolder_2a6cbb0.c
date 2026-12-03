/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$EnterHolder
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__EnterHolder (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, UnityEngine_Transform_o* car, _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o* holder, int32_t cellIndex, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$EnterHolder
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__EnterHolder
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   UnityEngine_Transform_o* car,
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o*
   holder, int32_t cellIndex, System_Threading_CancellationToken_o cancellationToken, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__EnterHolder_2a6cbb0
          (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4,long param_5,
          long param_6,int param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined2 uStack_38;
  undefined6 uStack_36;
  
  puVar4 = PTR_DAT_0607b6f8;
  if ((bRam000000000646e4b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_0607b6d0);
    FUN_028c25b8(PTR_DAT_06073678);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_060700b8);
    FUN_028c25b8(PTR_DAT_0607b700);
    FUN_028c25b8(PTR_DAT_0607b6f8);
    bRam000000000646e4b1 = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar9,0);
  if (lVar9 != 0) {
    plVar14 = (long *)(lVar9 + 0x10);
    *plVar14 = param_5;
    thunk_FUN_028d9024(plVar14,param_5);
    if ((param_6 != 0) && (*plVar14 != 0)) {
      UnityEngine_Transform__SetParent_58745f4(*plVar14,*(undefined8 *)(param_6 + 0x20),1,0);
      puVar8 = PTR_DAT_0607b700;
      puVar7 = PTR_DAT_0607b6d0;
      puVar6 = PTR_DAT_06071670;
      puVar5 = PTR_DAT_06070080;
      puVar4 = PTR_DAT_0606ff70;
      if (*plVar14 != 0) {
        uVar16 = UnityEngine_Transform__get_position_5873c08(*plVar14,0);
        *(undefined4 *)(lVar9 + 0x18) = uVar16;
        *(undefined4 *)(lVar9 + 0x1c) = param_2;
        *(undefined4 *)(lVar9 + 0x20) = param_3;
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
        uVar15 = *(undefined8 *)(lVar9 + 0x10);
        _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__GetEntryLocalPosition_2a6ceec
                  (param_6,param_7);
        uVar15 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0(uVar15,0,0);
        uVar15 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar15,1,*(undefined8 *)puVar6);
        uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
        DG_Tweening_TweenCallback___ctor_2d48a44(uVar11,lVar9,*(undefined8 *)puVar8,0);
        uVar15 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                           (uVar15,uVar11,*(undefined8 *)puVar7);
        uVar10 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar10,uVar15,0);
        iVar1 = *(int *)(param_6 + 0x30);
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = param_7 / iVar1;
        }
        fVar17 = (float)(param_7 - iVar2 * iVar1);
        uVar15 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                           (((float)(iVar1 + -1) + (float)(iVar1 + -1)) * 0.5 - (fVar17 + fVar17),0,
                            (float)iVar2 * 2.75,*(undefined4 *)(param_4 + 0x84),
                            *(undefined8 *)(lVar9 + 0x10),0,0);
        uVar15 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar15,6,*(undefined8 *)puVar6);
        uVar10 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar10,uVar15,0);
        uVar15 = *(undefined8 *)(lVar9 + 0x10);
        if (cRam000000000646d550 == '\0') {
          FUN_028c25b8(PTR_DAT_06070c30);
          cRam000000000646d550 = '\x01';
        }
        puVar13 = *(undefined4 **)(*(long *)PTR_DAT_06070c30 + 0xb8);
        uVar15 = DG_Tweening_ShortcutExtensions__DOLocalRotateQuaternion_2d57dc4
                           (*puVar13,puVar13[1],puVar13[2],puVar13[3],
                            *(float *)(param_4 + 0x84) * 0.5,uVar15,0);
        uVar15 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar15,6,*(undefined8 *)PTR_DAT_06073678);
        uVar10 = DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar10,uVar15,0);
        uVar10 = DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                           (uVar10,*plVar14,*(undefined8 *)PTR_DAT_060700b8);
        puVar4 = PTR_DAT_06071a20;
        if (*plVar14 != 0) {
          uVar15 = UnityEngine_Component__get_gameObject_58657f8(*plVar14,0);
          lVar9 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                            (uVar10,uVar15,*(undefined8 *)puVar4);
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
          uVar12 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(lVar9,0);
          puVar4 = PTR_DAT_06071028;
          if ((uVar12 & 1) == 0) {
            lVar9 = *(long *)PTR_DAT_06071028;
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar4;
            }
            uVar15 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x18);
            uVar10 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x10);
            uStack_38 = (undefined2)uVar15;
            uStack_36 = (undefined6)((ulong)uVar15 >> 0x10);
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
          auVar3._8_2_ = uStack_38;
          auVar3._0_8_ = uVar10;
          auVar3._10_6_ = uStack_36;
          return auVar3;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

