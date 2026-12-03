/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.UserMessageContainer$$SetMessageTime
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__SetMessageTime (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.UserMessageContainer$$SetMessageTime
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__SetMessageTime
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__SetMessageTime_2a37130
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e2b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e2b2 = 1;
  }
  puVar2 = PTR_DAT_060727c8;
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetCreateDateUtc_2a099c8
                    (uVar6,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06073320),
     puVar2 = PTR_DAT_06073ae0, puVar1 = PTR_DAT_060711c8, lVar3 != 0)) {
    uVar4 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar3,0);
    uStack_40 = 0;
    uStack_38 = 0;
    System_Nullable_DateTime____ctor_37d2ecc(&uStack_40,uVar4,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetElapsedTimeStr_2d0dcb4
                      (uVar6,uStack_40,uStack_38,0);
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar6,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

