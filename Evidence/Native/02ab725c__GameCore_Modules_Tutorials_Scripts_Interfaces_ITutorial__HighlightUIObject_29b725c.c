/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorial$$HighlightUIObject
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__HighlightUIObject (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* __this, UnityEngine_GameObject_o* target, System_Action_o* callBack, int32_t sortingOrder, float tutorialMaskFadeValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Interfaces.ITutorial$$HighlightUIObject
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__HighlightUIObject
   (_GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* __this, UnityEngine_GameObject_o*
   target, System_Action_o* callBack, int32_t sortingOrder, float tutorialMaskFadeValue, const
   MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__HighlightUIObject_29b725c
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06077600;
  if ((bRam000000000646de86 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077600);
    bRam000000000646de86 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_78 = param_3;
  thunk_FUN_028d9024(&uStack_78,param_3);
  uStack_70 = param_4;
  thunk_FUN_028d9024(&uStack_70,param_4);
  uStack_68 = CONCAT44(param_1,param_5);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial__HighlightUIObject_d__22__MoveNext_29b74c0
            (&uStack_90);
  FUN_029d9c44((ulong)&uStack_90 | 8,0);
  return;
}

