/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$HideCars
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__HideCars (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$HideCars
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__HideCars
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__HideCars_2a6bf64
          (long param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined2 uStack_38;
  undefined6 uStack_36;
  
  puVar3 = PTR_DAT_0606ff70;
  if ((bRam000000000646e4aa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    bRam000000000646e4aa = 1;
  }
  puVar4 = PTR_DAT_06071a20;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  uVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  lVar7 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                    (uVar5,uVar6,*(undefined8 *)puVar4);
  puVar4 = PTR_DAT_06071670;
  puVar3 = PTR_DAT_0606f198;
  fVar2 = _UNK_012b5cf4;
  lVar8 = *(long *)(param_1 + 0x40);
  if (lVar8 != 0) {
    uVar10 = 0;
    do {
      if ((long)(int)*(uint *)(lVar8 + 0x18) <= (long)uVar10) {
        if ((bRam000000000647cbb7 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060d03b0,0,param_2,0);
          FUN_028c25b8(PTR_DAT_060d03b8);
          FUN_028c25b8(PTR_DAT_06071028);
          FUN_028c25b8(PTR_DAT_060d03c0);
          bRam000000000647cbb7 = 1;
        }
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          Cysharp_Threading_Tasks_Internal_Error__ThrowArgumentNullExceptionCore_55b3ea8
                    (*(undefined8 *)PTR_DAT_060d03c0,0);
        }
        uVar10 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(lVar7,0);
        puVar3 = PTR_DAT_06071028;
        if ((uVar10 & 1) == 0) {
          lVar7 = *(long *)PTR_DAT_06071028;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar3;
          }
          uVar6 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x18);
          uVar5 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x10);
          uStack_38 = (undefined2)uVar6;
          uStack_36 = (undefined6)((ulong)uVar6 >> 0x10);
        }
        else {
          if (*(int *)(*(long *)PTR_DAT_060d03b8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = Cysharp_Threading_Tasks_DOTweenAsyncExtensions_TweenConfiguredSource__Create_55b577c
                            (lVar7,0,param_2,0,&stack0xffffffffffffffdc);
          uStack_38 = 0;
          uStack_36 = 0;
          thunk_FUN_028d9024(&stack0xffffffffffffffc0,uVar5);
        }
        auVar1._8_2_ = uStack_38;
        auVar1._0_8_ = uVar5;
        auVar1._10_6_ = uStack_36;
        return auVar1;
      }
      if (*(uint *)(lVar8 + 0x18) <= uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      uVar5 = *(undefined8 *)(lVar8 + uVar10 * 8 + 0x20);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(puVar3);
        cRam000000000646d326 = '\x01';
      }
      puVar9 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
      uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                        (*puVar9,puVar9[1],puVar9[2],*(undefined4 *)(param_1 + 0x98),uVar5,0);
      uVar5 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar5,0x1a,*(undefined8 *)puVar4);
      DG_Tweening_TweenSettingsExtensions__Insert_2d5f8c0((float)(int)uVar10 * fVar2,lVar7,uVar5,0);
      lVar8 = *(long *)(param_1 + 0x40);
      uVar10 = uVar10 + 1;
    } while (lVar8 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

