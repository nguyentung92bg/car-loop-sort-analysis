/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$get_IsTeamCoopRunning
bool _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_IsTeamCoopRunning (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$get_IsTeamCoopRunning
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_IsTeamCoopRunning
   (const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_IsTeamCoopRunning_29f1240
          (void)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646e086 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075600);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e086 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                               (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06075600)
    ;
    if ((plVar3 != (long *)0x0) &&
       (uVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0)),
       (uVar2 & 0xfffffffe) == 2)) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

