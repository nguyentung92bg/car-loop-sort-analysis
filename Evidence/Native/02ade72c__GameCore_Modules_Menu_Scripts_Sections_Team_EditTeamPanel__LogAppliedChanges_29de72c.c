/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.EditTeamPanel$$LogAppliedChanges
void _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__LogAppliedChanges (_GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.EditTeamPanel$$LogAppliedChanges
   void _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__LogAppliedChanges
   (_GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__LogAppliedChanges_29de72c
               (long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined4 auStack_30 [2];
  undefined4 auStack_28 [2];
  
                    /* try { // try from 02ade72c to 02bde72f has its CatchHandler @ 02ade750 */
                    /* try { // try from 02ade730 to 02bde733 has its CatchHandler @ 02ade74c */
                    /* try { // try from 02ade734 to 02bde743 has its CatchHandler @ 02ade754 */
                    /* try { // try from 02ade744 to 02bde77b has its CatchHandler @ 02ade564 */
  if ((bRam000000000646dff0 & 1) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ade674 with catch @ 02ade748
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ade730 with catch @ 02ade74c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ade72c with catch @ 02ade750
                        */
    FUN_028c25b8(PTR_DAT_060713c8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ade734 with catch @ 02ade754
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ade69c with catch @ 02ade758
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ade6b4 with catch @ 02ade75c
                        */
    FUN_028c25b8(PTR_DAT_0606e348);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ade678 with catch @ 02ade760
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ade648 with catch @ 02ade764
                        */
    FUN_028c25b8(PTR_DAT_06074cd8);
    FUN_028c25b8(PTR_DAT_06074cf0);
                    /* try { // try from 02ade77c to 02bde77f has its CatchHandler @ 02ade7a0 */
    bRam000000000646dff0 = 1;
  }
                    /* try { // try from 02ade780 to 02bde7a7 has its CatchHandler @ 02ade564 */
  auStack_30[0] = 0;
  auStack_28[0] = *(undefined4 *)(param_1 + 0xa0);
  iVar5 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeIndex_2ce3d48(auStack_28,0);
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02adea00;
                    /* catch() { ... } // from try @ 02ade77c with catch @ 02ade7a0 */
                    /* try { // try from 02ade7a8 to 02bde7af has its CatchHandler @ 02ade7c4 */
  auStack_30[0] =
       _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(*(long *)(param_1 + 0x48),0);
                    /* try { // try from 02ade7b0 to 02bde7bb has its CatchHandler @ 02ade564 */
                    /* try { // try from 02ade7bc to 02bde7c3 has its CatchHandler @ 02ade7c4 */
  iVar6 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeIndex_2ce3d48(auStack_30,0);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02ade7a8 with catch @ 02ade7c4
                       catch(type#2 @ 00000000) { ... } // from try @ 02ade7bc with catch @ 02ade7c4
                        */
  if (iVar5 != iVar6) {
    if (*(long *)(param_1 + 0x48) == 0) goto LAB_02adea00;
    lVar11 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    auStack_30[0] =
         _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(*(long *)(param_1 + 0x48),0);
    uVar8 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_30,0);
    if (lVar11 == 0) goto LAB_02adea00;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamAvatarChanged_294ada0
              (lVar11,uVar8,0);
  }
  iVar5 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameIndex_2ce3d68(auStack_28,0);
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02adea00;
  auStack_30[0] =
       _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(*(long *)(param_1 + 0x48),0);
  iVar6 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameIndex_2ce3d68(auStack_30,0);
  if (iVar5 != iVar6) {
    if (*(long *)(param_1 + 0x48) == 0) goto LAB_02adea00;
    lVar11 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    auStack_30[0] =
         _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(*(long *)(param_1 + 0x48),0);
    uVar8 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_30,0);
    if (lVar11 == 0) goto LAB_02adea00;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamFrameChanged_294ae94
              (lVar11,uVar8,0);
  }
  lVar11 = *(long *)(param_1 + 0xa8);
  if (lVar11 == 0) {
    lVar11 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02adea00;
  lVar9 = _Project_Scripts_Backend_Models_TeamInfo__get_Description_2ce4320
                    (*(long *)(param_1 + 0x48),0);
  if (lVar9 == 0) {
    lVar9 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  uVar10 = System_String__op_Inequality_4d37bc4(lVar11,lVar9,0);
  if ((uVar10 & 1) != 0) {
    if (*(long *)(param_1 + 0x48) == 0) goto LAB_02adea00;
    lVar11 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    uVar8 = _Project_Scripts_Backend_Models_TeamInfo__get_Description_2ce4320
                      (*(long *)(param_1 + 0x48),0);
    if (lVar11 == 0) goto LAB_02adea00;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamDescriptionChanged_294af88
              (lVar11,uVar8,0);
  }
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02adea00;
  iVar5 = *(int *)(param_1 + 0xb0);
  iVar6 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408
                    (*(long *)(param_1 + 0x48),0);
  if (iVar5 != iVar6) {
    if (*(long *)(param_1 + 0x48) == 0) goto LAB_02adea00;
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
    lVar11 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    uVar7 = _Project_Scripts_Backend_Models_TeamInfo__get_RequiredLevel_2ce4408
                      (*(long *)(param_1 + 0x48),0);
    if (lVar11 == 0) goto LAB_02adea00;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamRequirementsChanged_294b0a0
              (lVar11,uVar2,uVar7,0);
  }
  if (*(long *)(param_1 + 0x48) != 0) {
    bVar3 = *(byte *)(param_1 + 0xb4);
    bVar4 = _Project_Scripts_Backend_Models_TeamInfo__get_IsPrivate_2ce43e4
                      (*(long *)(param_1 + 0x48),0);
    if (bVar3 == (bVar4 & 1)) {
      return;
    }
    if (*(long *)(param_1 + 0x48) != 0) {
      lVar11 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
      uVar10 = _Project_Scripts_Backend_Models_TeamInfo__get_IsPrivate_2ce43e4
                         (*(long *)(param_1 + 0x48),0);
      if (lVar11 != 0) {
        puVar1 = (undefined8 *)PTR_DAT_06074cf0;
        if ((uVar10 & 1) == 0) {
          puVar1 = (undefined8 *)PTR_DAT_06074cd8;
        }
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamTypeChanged_294b1c0
                  (lVar11,*puVar1,0);
        return;
      }
    }
  }
LAB_02adea00:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

