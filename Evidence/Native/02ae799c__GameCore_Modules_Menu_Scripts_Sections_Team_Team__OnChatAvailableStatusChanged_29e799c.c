/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnChatAvailableStatusChanged
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnChatAvailableStatusChanged (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnChatAvailableStatusChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnChatAvailableStatusChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, bool isActive, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnChatAvailableStatusChanged_29e799c
               (long *param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  
  if ((bRam000000000646e039 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e039 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if ((param_2 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_060733d8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
    _GameCore_Modules_Menu_Scripts_Sections_Team_Team__HideConnectionError_29e72f0(param_1);
    _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetLoadingState_29e7238(param_1,0);
    _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetPanelStates_29e6f18(param_1);
                    /* WARNING: Could not recover jumptable at 0x02ae7a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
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
      if (((char)param_1[0x15] == '\0') && (*(char *)((long)param_1 + 0xa9) == '\0')) {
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

