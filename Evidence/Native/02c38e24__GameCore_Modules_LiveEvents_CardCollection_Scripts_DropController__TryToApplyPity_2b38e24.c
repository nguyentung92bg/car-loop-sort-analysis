/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$TryToApplyPity
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__TryToApplyPity (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, int32_t pulledFrom, System_Collections_Generic_List_string__o* pulledCards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$TryToApplyPity
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__TryToApplyPity
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, int32_t
   pulledFrom, System_Collections_Generic_List_string__o* pulledCards, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__TryToApplyPity_2b38e24
               (long param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  long lStack_60;
  long lStack_58;
  
  if ((bRam000000000646eb52 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060756f8);
    FUN_028c25b8(PTR_DAT_0607ed58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0607ed60);
    bRam000000000646eb52 = 1;
  }
  puVar2 = PTR_DAT_0607ed58;
  puVar1 = PTR_DAT_060711c8;
  lStack_58 = 0;
  lStack_60 = param_1;
  thunk_FUN_028d9024(&lStack_60,param_1);
  lStack_58 = param_3;
  thunk_FUN_028d9024(&lStack_58,param_3);
  iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetFirstNewCardIndex_2b395b0
                    (param_1,lStack_58);
  bVar3 = iVar4 == -1;
  if (bVar3) {
    if (lStack_58 == 0) goto LAB_02c390a0;
    if (0 < *(int *)(lStack_58 + 0x18)) {
      if (((*(long *)(param_1 + 0x18) == 0) ||
          (lVar5 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                             (*(long *)(param_1 + 0x18),param_2,*(undefined8 *)puVar2), lVar5 == 0))
         || (*(long *)(param_1 + 0x10) == 0)) goto LAB_02c390a0;
      lVar5 = *(long *)(lVar5 + 0x20);
      uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_PityState_2b2e290
                        (*(long *)(param_1 + 0x10));
      uVar8 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_Int32Enum__int__3100150
                        (uVar7,param_2,0,*(undefined8 *)PTR_DAT_060756f8);
      if (lVar5 == 0) goto LAB_02c390a0;
      uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PityInfo__GetPityChance_2b796e0
                        (lVar5,uVar8,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Chance_2d0d300(uVar7,0);
      if ((uVar6 & 1) != 0) {
        uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullFromPool_2b389f0
                          (param_1,lStack_58,1,1);
        uVar6 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
        if ((uVar6 & 1) == 0) {
          iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___TryToApplyPity_g__GetIndexOfCardWithLowestRarity_33_0_2b39704
                            (param_1,&lStack_60);
          if (lStack_58 == 0) goto LAB_02c390a0;
          System_Collections_Generic_List_object___set_Item_35b3574
                    (lStack_58,iVar4,uVar7,*(undefined8 *)PTR_DAT_0607ed60);
          goto LAB_02c38eec;
        }
      }
    }
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__UpdatePityState_2b397c0
              (param_1,param_2,0);
    bVar3 = false;
  }
  else {
LAB_02c38eec:
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__UpdatePityState_2b397c0
              (param_1,param_2,1);
    if (((*(long *)(param_1 + 0x18) == 0) ||
        (lVar5 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                           (*(long *)(param_1 + 0x18),param_2,*(undefined8 *)puVar2), lVar5 == 0))
       || (*(long *)(lVar5 + 0x20) == 0)) {
LAB_02c390a0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar8 = *(undefined4 *)(*(long *)(lVar5 + 0x20) + 0x18);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Chance_2d0d300(uVar8,0);
    if ((uVar6 & 1) != 0) {
      uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___TryToApplyPity_g__GetRandomNewCardForSetCompletion_33_1_2b398a4
                        (param_1,&lStack_60);
      uVar6 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
      if ((uVar6 & 1) == 0) {
        if (lStack_58 == 0) goto LAB_02c390a0;
        System_Collections_Generic_List_object___set_Item_35b3574
                  (lStack_58,iVar4,uVar7,*(undefined8 *)PTR_DAT_0607ed60);
      }
    }
  }
  return bVar3;
}

