/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$<ClaimAll>g__SetReachedStagesAsClaimed|67_0
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___ClaimAll_g__SetReachedStagesAsClaimed_67_0 (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$<ClaimAll>g__SetReachedStagesAsClaimed|67_0
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___ClaimAll_g__SetReachedStagesAsClaimed_67_0
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___ClaimAll_g__SetReachedStagesAsClaimed_67_0_2b13de0
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  
  if ((bRam000000000646ea04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607dfa8);
    bRam000000000646ea04 = 1;
  }
  plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                             (param_1);
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02c13e98;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,0);
LAB_02c13e98:
    iVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    if (plVar5 != (long *)0x0) {
      lVar8 = *plVar5;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607df70) {
            puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
            goto LAB_02c13f10;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607df70,2);
LAB_02c13f10:
      uVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      puVar2 = PTR_DAT_0607dfa8;
      puVar1 = PTR_DAT_0607df98;
      iVar3 = iVar3 + (uVar4 & 1);
      if (0 < iVar3) {
        iVar11 = 0;
        do {
          lVar8 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (param_1,*(undefined8 *)puVar1);
          if (((lVar8 == 0) || (*(long *)(lVar8 + 0x68) == 0)) ||
             (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(lVar8 + 0x68),iVar11,*(undefined8 *)puVar2), lVar8 == 0))
          goto LAB_02c13fa0;
          if (*(char *)(lVar8 + 0x20) == '\0') {
            uVar7 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__SetRewardClaimData_2b14134
                              (param_1,iVar11);
            _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogStageGiftClaimed_2b15228
                      (uVar7,iVar11);
          }
          iVar11 = iVar11 + 1;
        } while (iVar3 != iVar11);
      }
      return;
    }
  }
LAB_02c13fa0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

