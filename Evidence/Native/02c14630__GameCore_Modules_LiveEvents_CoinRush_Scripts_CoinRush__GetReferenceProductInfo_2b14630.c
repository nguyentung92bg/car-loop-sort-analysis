/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetReferenceProductInfo
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetReferenceProductInfo (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetReferenceProductInfo
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetReferenceProductInfo
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetReferenceProductInfo_2b14630
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_0607df98;
  if ((bRam000000000646e9f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    bRam000000000646e9f4 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if (lVar2 != 0) {
                    /* try { // try from 02c14674 to 02d1484b has its CatchHandler @ 02c14674
                       catch() { ... } // from try @ 02c14674 with catch @ 02c14674
                       catch() { ... } // from try @ 02c14920 with catch @ 02c14674
                       catch() { ... } // from try @ 02c14b84 with catch @ 02c14674
                       catch() { ... } // from try @ 02c14b8c with catch @ 02c14674
                       catch() { ... } // from try @ 02c14c48 with catch @ 02c14674 */
    plVar3 = *(long **)(lVar2 + 0x70);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02c14690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x238))(plVar3,*(undefined8 *)(*plVar3 + 0x240));
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

