/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$OnProcessPurchaseComplete
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__OnProcessPurchaseComplete (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, System_String_o* bundleId, bool success, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$OnProcessPurchaseComplete
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__OnProcessPurchaseComplete
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, System_String_o*
   bundleId, bool success, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__OnProcessPurchaseComplete_2aba828
               (long param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  undefined1 auStack_38 [8];
  
  if ((bRam000000000646e712 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_0607c818);
    FUN_028c25b8(PTR_DAT_0607c820);
    FUN_028c25b8(PTR_DAT_0607c828);
    FUN_028c25b8(PTR_DAT_0607c830);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646e712 = 1;
  }
  puVar1 = PTR_DAT_060740c0;
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = (long *)0x0;
  auStack_38[0] = 0;
  if ((param_3 & 1) != 0) {
    if (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) {
LAB_02bbaa60:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsGrantingFor_29d3ca0
                      (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8),param_1,0);
    if ((uVar4 & 1) != 0) {
      lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)PTR_DAT_06074780);
      if ((lVar5 == 0) || (*(long *)(lVar5 + 0x60) == 0)) goto LAB_02bbaa60;
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,*(long *)(lVar5 + 0x60),*(undefined8 *)PTR_DAT_0607c830);
      puVar2 = PTR_DAT_0607c820;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      plStack_50 = plStack_68;
      do {
        uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_60,*(undefined8 *)puVar2);
        plVar3 = plStack_50;
        if ((uVar4 & 1) == 0) goto LAB_02bbaa2c;
        if (plStack_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar5 = (**(code **)(*plStack_50 + 0x238))(plStack_50,*(undefined8 *)(*plStack_50 + 0x240));
        if (lVar5 == 0) {
          uVar6 = 0;
        }
        else {
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar6 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                            (lVar5,0);
        }
        uVar4 = System_String__op_Equality_4d37bc0(param_2,uVar6,0);
      } while ((uVar4 & 1) == 0);
      lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsGrantedOutsideStoreFlow_29cf2a0
                        (lVar5,0);
      if ((uVar4 & 1) != 0) {
        lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(lVar5 + 0x94);
      }
      if ((bRam000000000646e6ec & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074720);
        bRam000000000646e6ec = 1;
      }
      if (*(long *)(param_1 + 0x20) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(*(long *)(param_1 + 0x20) + 0x5c);
      }
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetPassType_2ab8b98
                (param_1,*(undefined4 *)((long)plVar3 + 0x1c));
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogPassPurchase_2abab14
                (param_1,*(undefined4 *)(param_1 + 0x40));
      if (iVar7 == 0) {
        auStack_38[0] =
             _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SendTeamPassPurchaseGiftAsync_2abab94
                       (param_1);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_38,0);
      }
LAB_02bbaa2c:
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_60,*(undefined8 *)PTR_DAT_0607c818);
    }
  }
  return;
}

