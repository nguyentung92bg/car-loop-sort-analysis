/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$FadeSkeletonGraphic
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__FadeSkeletonGraphic (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$FadeSkeletonGraphic
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__FadeSkeletonGraphic
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__FadeSkeletonGraphic_2bbd2a0
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auStack_30 [16];
  
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000646f01d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646f01d = 1;
  }
  uVar2 = DG_Tweening_DOTweenModuleUI__DOFade_28acf10
                    (0,0x3f000000,*(undefined8 *)(param_1 + 0x38),0);
  auStack_30 = Cysharp_Threading_Tasks_DOTweenAsyncExtensions__AwaitForComplete_55b5c30
                         (uVar2,2,*(undefined8 *)(param_1 + 0x70),0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  Cysharp_Threading_Tasks_UniTask__SuppressCancellationThrow_55979a8(auStack_30,0);
  return;
}

