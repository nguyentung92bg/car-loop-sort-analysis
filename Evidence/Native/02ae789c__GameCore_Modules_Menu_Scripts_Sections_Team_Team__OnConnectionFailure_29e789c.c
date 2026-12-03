/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnConnectionFailure
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnConnectionFailure (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnConnectionFailure
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnConnectionFailure
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnConnectionFailure_29e789c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e038 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e038 = 1;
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
    uVar3 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar2,0);
    if ((uVar3 & 1) != 0) {
      if ((*(char *)(param_1 + 0xa8) == '\0') && (*(char *)(param_1 + 0xa9) == '\0')) {
        _GameCore_Modules_Menu_Scripts_Sections_Team_Team__ScheduleConnectionError_29e7ad8();
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(&stack0xfffffffffffffff8,0);
      }
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

