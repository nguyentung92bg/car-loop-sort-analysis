/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRushProduct$$get_StoreOfferDisplayable
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct__get_StoreOfferDisplayable (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRushProduct$$get_StoreOfferDisplayable
   bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct__get_StoreOfferDisplayable
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct_o* __this, const MethodInfo*
   method); */

ulong _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct__get_StoreOfferDisplayable_2b15ea8
                (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  
  if ((bRam000000000646ea0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_060743d8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ea0d = 1;
  }
  puVar1 = PTR_DAT_060743d8;
  if ((((*(long *)(param_1 + 0x20) != 0) &&
       (lVar3 = System_Lazy_object___get_Value_34b5d60
                          (*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_060743d8), lVar3 != 0))
      && (lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (lVar3,*(undefined8 *)PTR_DAT_0607df98), lVar3 != 0)) &&
     (*(long *)(lVar3 + 0x70) != 0)) {
    if (*(char *)(*(long *)(lVar3 + 0x70) + 0x18) == '\0') {
      return 0;
    }
    if ((*(long *)(param_1 + 0x20) != 0) &&
       (lVar3 = System_Lazy_object___get_Value_34b5d60
                          (*(long *)(param_1 + 0x20),*(undefined8 *)puVar1), lVar3 != 0)) {
      uVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8();
      if ((uVar4 & 1) != 0) {
        return 0;
      }
      if ((*(long *)(param_1 + 0x20) != 0) &&
         (plVar5 = (long *)System_Lazy_object___get_Value_34b5d60
                                     (*(long *)(param_1 + 0x20),*(undefined8 *)puVar1),
         plVar5 != (long *)0x0)) {
        iVar2 = (**(code **)(*plVar5 + 0x2e8))(plVar5,*(undefined8 *)(*plVar5 + 0x2f0));
        if (iVar2 < 1) {
          return 0;
        }
        if ((*(long *)(param_1 + 0x20) != 0) &&
           (plVar5 = (long *)System_Lazy_object___get_Value_34b5d60
                                       (*(long *)(param_1 + 0x20),*(undefined8 *)puVar1),
           plVar5 != (long *)0x0)) {
          uVar4 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0));
          if ((int)uVar4 == 0) {
            return uVar4;
          }
          if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) {
            uVar4 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                              (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),4,0);
            if ((uVar4 & 1) != 0) {
              return 1;
            }
            if ((*(long *)(param_1 + 0x20) != 0) &&
               (lVar3 = System_Lazy_object___get_Value_34b5d60
                                  (*(long *)(param_1 + 0x20),*(undefined8 *)puVar1), lVar3 != 0)) {
              if ((bRam000000000646e9d8 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060779a0);
                bRam000000000646e9d8 = 1;
              }
              lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
                                (lVar3);
              uVar4 = 0;
              if (lVar3 != 0) {
                if ((*(long *)(lVar3 + 0x18) == 0) ||
                   (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                                      (*(long *)(lVar3 + 0x18),0,*(undefined8 *)PTR_DAT_060779a0),
                   lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                uVar4 = (ulong)(0 < *(int *)(lVar3 + 0x18));
              }
              return uVar4;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

