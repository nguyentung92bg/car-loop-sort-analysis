/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_DidBonusBankRewardCollected
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidBonusBankRewardCollected (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_DidBonusBankRewardCollected
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidBonusBankRewardCollected
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidBonusBankRewardCollected_2ab8108
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar1 = PTR_DAT_06074780;
  if ((bRam000000000646e6ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_0607c8e0);
    FUN_028c25b8(PTR_DAT_0607c8e8);
    FUN_028c25b8(PTR_DAT_0607c8f0);
    FUN_028c25b8(PTR_DAT_0607c8f8);
    FUN_028c25b8(PTR_DAT_0607c900);
    bRam000000000646e6ff = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList_2ab75d4
                    (param_1);
  lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0607c900;
  if (lVar5 != 0) {
    lVar7 = *(long *)(lVar5 + 0x50);
    lVar5 = *(long *)PTR_DAT_0607c900;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
    if (lVar8 == 0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      uVar9 = **(undefined8 **)(lVar5 + 0xb8);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c8f0);
      System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_0607c8f8,0);
      plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar6 = lVar8;
      thunk_FUN_028d9024(plVar6,lVar8);
    }
    if ((lVar7 != 0) &&
       (uVar2 = System_Collections_Generic_List_object___FindLastIndex_35b41d4
                          (lVar7,lVar8,*(undefined8 *)PTR_DAT_0607c8e8), lVar4 != 0)) {
      uVar3 = System_Collections_Generic_Dictionary_int__object___FindEntry_46ca37c
                        (lVar4,uVar2,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)PTR_DAT_0607c8e0 + 0x20) + 0xc0) + 0x110));
      return ~uVar3 >> 0x1f;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

