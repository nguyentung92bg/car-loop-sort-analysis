/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$HandleConnectionInterrupted
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__HandleConnectionInterrupted (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$HandleConnectionInterrupted
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__HandleConnectionInterrupted
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__HandleConnectionInterrupted_29e796c
               (long param_1)

{
  undefined1 auStack_8 [8];
  
  if ((*(char *)(param_1 + 0xa8) == '\0') && (*(char *)(param_1 + 0xa9) == '\0')) {
    auStack_8[0] = _GameCore_Modules_Menu_Scripts_Sections_Team_Team__ScheduleConnectionError_29e7ad8
                             ();
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_8,0);
  }
  return;
}

