/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$get_ButtonObjectType
int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__get_ButtonObjectType (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$get_ButtonObjectType
   int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__get_ButtonObjectType
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__get_ButtonObjectType_2b16a94
          (long param_1)

{
  long lVar1;
  
  if ((bRam000000000646ea1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e0e0);
    bRam000000000646ea1e = 1;
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar1 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58(),
     lVar1 != 0)) {
    return *(undefined4 *)(lVar1 + 0xe0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

