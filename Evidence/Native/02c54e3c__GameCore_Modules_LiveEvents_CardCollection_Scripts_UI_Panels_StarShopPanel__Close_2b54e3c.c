/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__Close (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__Close
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__Close_2b54e3c
          (undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_060713c8;
  if ((bRam000000000646ec2f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646ec2f = 1;
  }
  puVar1 = PTR_DAT_06071028;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionStarShopPanelClosed_293cea0
              (**(long **)(*(long *)puVar2 + 0xb8),0);
    _GameCore_Scripts_UI_Panel_Panel__Close_2d23c14(param_1,param_2,param_3 & 1,0);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__ResetStarChests_2b54ef4
              (param_1);
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

