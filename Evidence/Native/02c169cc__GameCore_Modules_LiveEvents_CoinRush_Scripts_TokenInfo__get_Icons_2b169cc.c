/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.TokenInfo$$get_Icons
System_Collections_Generic_List_InventoryItemIcon__o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_TokenInfo__get_Icons (_GameCore_Modules_LiveEvents_CoinRush_Scripts_TokenInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.TokenInfo$$get_Icons
   System_Collections_Generic_List_InventoryItemIcon__o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_TokenInfo__get_Icons
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_TokenInfo_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_LiveEvents_CoinRush_Scripts_TokenInfo__get_Icons_2b169cc(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646ea1c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755f0);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646ea1c = 1;
  }
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                         (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_060755f0),
      lVar2 != 0)) &&
     (lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58(),
     lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

