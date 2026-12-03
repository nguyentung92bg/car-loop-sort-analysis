/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$MergeRewards
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__MergeRewards (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$MergeRewards
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__MergeRewards
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__MergeRewards_2ac58f8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int *piVar12;
  int iVar13;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  int aiStack_48 [2];
  
  puVar2 = PTR_DAT_0607b3b8;
  puVar1 = PTR_DAT_0607b3b0;
  if ((bRam000000000646e76b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c8a0);
    FUN_028c25b8(PTR_DAT_06077ff0);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607b3b0);
    FUN_028c25b8(PTR_DAT_0607c860);
    FUN_028c25b8(PTR_DAT_0607b3b8);
    bRam000000000646e76b = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_78 = 0;
  lStack_70 = 0;
  lStack_68 = param_1;
  thunk_FUN_028d9024(&lStack_68,param_1);
  uStack_60 = uStack_60 & 0xffffffff00000000;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar7,*(undefined8 *)puVar1);
  uStack_58 = uVar7;
  thunk_FUN_028d9024(&uStack_58,uVar7);
  aiStack_48[0] = 0;
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
                    (param_1);
  puVar5 = PTR_DAT_0607c8a0;
  puVar4 = PTR_DAT_0607c860;
  puVar3 = PTR_DAT_0607c810;
  puVar2 = PTR_DAT_06077ff0;
  puVar1 = PTR_DAT_060743f8;
  if (lVar8 != 0) {
    iVar13 = 0;
    while (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                      (lVar8,0), plVar9 != (long *)0x0) {
      lVar8 = *plVar9;
      uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
            puVar10 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_02bc5a68;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,0);
LAB_02bc5a68:
      iVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if (iVar6 <= iVar13) {
LAB_02bc5bd4:
        uVar7 = uStack_58;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems_2ba3738
                          (uVar7,0);
        puVar10 = (undefined8 *)(param_1 + 0x88);
        *puVar10 = uVar7;
        thunk_FUN_028d9024(puVar10,uVar7);
        _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__SortByPriority_2ba2f10
                  (*puVar10,0);
        return;
      }
      lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
                        (param_1);
      if ((lVar8 == 0) ||
         (plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                     (lVar8,0), plVar9 == (long *)0x0)) break;
      lVar8 = *plVar9;
      uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
            puVar10 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_02bc5ae4;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_02bc5ae4:
      lVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if ((lVar8 == 0) || (*(long *)(lVar8 + 0x50) == 0)) break;
      lStack_70 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(lVar8 + 0x50),iVar13,*(undefined8 *)puVar4);
      thunk_FUN_028d9024(&lStack_70,lStack_70);
      if (lStack_70 == 0) break;
      iVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage__get_StageType_2ab69c0
                        (lStack_70,0);
      if (iVar6 == 1) goto LAB_02bc5bd4;
      lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
                        (param_1);
      if ((lVar8 == 0) ||
         (lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList_2ab75d4
                            (lVar8,0), lVar8 == 0)) break;
      uVar11 = System_Collections_Generic_Dictionary_int__object___TryGetValue_46cb764
                         (lVar8,iVar13,&lStack_78,*(undefined8 *)puVar5);
      if ((uVar11 & 1) == 0) {
        _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___MergeRewards_g__MergeDefaultCurrencyPack_16_0_2ac5c2c
                  (param_1,&lStack_68,aiStack_48,&lStack_70);
LAB_02bc5ba8:
        _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___MergeRewards_g__MergePremiumCurrencyPack_16_1_2ac5d94
                  (param_1,&lStack_68,aiStack_48,&lStack_70);
      }
      else {
        if ((lStack_78 == 0) ||
           ((*(char *)(lStack_78 + 0x10) == '\0' &&
            (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___MergeRewards_g__MergeDefaultCurrencyPack_16_0_2ac5c2c
                       (param_1,&lStack_68,aiStack_48,&lStack_70), lStack_78 == 0)))) break;
        if (*(char *)(lStack_78 + 0x11) == '\0') goto LAB_02bc5ba8;
      }
      iVar13 = iVar13 + 1;
      aiStack_48[0] = iVar13;
      lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
                        (param_1);
      if (lVar8 == 0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

