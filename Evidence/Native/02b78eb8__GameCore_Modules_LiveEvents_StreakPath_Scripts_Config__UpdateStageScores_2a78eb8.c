/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Config$$UpdateStageScores
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config__UpdateStageScores (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Config_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Config$$UpdateStageScores
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config__UpdateStageScores
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Config_o* __this, int32_t rank, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config__UpdateStageScores_2a78eb8
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  if ((bRam000000000646e4ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b9f0);
    FUN_028c25b8(PTR_DAT_0607b9f8);
    FUN_028c25b8(PTR_DAT_0607ba00);
    FUN_028c25b8(PTR_DAT_0607ba08);
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646e4ff = 1;
  }
  iVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config__get_MaxRank_2a78e50(param_1);
  puVar3 = PTR_DAT_0607ba08;
  puVar2 = PTR_DAT_0607ba00;
  puVar1 = PTR_DAT_06071140;
  if (-1 < param_2) {
    if (param_2 <= iVar4) {
      iVar4 = param_2;
    }
    if (((0 < iVar4) && (*(long *)(param_1 + 0x58) != 0)) &&
       (1 < *(int *)(*(long *)(param_1 + 0x58) + 0x18))) {
      lVar6 = *(long *)(param_1 + 0x50);
      if (lVar6 != 0) {
        iVar8 = 0;
        do {
          if (*(int *)(lVar6 + 0x18) <= iVar8) {
            return;
          }
          lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar6,iVar8,*(undefined8 *)puVar2);
          if (((*(long *)(param_1 + 0x58) == 0) ||
              (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (*(long *)(param_1 + 0x58),iVar4,*(undefined8 *)puVar3), lVar7 == 0
              )) || ((*(long *)(lVar7 + 0x10) == 0 ||
                     (uVar5 = System_Collections_Generic_List_int___get_Item_358b24c
                                        (*(long *)(lVar7 + 0x10),iVar8,*(undefined8 *)puVar1),
                     lVar6 == 0)))) break;
          *(undefined4 *)(lVar6 + 0x14) = uVar5;
          lVar6 = *(long *)(param_1 + 0x50);
          iVar8 = iVar8 + 1;
        } while (lVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

