/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$UpdatePinScore
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__UpdatePinScore (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o* __this, int32_t to, float duration, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$UpdatePinScore
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__UpdatePinScore
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o*
   __this, int32_t to, float duration, System_Threading_CancellationToken_o cancellationToken, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__UpdatePinScore_2a8b534
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607be60;
  if ((bRam000000000646e57f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607be60);
    bRam000000000646e57f = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_2;
  thunk_FUN_028d9024(&uStack_68,param_2);
  uStack_60 = CONCAT44(param_1,param_3);
  uStack_58 = param_4;
  thunk_FUN_028d9024(&uStack_58,0);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__UpdatePinScore_d__46__MoveNext_2a8c2c4
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

