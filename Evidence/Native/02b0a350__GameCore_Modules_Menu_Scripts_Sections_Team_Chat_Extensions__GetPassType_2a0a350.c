/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetPassType
int32_t _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetPassType
   int32_t _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

int _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType_2a0a350(long param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e16f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e16f = 1;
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
  if ((((lVar4 == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
       lVar4 == 0)) || (param_1 == 0)) || (*(long *)(param_1 + 0x20) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember_2cc8d04
                    (*(undefined8 *)(lVar4 + 0x20),*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10)
                     ,0);
  if (lVar4 == 0) {
    lVar4 = *(long *)(param_1 + 0x20);
  }
  if (lVar4 != 0) {
    iVar2 = *(int *)(lVar4 + 0x38);
    uVar6 = *(undefined8 *)(lVar4 + 0x10);
    uVar5 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
    uVar3 = System_String__op_Equality_4d37bc0(uVar6,uVar5,0);
    if ((bRam000000000646e71c & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074708,uVar3 & 1,0);
      FUN_028c25b8(PTR_DAT_06072460);
      bRam000000000646e71c = 1;
    }
    if ((uVar3 & 1) == 0) {
      iVar2 = (uint)(iVar2 != 0) << 1;
    }
    else {
      if ((**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) ||
         (lVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                            (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                             *(undefined8 *)PTR_DAT_06074708), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam000000000646e6ec & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074720);
        bRam000000000646e6ec = 1;
      }
      if (*(long *)(lVar4 + 0x20) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(long *)(lVar4 + 0x20) + 0x5c);
      }
    }
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,0);
}

