/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$ModifyConfig
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__ModifyConfig (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$ModifyConfig
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__ModifyConfig
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__ModifyConfig_2a7a324(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  puVar1 = PTR_DAT_0607b9d0;
  if ((bRam000000000646e510 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b9d0);
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e510 = 1;
  }
  lVar8 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if ((*(long *)(param_1 + 0x20) == 0) || (lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar9 = *(int *)(*(long *)(param_1 + 0x20) + 0x60);
  if ((bRam000000000646e4ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b9f0);
    FUN_028c25b8(PTR_DAT_0607b9f8);
    FUN_028c25b8(PTR_DAT_0607ba00);
    FUN_028c25b8(PTR_DAT_0607ba08);
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646e4ff = 1;
  }
  iVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config__get_MaxRank_2a78e50(lVar8);
  puVar3 = PTR_DAT_0607ba08;
  puVar2 = PTR_DAT_0607ba00;
  puVar1 = PTR_DAT_06071140;
  if (-1 < iVar9) {
    if (iVar9 <= iVar4) {
      iVar4 = iVar9;
    }
    if (((0 < iVar4) && (*(long *)(lVar8 + 0x58) != 0)) &&
       (1 < *(int *)(*(long *)(lVar8 + 0x58) + 0x18))) {
      lVar6 = *(long *)(lVar8 + 0x50);
      if (lVar6 != 0) {
        iVar9 = 0;
        do {
          if (*(int *)(lVar6 + 0x18) <= iVar9) {
            return;
          }
          lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar6,iVar9,*(undefined8 *)puVar2);
          if (((*(long *)(lVar8 + 0x58) == 0) ||
              (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (*(long *)(lVar8 + 0x58),iVar4,*(undefined8 *)puVar3), lVar7 == 0))
             || ((*(long *)(lVar7 + 0x10) == 0 ||
                 (uVar5 = System_Collections_Generic_List_int___get_Item_358b24c
                                    (*(long *)(lVar7 + 0x10),iVar9,*(undefined8 *)puVar1),
                 lVar6 == 0)))) break;
          *(undefined4 *)(lVar6 + 0x14) = uVar5;
          lVar6 = *(long *)(lVar8 + 0x50);
          iVar9 = iVar9 + 1;
        } while (lVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

