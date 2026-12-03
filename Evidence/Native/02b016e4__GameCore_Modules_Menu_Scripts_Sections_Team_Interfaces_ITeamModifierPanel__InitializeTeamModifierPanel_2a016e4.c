/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$InitializeTeamModifierPanel
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__InitializeTeamModifierPanel (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, bool useCachedRequest, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$InitializeTeamModifierPanel
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__InitializeTeamModifierPanel
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this,
   _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, bool useCachedRequest, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__InitializeTeamModifierPanel_2a016e4
               (long *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined4 auStack_28 [2];
  
  if ((bRam000000000646e120 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078718);
    bRam000000000646e120 = 1;
  }
  puVar1 = PTR_DAT_06078718;
  auStack_28[0] = 0;
  if ((param_3 & 1) == 0) {
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06078718) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
          goto LAB_02b0177c;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06078718,1);
LAB_02b0177c:
    (*(code *)*puVar2)(param_1,param_2,puVar2[1]);
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02b017d8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b017d8:
  lVar5 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar5 == 0) {
    uVar3 = 0;
  }
  else {
    auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar5,0);
    uVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_28,0);
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02b01858;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b01858:
  lVar5 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar5 == 0) {
    uVar4 = 0;
  }
  else {
    auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar5,0);
    uVar4 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_28,0);
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x18) * 0x10 + 0x138);
        goto LAB_02b018e4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x18);
                    /* try { // try from 02b018c4 to 02c0193f has its CatchHandler @ 02b018c4
                       catch() { ... } // from try @ 02b018c4 with catch @ 02b018c4
                       catch() { ... } // from try @ 02b019c0 with catch @ 02b018c4
                       catch() { ... } // from try @ 02b019e8 with catch @ 02b018c4 */
LAB_02b018e4:
  (*(code *)*puVar2)(param_1,uVar3,uVar4,puVar2[1]);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterTeamAvatarButtonListeners_2a01950
            (param_1);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetTeamNameInputFieldText_2a01aa0
            (param_1);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetDescriptionInputFieldText_2a01bb8
            (param_1);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterInputFieldListeners_2a01cd0
            (param_1);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetTeamTypeText_2a01ff0
            (param_1);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterTeamTypeButtonListeners_2a021b8
            (param_1);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__SetRequiredLevelIndexText_2a024e0
            (param_1);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__CheckRequiredLevelIndexButtonsState_2a0261c
            (param_1);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterRequiredLevelIndexButtonListeners_2a02848
            (param_1);
                    /* try { // try from 02b01940 to 02c01947 has its CatchHandler @ 02b019c8 */
  return;
}

