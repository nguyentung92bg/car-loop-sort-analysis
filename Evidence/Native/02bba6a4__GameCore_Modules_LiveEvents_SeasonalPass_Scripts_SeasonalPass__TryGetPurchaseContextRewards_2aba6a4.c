/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$TryGetPurchaseContextRewards
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__TryGetPurchaseContextRewards (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, System_String_o* platformID, System_Collections_Generic_List_InventoryItem__o** rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$TryGetPurchaseContextRewards
   bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__TryGetPurchaseContextRewards
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, System_String_o*
   platformID, System_Collections_Generic_List_InventoryItem__o** rewards, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__TryGetPurchaseContextRewards_2aba6a4
          (long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0607c990;
  if ((bRam000000000646e711 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_0607c840);
    FUN_028c25b8(PTR_DAT_0607c7f8);
    FUN_028c25b8(PTR_DAT_0607c998);
    FUN_028c25b8(PTR_DAT_0607c990);
    bRam000000000646e711 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  puVar1 = PTR_DAT_06074780;
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),param_2);
    *param_3 = 0;
    thunk_FUN_028d9024(param_3,0);
    lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_0607c998;
    uVar4 = 0;
    if (lVar3 != 0) {
      lVar3 = *(long *)(lVar3 + 0x60);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c7f8);
      System_Predicate_object____ctor_3873ed0(uVar4,lVar2,*(undefined8 *)puVar1,0);
      if (lVar3 == 0) goto LAB_02bba81c;
      lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar3,uVar4,*(undefined8 *)PTR_DAT_0607c840);
      uVar4 = 0;
      if (lVar2 != 0) {
        if (*(int *)(lVar2 + 0x1c) == 2) {
          if ((bRam000000000646e6ec & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06074720);
            bRam000000000646e6ec = 1;
          }
          if ((*(long *)(param_1 + 0x20) == 0) || (*(int *)(*(long *)(param_1 + 0x20) + 0x5c) == 0))
          {
            uVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetPremiumPassRewards_2aba144
                              (param_1);
            *param_3 = uVar4;
            thunk_FUN_028d9024(param_3,uVar4);
          }
        }
        uVar4 = 1;
      }
    }
    return uVar4;
  }
LAB_02bba81c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

