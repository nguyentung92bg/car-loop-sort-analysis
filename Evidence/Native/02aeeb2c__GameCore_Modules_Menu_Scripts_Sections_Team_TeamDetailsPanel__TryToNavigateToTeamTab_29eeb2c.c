/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$TryToNavigateToTeamTab
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__TryToNavigateToTeamTab (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$TryToNavigateToTeamTab
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__TryToNavigateToTeamTab
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__TryToNavigateToTeamTab_29eeb2c
               (void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e074 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646e074 = 1;
  }
  lVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__get_SectionsController_29ed060
                    ();
  if (lVar2 != 0) {
    if (1 < *(int *)(lVar2 + 0x48) - 1U) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__Stop_29865ec(0);
    lVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__get_SectionsController_29ed060
                      ();
    if (lVar2 != 0) {
      *(undefined1 *)(lVar2 + 0x58) = 1;
      puVar1 = PTR_DAT_060786a0;
      if ((bRam000000000646dfde & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060786a0);
        bRam000000000646dfde = 1;
      }
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      lStack_68 = 0;
      uStack_70 = 0;
      thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
      lStack_68 = lVar2;
      thunk_FUN_028d9024(&lStack_68,lVar2);
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_60 = 4;
      uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
      if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
        FUN_028afdac();
      }
      _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSectionAsync_d__22__MoveNext_29dce34
                (&uStack_80);
      FUN_029d9c44((ulong)&uStack_80 | 8,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

