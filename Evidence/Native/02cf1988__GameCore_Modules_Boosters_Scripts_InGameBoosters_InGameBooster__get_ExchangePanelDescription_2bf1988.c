/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_ExchangePanelDescription
System_String_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_ExchangePanelDescription (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_ExchangePanelDescription
   System_String_o*
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_ExchangePanelDescription
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_ExchangePanelDescription_2bf1988
          (void)

{
  long lVar1;
  
  lVar1 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo_2bf0cf8
                    ();
  if (lVar1 != 0) {
    return *(undefined8 *)(lVar1 + 0x30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

