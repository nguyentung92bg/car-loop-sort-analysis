/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$RideConveyor
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__RideConveyor (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, UnityEngine_Transform_o* car, double fromPercent, double toPercent, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$RideConveyor
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__RideConveyor
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   UnityEngine_Transform_o* car, double fromPercent, double toPercent,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__RideConveyor_2a6c9e0
          (undefined8 param_1,double param_2,long param_3,long param_4,undefined8 param_5)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  undefined2 uStack_38;
  undefined6 uStack_36;
  
  puVar2 = PTR_DAT_0607b6e0;
  if ((bRam000000000646e4b0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_0607b6e8);
    FUN_028c25b8(PTR_DAT_0606ffe0);
    FUN_028c25b8(PTR_DAT_0607b6f0);
    FUN_028c25b8(PTR_DAT_0607b6e0);
    bRam000000000646e4b0 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar5 = PTR_DAT_0607b6f0;
  puVar4 = PTR_DAT_06071a48;
  puVar3 = PTR_DAT_060700a0;
  puVar2 = PTR_DAT_0606ffe0;
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = param_1;
    *(long *)(lVar6 + 0x20) = param_3;
    thunk_FUN_028d9024((long *)(lVar6 + 0x20),param_3);
    plVar10 = (long *)(lVar6 + 0x28);
    *plVar10 = param_4;
    thunk_FUN_028d9024(plVar10,param_4);
    param_2 = param_2 - *(double *)(lVar6 + 0x10);
    if (param_2 <= 0.0) {
      param_2 = param_2 + 1.0;
    }
    *(double *)(lVar6 + 0x18) = param_2;
    fVar11 = *(float *)(param_3 + 0xb8);
    fVar12 = *(float *)(param_3 + 0x78);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar7,lVar6,*(undefined8 *)puVar5,0);
    uVar7 = DG_Tweening_DOVirtual__Float_2d4d750
                      (0,0x3f800000,(fVar11 * (float)param_2) / fVar12,uVar7,0);
    uVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar7,1,*(undefined8 *)puVar3);
    uVar7 = DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                      (uVar7,*plVar10,*(undefined8 *)puVar2);
    puVar2 = PTR_DAT_0607b6e8;
    if (*plVar10 != 0) {
      uVar8 = UnityEngine_Component__get_gameObject_58657f8(*plVar10,0);
      lVar6 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                        (uVar7,uVar8,*(undefined8 *)puVar2);
      if ((bRam000000000647cbb7 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060d03b0,0,param_5,0);
        FUN_028c25b8(PTR_DAT_060d03b8);
        FUN_028c25b8(PTR_DAT_06071028);
        FUN_028c25b8(PTR_DAT_060d03c0);
        bRam000000000647cbb7 = 1;
      }
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        Cysharp_Threading_Tasks_Internal_Error__ThrowArgumentNullExceptionCore_55b3ea8
                  (*(undefined8 *)PTR_DAT_060d03c0,0);
      }
      uVar9 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(lVar6,0);
      puVar2 = PTR_DAT_06071028;
      if ((uVar9 & 1) == 0) {
        lVar6 = *(long *)PTR_DAT_06071028;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar2;
        }
        uVar8 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x18);
        uVar7 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x10);
        uStack_38 = (undefined2)uVar8;
        uStack_36 = (undefined6)((ulong)uVar8 >> 0x10);
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_060d03b8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = Cysharp_Threading_Tasks_DOTweenAsyncExtensions_TweenConfiguredSource__Create_55b577c
                          (lVar6,0,param_5,0,&stack0xffffffffffffffdc);
        uStack_38 = 0;
        uStack_36 = 0;
        thunk_FUN_028d9024(&stack0xffffffffffffffc0,uVar7);
      }
      auVar1._8_2_ = uStack_38;
      auVar1._0_8_ = uVar7;
      auVar1._10_6_ = uStack_36;
      return auVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

