/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_NoAdsPanelReadyToShow
bool _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPanelReadyToShow (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_NoAdsPanelReadyToShow
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPanelReadyToShow
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPanelReadyToShow_29904b0(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  double dVar10;
  undefined8 uStack_38;
  undefined8 uStack_28;
  
  puVar6 = PTR_DAT_06071038;
  puVar5 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dd10 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646dd10 = 1;
  }
  uStack_28 = 0;
  uStack_38 = 0;
  uVar9 = **(undefined8 **)(*(long *)puVar6 + 0xb8);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar7 & 1) == 0) {
    return false;
  }
  lVar8 = **(long **)(*(long *)puVar6 + 0xb8);
  if (lVar8 != 0) {
    uVar7 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                      (lVar8,0);
    if ((uVar7 & 1) == 0) {
      return false;
    }
    uVar7 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsProductCanBePurchased_298b714
                      (param_1);
    if ((uVar7 & 1) == 0) {
      return false;
    }
    lVar8 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(param_1);
    if ((lVar8 != 0) && (*(long *)(lVar8 + 0x18) != 0)) {
      if (*(int *)(*(long *)(lVar8 + 0x18) + 0x24) < 1) {
        return false;
      }
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uStack_28 = System_DateTime__get_UtcNow_4e937d0(0);
      lVar8 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(param_1);
      if ((lVar8 != 0) && (*(long *)(lVar8 + 0x18) != 0)) {
        uStack_38 = System_DateTime__Subtract_4e94264
                              (&uStack_28,*(undefined8 *)(*(long *)(lVar8 + 0x18) + 0x10),0);
        if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ff8);
        }
        dVar10 = (double)System_TimeSpan__get_TotalMinutes_4ec9b8c(&uStack_38,0);
        if (5.0 <= dVar10) {
          return false;
        }
        lVar8 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(param_1);
        if ((lVar8 != 0) && (*(long *)(lVar8 + 0x18) != 0)) {
          uVar7 = System_String__IsNullOrEmpty_4d38190
                            (*(undefined8 *)(*(long *)(lVar8 + 0x18) + 0x18),0);
          if ((uVar7 & 1) != 0) {
            return false;
          }
          if (*(long *)(param_1 + 0x90) != 0) {
            iVar1 = *(int *)(*(long *)(param_1 + 0x90) + 0x18);
            lVar8 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(param_1);
            if (((lVar8 != 0) && (*(long *)(lVar8 + 0x18) != 0)) && (*(long *)(param_1 + 0x90) != 0)
               ) {
              iVar2 = *(int *)(*(long *)(lVar8 + 0x18) + 0x24);
              iVar3 = *(int *)(*(long *)(param_1 + 0x90) + 0x1c);
              lVar8 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(param_1);
              if ((lVar8 != 0) && (*(long *)(lVar8 + 0x18) != 0)) {
                iVar4 = *(int *)(*(long *)(lVar8 + 0x18) + 0x2c);
                if (iVar4 != 0) {
                  iVar1 = iVar4 + iVar3;
                }
                return iVar1 <= iVar2 && iVar4 < iVar1;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

