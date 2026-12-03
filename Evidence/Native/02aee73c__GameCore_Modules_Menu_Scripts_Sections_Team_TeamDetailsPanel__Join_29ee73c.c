/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$Join
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Join (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$Join
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Join
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__Join_29ee73c(long param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  code *pcVar11;
  long lVar12;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646e071 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06078d30);
    FUN_028c25b8(PTR_DAT_06078d38);
    FUN_028c25b8(PTR_DAT_06078d40);
    FUN_028c25b8(PTR_DAT_06078d48);
    FUN_028c25b8(PTR_DAT_06078d50);
    FUN_028c25b8(PTR_DAT_06078d58);
    FUN_028c25b8(PTR_DAT_06078d60);
    FUN_028c25b8(PTR_DAT_06078d68);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e071 = 1;
  }
  uVar4 = _Project_Scripts_Backend_Services_TeamServiceExtensions__HasRequestedToJoin_2cd8c84
                    (*(undefined8 *)(param_1 + 0x58),0);
  if ((uVar4 & 1) == 0) {
    lVar12 = *(long *)(param_1 + 0x58);
    if (lVar12 == 0) {
LAB_02aeea84:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar12 + 0x24) == *(int *)(lVar12 + 0x20)) {
      lVar12 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
      if (lVar12 == 0) {
        return;
      }
      puVar8 = (undefined8 *)PTR_DAT_06078d50;
      puVar10 = (undefined8 *)PTR_DAT_06078d38;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar8 = (undefined8 *)PTR_DAT_06078d50;
        puVar10 = (undefined8 *)PTR_DAT_06078d38;
      }
    }
    else {
      if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_02aeea84;
      iVar1 = *(int *)(lVar12 + 0x34);
      iVar3 = _GameCore_Scripts_Levels_LevelSystem__get_DefaultVisibleLevel_2914798
                        (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
      puVar2 = PTR_DAT_060727c8;
      if (iVar3 < iVar1) {
        lVar12 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
        if (lVar12 == 0) {
          return;
        }
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*(undefined8 *)PTR_DAT_06078d60,*(undefined8 *)PTR_DAT_06078d58,0);
        if ((*(long *)(param_1 + 0x58) == 0) ||
           (uVar5 = System_Int32__ToString_4eb01e8(*(long *)(param_1 + 0x58) + 0x34,0), lVar6 == 0))
        goto LAB_02aeea84;
        uVar5 = System_String__Replace_4d39a40(lVar6,*(undefined8 *)PTR_DAT_06072560,uVar5,0);
        pcVar11 = *(code **)(lVar12 + 0x18);
        uVar9 = *(undefined8 *)(lVar12 + 0x40);
        uVar7 = *(undefined8 *)(lVar12 + 0x28);
        goto LAB_02aee8cc;
      }
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar12 = *(long *)puVar2;
      if (*(int *)(lVar12 + 0xe0) == 0) {
        FUN_028c272c();
        lVar12 = *(long *)puVar2;
      }
      lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x20);
      if ((lVar12 == 0) ||
         (lVar12 = System_Lazy_object___get_Value_34b5d60(lVar12,*(undefined8 *)PTR_DAT_06078700),
         lVar12 == 0)) goto LAB_02aeea84;
      uVar4 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar12,0);
      if ((uVar4 & 1) == 0) {
        auStack_28[0] =
             _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__JoinAsync_29eea88
                       (param_1);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
        return;
      }
      lVar12 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
      if (lVar12 == 0) {
        return;
      }
      puVar8 = (undefined8 *)PTR_DAT_06078d30;
      puVar10 = (undefined8 *)PTR_DAT_06078d40;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar8 = (undefined8 *)PTR_DAT_06078d30;
        puVar10 = (undefined8 *)PTR_DAT_06078d40;
      }
    }
  }
  else {
    lVar12 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar12 == 0) {
      return;
    }
    puVar8 = (undefined8 *)PTR_DAT_06078d68;
    puVar10 = (undefined8 *)PTR_DAT_06078d48;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar8 = (undefined8 *)PTR_DAT_06078d68;
      puVar10 = (undefined8 *)PTR_DAT_06078d48;
    }
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar8,*puVar10,0);
  pcVar11 = *(code **)(lVar12 + 0x18);
  uVar9 = *(undefined8 *)(lVar12 + 0x40);
  uVar7 = *(undefined8 *)(lVar12 + 0x28);
LAB_02aee8cc:
  (*pcVar11)(uVar9,uVar5,uVar7);
  return;
}

