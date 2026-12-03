/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$GetStageViewStatus
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__GetStageViewStatus (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$GetStageViewStatus
   int32_t
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__GetStageViewStatus
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this,
   int32_t stageIndex, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__GetStageViewStatus_2a5e240
          (long param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  
  if ((bRam000000000646e42e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0607af98);
    bRam000000000646e42e = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_TeamCoop_2a5de94
                    (param_1);
  if (lVar4 != 0) {
    uVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute_2a52798
                      ();
    if ((uVar1 & 1) != 0) {
      lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_Stages_2a5df60
                        (param_1);
      if ((lVar4 == 0) ||
         (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar4,param_2,*(undefined8 *)PTR_DAT_0607af98), lVar4 == 0))
      goto LAB_02b5e3a4;
      if (*(char *)(lVar4 + 0x20) != '\0') {
        return 4;
      }
    }
    if ((bRam000000000646e428 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607b200);
      bRam000000000646e428 = 1;
    }
    plVar9 = *(long **)(param_1 + 0x20);
    if (plVar9 != (long *)0x0) {
      lVar4 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06074a58) {
            puVar5 = (undefined8 *)(lVar4 + (long)(*piVar8 + 8) * 0x10 + 0x138);
            goto LAB_02b5e34c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06074a58,8);
LAB_02b5e34c:
      uVar2 = (*(code *)*puVar5)(plVar9,param_2,0,puVar5[1]);
      uVar6 = 0x12;
      if ((uVar2 & 1) == 0) {
        uVar6 = 1;
      }
      if ((uVar1 & uVar2 & 1) != 0) {
        lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_TeamCoop_2a5de94
                          (param_1);
        if (lVar4 == 0) goto LAB_02b5e3a4;
        iVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyContribution_2a545e0()
        ;
        uVar6 = 10;
        if (0 < iVar3) {
          uVar6 = 2;
        }
      }
      return uVar6;
    }
  }
LAB_02b5e3a4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

