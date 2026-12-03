/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.LeaderboardButton$$CheckNotificationObjectState
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton__CheckNotificationObjectState (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.LeaderboardButton$$CheckNotificationObjectState
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton__CheckNotificationObjectState
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardButton__CheckNotificationObjectState_2a3bf38
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e2e7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a4c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06076bc0);
    bRam000000000646e2e7 = 1;
  }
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
    puVar1 = PTR_DAT_0606d8f8;
    if ((uVar3 & 1) == 0) {
      return;
    }
    uVar4 = *(undefined8 *)PTR_DAT_06076bc0;
    if ((bRam000000000646dfd9 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06076bb8);
      FUN_028c25b8(PTR_DAT_0606d8f8);
      bRam000000000646dfd9 = 1;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
    if ((uVar3 & 1) != 0) {
      lVar2 = *(long *)(param_1 + 0x58);
      uStack_38 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,2,*(undefined8 *)PTR_DAT_06076bb8);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
                (lVar2,1,uStack_38,uVar4);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

