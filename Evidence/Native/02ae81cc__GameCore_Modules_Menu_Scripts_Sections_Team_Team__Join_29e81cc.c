/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$Join
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__Join (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$Join
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__Join
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__Join_29e81cc(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e03d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e03d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078700),
     lVar2 != 0)) {
    _Project_Scripts_Backend_Services_TeamService__set_CurrentState_2cc68a4(lVar2,2,0);
    _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetPanelStates_29e6f18(param_1);
                    /* WARNING: Could not recover jumptable at 0x02ae8298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

