/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$GetCollectedCoinAmountFromBank
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetCollectedCoinAmountFromBank (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$GetCollectedCoinAmountFromBank
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetCollectedCoinAmountFromBank
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, int32_t stageIndex, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetCollectedCoinAmountFromBank_2ab578c
              (long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  
  if ((bRam000000000646e6d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_0607c808);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e6d7 = 1;
  }
  iVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                    (param_1);
  if (param_2 < iVar2) {
    return 0;
  }
  if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) {
    lVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined8 *)PTR_DAT_06074708
                      );
    if (*(long *)(param_1 + 0x50) != 0) {
      if (param_2 + 1 == *(int *)(*(long *)(param_1 + 0x50) + 0x18)) {
        if ((lVar4 == 0) ||
           (plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                       (), plVar5 == (long *)0x0)) goto LAB_02bb58e8;
        lVar4 = *plVar5;
        uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607c810) {
              puVar6 = (undefined8 *)(lVar4 + (long)(*piVar8 + 2) * 0x10 + 0x138);
              goto LAB_02bb58a0;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607c810,2);
LAB_02bb58a0:
        uVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if ((uVar7 & 1) != 0) {
          iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_BonusBankSize_2ab55ec
                            (param_1);
          iVar2 = *(int *)(param_1 + 0x74);
          iVar1 = 0;
          if (iVar2 != 0) {
            iVar1 = iVar3 / iVar2;
          }
          return iVar1 * iVar2;
        }
      }
      iVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                        (param_1);
      return *(int *)(param_1 + 0x74) * (param_2 - iVar2);
    }
  }
LAB_02bb58e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

