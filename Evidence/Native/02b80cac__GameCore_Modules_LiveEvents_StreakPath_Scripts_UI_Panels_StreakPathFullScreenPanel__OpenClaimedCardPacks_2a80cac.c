/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$OpenClaimedCardPacks
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__OpenClaimedCardPacks (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$OpenClaimedCardPacks
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__OpenClaimedCardPacks
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__OpenClaimedCardPacks_2a80cac
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607bc38;
  if ((bRam000000000646e54c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bc38);
    bRam000000000646e54c = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  lVar3 = *(long *)puVar1;
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__OpenClaimedCardPacks_d__46__MoveNext_2a882d0
            (&uStack_60,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

