/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$Play
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Play (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, UnityEngine_RenderTexture_o* target, float startDelay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$Play
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Play
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   UnityEngine_RenderTexture_o* target, float startDelay, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Play_2a6b7cc
               (undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined1 auStack_48 [8];
  
  if ((bRam000000000646e4a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c50);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e4a6 = 1;
  }
  _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Stop_2a6b988
            (param_2);
  if (*(long *)(param_2 + 0x28) != 0) {
    Dreamteck_Splines_SplineComputer__RebuildImmediate_2d940ac(*(long *)(param_2 + 0x28),0);
    uVar7 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__CalculateConveyorLength_2a6ba20
                      (param_2);
    *(undefined4 *)(param_2 + 0xb8) = uVar7;
    _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__SetConveyorPercent_2a6bb38
              (param_2,*(undefined8 *)(param_2 + 0x30));
    _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__SetConveyorPercent_2a6bb38
              (param_2,*(undefined8 *)(param_2 + 0x38));
    puVar1 = PTR_DAT_0606d8f8;
    lVar5 = *(long *)(param_2 + 0x48);
    if (lVar5 != 0) {
      if (0 < (int)*(ulong *)(lVar5 + 0x18)) {
        uVar6 = 0;
        uVar2 = *(ulong *)(lVar5 + 0x18) & 0xffffffff;
        do {
          if (uVar2 <= uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          uVar3 = *(undefined8 *)(lVar5 + 0x20 + uVar6 * 8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
          if ((uVar2 & 1) != 0) {
            _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__SetConveyorPercent_2a6bb38
                      (param_2,uVar3);
          }
          uVar2 = (ulong)*(uint *)(lVar5 + 0x18);
          uVar6 = uVar6 + 1;
        } while ((long)uVar6 < (long)(int)*(uint *)(lVar5 + 0x18));
      }
      lVar5 = UnityEngine_Rendering_Universal_CameraExtensions__GetUniversalAdditionalCameraData_56f4b8c
                        (*(undefined8 *)(param_2 + 0x20),0);
      if (lVar5 != 0) {
        *(undefined4 *)(lVar5 + 0x28) = 1;
        if (*(long *)(param_2 + 0x20) != 0) {
          UnityEngine_Camera__set_targetTexture_5832674(*(long *)(param_2 + 0x20),param_3,0);
          puVar1 = PTR_DAT_06072c50;
          if (*(long *)(param_2 + 0x20) != 0) {
            UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_2 + 0x20),1,0);
            lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
            System_Threading_CancellationTokenSource___ctor_4f193f8(lVar5,0);
            plVar4 = (long *)(param_2 + 0xa8);
            *plVar4 = lVar5;
            thunk_FUN_028d9024(plVar4,lVar5);
            if (*plVar4 != 0) {
              uVar3 = System_Threading_CancellationTokenSource__get_Token_4f1935c(*plVar4,0);
              auStack_48[0] =
                   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__RunLoop_2a6bb9c
                             (param_1,param_2,uVar3);
              Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

