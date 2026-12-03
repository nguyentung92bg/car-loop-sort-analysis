/* IL2CPP: _GameCore.Scripts.UI.Panel.CustomContents.CustomContentArea$$Animate
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea__Animate (_GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.CustomContents.CustomContentArea$$Animate
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea__Animate
   (_GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea__Animate_28fc0f8(void)

{
  undefined *puVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_060725b0;
  if ((bRam000000000646d7a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725b0);
    bRam000000000646d7a9 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  thunk_FUN_028d9024(&uStack_30,0);
  uStack_38 = CONCAT44(uStack_38._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_Panel_CustomContents_CustomContentArea__Animate_d__16__MoveNext_28fc18c
            (&uStack_38);
  FUN_029d9c44(&uStack_30,0);
  return;
}

