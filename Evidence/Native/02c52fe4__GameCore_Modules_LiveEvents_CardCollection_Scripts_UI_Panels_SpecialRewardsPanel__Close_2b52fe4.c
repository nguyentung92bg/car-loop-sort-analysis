/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__Close (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__Close
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__Close_2b52fe4
          (long param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
                    /* try { // try from 02c52ff8 to 02d53203 has its CatchHandler @ 02c52ff8
                       catch() { ... } // from try @ 02c52ff8 with catch @ 02c52ff8
                       catch() { ... } // from try @ 02c53340 with catch @ 02c52ff8
                       catch() { ... } // from try @ 02c53368 with catch @ 02c52ff8
                       catch() { ... } // from try @ 02c5338c with catch @ 02c52ff8
                       catch() { ... } // from try @ 02c5341c with catch @ 02c52ff8
                       catch() { ... } // from try @ 02c5342c with catch @ 02c52ff8
                       catch() { ... } // from try @ 02c5348c with catch @ 02c52ff8
                       catch() { ... } // from try @ 02c534cc with catch @ 02c52ff8 */
  if ((bRam000000000646ec21 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646ec21 = 1;
  }
  puVar1 = PTR_DAT_06071028;
  _GameCore_Scripts_UI_Panel_Panel__Close_2d23c14(param_1,param_2,param_3 & 1,0);
  plVar3 = (long *)(param_1 + 0x80);
  if (*plVar3 != 0) {
    _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(*plVar3,1,0);
  }
  *plVar3 = 0;
  thunk_FUN_028d9024(plVar3,0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}

