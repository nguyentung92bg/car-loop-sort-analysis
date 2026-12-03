/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$RemoveAds
void _GameCore_Scripts_Ads_Managers_AdManager__RemoveAds (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$RemoveAds
   void _GameCore_Scripts_Ads_Managers_AdManager__RemoveAds
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__RemoveAds_29906d0(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06073ac0;
  plVar2 = param_1;
  if ((bRam000000000646dd11 & 1) == 0) {
    plVar2 = (long *)FUN_028c25b8(PTR_DAT_06073ac0);
    bRam000000000646dd11 = 1;
  }
  _GameCore_Scripts_Ads_Managers_AdManager__set_NoAdsPurchased_2990440(plVar2,1);
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
        goto LAB_02a9075c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02a9075c:
  (*(code *)*puVar3)(param_1,puVar3[1]);
  *(undefined1 *)((long)param_1 + 0x6b) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0;
  puVar1 = PTR_DAT_06075888;
  if (*(char *)((long)param_1 + 0x49) == '\0') {
    return;
  }
  if ((bRam000000000646dd04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646dd04 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
  if (lVar4 != 0) {
    RollicGames_Advertisements_RLAdvertisementManager__hideBanner_4ff67ac(lVar4,0);
    *(undefined1 *)((long)param_1 + 0x49) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

