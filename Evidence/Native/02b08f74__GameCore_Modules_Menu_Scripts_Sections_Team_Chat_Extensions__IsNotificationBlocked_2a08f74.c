/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsNotificationBlocked
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotificationBlocked (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsNotificationBlocked
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotificationBlocked
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotificationBlocked_2a08f74
               (long param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e166 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06079768);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e166 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if (((lVar4 != 0) &&
      (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
      lVar4 != 0)) &&
     (lVar4 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar4,0), lVar4 != 0
     )) {
    lVar4 = *(long *)(lVar4 + 0x40);
    if (lVar4 == 0) {
      return false;
    }
    if (param_1 != 0) {
      if (*(int *)(lVar4 + 0x18) == 0) {
        bVar2 = false;
      }
      else {
        iVar3 = System_Array__IndexOf_Int32Enum__32d4224
                          (*(undefined8 *)(lVar4 + 0x10),*(undefined4 *)(param_1 + 0x28),0,
                           *(int *)(lVar4 + 0x18),
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06079768 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                      0xc0) + 0x158));
        bVar2 = iVar3 != -1;
      }
      return bVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

