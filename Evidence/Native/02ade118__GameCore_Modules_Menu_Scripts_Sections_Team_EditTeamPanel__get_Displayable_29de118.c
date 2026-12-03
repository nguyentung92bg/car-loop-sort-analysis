/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.EditTeamPanel$$get_Displayable
bool _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__get_Displayable (_GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.EditTeamPanel$$get_Displayable
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__get_Displayable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_EditTeamPanel__get_Displayable_29de118
               (undefined8 param_1)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam000000000646dfec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dfec = 1;
  }
  uVar3 = _GameCore_Scripts_UI_Panel_Panel__get_Displayable_2d23aa0(param_1,0);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar3 & 1) == 0) {
    bVar2 = false;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
    if (((lVar4 == 0) ||
        (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
        lVar4 == 0)) ||
       (lVar4 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar4,0),
       lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar2 = *(char *)(lVar4 + 0x3b) != '\0';
  }
  return bVar2;
}

