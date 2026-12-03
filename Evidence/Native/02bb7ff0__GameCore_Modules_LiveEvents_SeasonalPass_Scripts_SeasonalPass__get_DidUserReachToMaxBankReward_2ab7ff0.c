/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_DidUserReachToMaxBankReward
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidUserReachToMaxBankReward (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_DidUserReachToMaxBankReward
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidUserReachToMaxBankReward
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidUserReachToMaxBankReward_2ab7ff0
               (undefined8 param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  
  puVar3 = PTR_DAT_06074780;
  if ((bRam000000000646e700 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e700 = 1;
  }
  lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar3);
  if (lVar6 != 0) {
    iVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankSize_2ab55ec();
    iVar1 = *(int *)(lVar6 + 0x74);
    lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)puVar3);
    plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                               (param_1);
    if (plVar7 != (long *)0x0) {
      lVar9 = *plVar7;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_02bb80c8;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060743f8,0);
LAB_02bb80c8:
      uVar5 = (*(code *)*puVar8)(plVar7,puVar8[1]);
      if (lVar6 != 0) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar4 / iVar1;
        }
        iVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetCollectedCoinAmountFromBank_2ab578c
                          (lVar6,uVar5);
        return iVar2 * iVar1 == iVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

