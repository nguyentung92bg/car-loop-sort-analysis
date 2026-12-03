/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$CheckIfProductContainsNoAds
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CheckIfProductContainsNoAds (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, bool containsNoAds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$CheckIfProductContainsNoAds
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CheckIfProductContainsNoAds
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, bool containsNoAds,
   const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CheckIfProductContainsNoAds_29d2800
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  int *piVar8;
  
  puVar2 = PTR_DAT_06073c78;
  if ((bRam000000000646df80 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646df80 = 1;
  }
  lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar5 != 0) {
    uVar6 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4(lVar5,0);
    if (((uVar6 & 1) != 0) || ((param_2 & 1) == 0)) {
      return;
    }
    *(undefined1 *)(param_1 + 0x49) = 1;
    puVar1 = PTR_DAT_06073ac0;
    plVar7 = (long *)**(long **)(*(long *)puVar2 + 0xb8);
    if (plVar7 != (long *)0x0) {
      plVar3 = plVar7;
      if ((bRam000000000646dd11 & 1) == 0) {
        plVar3 = (long *)FUN_028c25b8(PTR_DAT_06073ac0,0);
        bRam000000000646dd11 = 1;
      }
      _GameCore_Scripts_Ads_Managers_AdManager__set_NoAdsPurchased_2990440(plVar3,1);
      lVar5 = *plVar7;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 1) * 0x10 + 0x138);
            goto LAB_02a9075c;
          }
          uVar6 = uVar6 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar6 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,1);
LAB_02a9075c:
      (*(code *)*puVar4)(plVar7,puVar4[1]);
      *(undefined1 *)((long)plVar7 + 0x6b) = 0;
      *(undefined4 *)((long)plVar7 + 0x6c) = 0;
      *(undefined1 *)(plVar7 + 0xe) = 0;
      *(undefined4 *)((long)plVar7 + 0x74) = 0;
      puVar2 = PTR_DAT_06075888;
      if (*(char *)((long)plVar7 + 0x49) == '\0') {
        return;
      }
      if ((bRam000000000646dd04 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075888);
        bRam000000000646dd04 = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
      if (lVar5 != 0) {
        RollicGames_Advertisements_RLAdvertisementManager__hideBanner_4ff67ac(lVar5,0);
        *(undefined1 *)((long)plVar7 + 0x49) = 0;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

