/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$get_SectionsController
_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_SectionsController (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$get_SectionsController
   _GameCore_Modules_Menu_Scripts_Sections_SectionsController_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_SectionsController
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_SectionsController_29f06ec
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e080 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e080 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
     (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e390 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a2d8,0);
    bRam000000000646e390 = 1;
  }
  lVar2 = *(long *)(lVar2 + 0x28);
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 0x40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

