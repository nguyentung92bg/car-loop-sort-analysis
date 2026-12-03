/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.LeaderboardButton$$HideNotificationObjectOnSelect
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton__HideNotificationObjectOnSelect (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.LeaderboardButton$$HideNotificationObjectOnSelect
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton__HideNotificationObjectOnSelect
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton__HideNotificationObjectOnSelect_2a3c02c
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e2e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0607a4c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607a5c8);
    bRam000000000646e2e8 = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_SectionButton__HideNotificationObjectOnSelect_29dc148
            (param_1,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e36b == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e36b = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_0607a4c0),
     lVar2 != 0)) {
    uVar3 = _Project_Scripts_Backend_Services_LeaderboardService__get_MenuNotification_2cb58bc
                      (lVar2,0);
    if ((uVar3 & 1) != 0) {
      lVar2 = _Project_Scripts_Data_LocalData__get_SyncedPlayerPrefsData_2c9e6ec(0);
      uStack_24 = 1;
      uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
      if (lVar2 == 0) goto LAB_02b3c15c;
      _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c
                (lVar2,*(undefined8 *)PTR_DAT_0607a5c8,uVar4,0);
    }
    return;
  }
LAB_02b3c15c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

