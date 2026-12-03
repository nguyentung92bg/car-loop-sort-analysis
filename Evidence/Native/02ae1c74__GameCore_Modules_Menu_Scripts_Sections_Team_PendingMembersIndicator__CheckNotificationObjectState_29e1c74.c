/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersIndicator$$CheckNotificationObjectState
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator__CheckNotificationObjectState (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator_o* __this, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersIndicator$$CheckNotificationObjectState
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator__CheckNotificationObjectState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator_o* __this, int32_t count,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersIndicator__CheckNotificationObjectState_29e1c74
               (long param_1,int param_2)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uStack_30;
  int iStack_24;
  
  iStack_24 = param_2;
  if ((bRam000000000646e00a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bb8);
    bRam000000000646e00a = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    bVar1 = _GameCore_Modules_Menu_Scripts_UI_NotificationObject__get_IsActive_29dabf4();
    if (0 < param_2 == (bool)(bVar1 & 1)) {
      if (0 < param_2) {
        lVar3 = *(long *)(param_1 + 0x20);
        uVar2 = System_Int32__ToString_4eb01e8(&iStack_24,0);
        if (lVar3 == 0) goto LAB_02ae1d54;
        _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationText_29db050
                  (lVar3,uVar2,0);
      }
    }
    else {
      lVar3 = *(long *)(param_1 + 0x20);
      uStack_30 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_30,2,*(undefined8 *)PTR_DAT_06076bb8);
      uVar2 = System_Int32__ToString_4eb01e8(&iStack_24,0);
      if (lVar3 == 0) goto LAB_02ae1d54;
      _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
                (lVar3,0 < param_2,uStack_30,uVar2);
    }
    return;
  }
LAB_02ae1d54:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

