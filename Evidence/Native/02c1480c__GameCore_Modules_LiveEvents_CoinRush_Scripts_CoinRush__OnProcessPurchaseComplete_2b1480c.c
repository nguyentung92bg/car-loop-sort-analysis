/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$OnProcessPurchaseComplete
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__OnProcessPurchaseComplete (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, System_String_o* bundleId, bool success, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$OnProcessPurchaseComplete
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__OnProcessPurchaseComplete
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, System_String_o* bundleId,
   bool success, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__OnProcessPurchaseComplete_2b1480c
               (long *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_0607df98;
  if ((bRam000000000646e9f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
                    /* try { // try from 02c1484c to 02d14873 has its CatchHandler @ 02c14bb4 */
    FUN_028c25b8(PTR_DAT_060743d0);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e9f7 = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if ((lVar3 != 0) && (plVar4 = *(long **)(lVar3 + 0x70), plVar4 != (long *)0x0)) {
    lVar3 = (**(code **)(*plVar4 + 0x238))(plVar4,*(undefined8 *)(*plVar4 + 0x240));
    uVar6 = 0;
    if (lVar3 != 0) {
      uVar6 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                        (lVar3,0);
    }
                    /* try { // try from 02c148a8 to 02d148cf has its CatchHandler @ 02c14bb0 */
    uVar5 = System_String__op_Equality_4d37bc0(param_2,uVar6,0);
    puVar1 = PTR_DAT_060740c0;
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) != 0) {
      uVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsGrantingFor_29d3ca0
                        (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8),param_1,0);
      if ((uVar5 & 1) == 0) {
        return;
      }
      if ((param_3 & 1) == 0) {
        return;
      }
                    /* try { // try from 02c148e4 to 02d148ff has its CatchHandler @ 02c14bac */
      lVar3 = param_1[4];
      if (lVar3 != 0) {
        *(undefined1 *)(lVar3 + 0x5c) = 1;
        *(int *)(lVar3 + 0x80) = *(int *)(lVar3 + 0x80) + 1;
                    /* try { // try from 02c14904 to 02d1490f has its CatchHandler @ 02c14ba8 */
                    /* try { // try from 02c14914 to 02d1491f has its CatchHandler @ 02c14ba0 */
        if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) {
                    /* try { // try from 02c14920 to 02d14b7f has its CatchHandler @ 02c14674 */
          uVar5 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                            (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),4,0);
          if ((uVar5 & 1) == 0) {
            if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02c149b0;
            uVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsGrantedOutsideStoreFlow_29cf2a0
                              (**(long **)(*(long *)puVar1 + 0xb8),0);
            if ((uVar5 & 1) == 0) {
              _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__ClaimAll_2b13138(param_1,1);
            }
          }
          uVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetPurchaseSource_2b13fa4
                            ();
          _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogPurchase_2b149b4
                    (uVar5,uVar5 & 0xffffffff);
          uVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8
                            (param_1);
          if ((uVar5 & 1) == 0) {
            return;
          }
          iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
          if (iVar2 != 2) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x02c1499c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
          return;
        }
      }
    }
  }
LAB_02c149b0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

