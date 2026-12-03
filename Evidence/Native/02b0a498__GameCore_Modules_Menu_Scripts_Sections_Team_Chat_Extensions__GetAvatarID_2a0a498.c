/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetAvatarID
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetAvatarID (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetAvatarID
   System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetAvatarID
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetAvatarID_2a0a498(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e172 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e172 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(param_1);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar3 & 1) != 0) {
    lVar6 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((bRam000000000646f792 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071070,0);
      FUN_028c25b8(PTR_DAT_06076e38);
      FUN_028c25b8(PTR_DAT_06087438);
      FUN_028c25b8(PTR_DAT_0606e300);
      bRam000000000646f792 = 1;
    }
    plVar7 = (long *)(lVar6 + 0x10);
    uVar3 = System_String__IsNullOrEmpty_4d38190(*plVar7,0);
    puVar1 = PTR_DAT_06071070;
    if ((uVar3 & 1) == 0) {
      lVar6 = *plVar7;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_06087438;
      uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                        (*(undefined8 *)PTR_DAT_06087438,0);
      if ((uVar3 & 1) == 0) {
        lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06076e38);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar5 = _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog__GetRandomDefaultID_29a6a0c
                          (lVar4,0);
        *(undefined8 *)(lVar6 + 0x10) = uVar5;
        thunk_FUN_028d9024(plVar7,uVar5);
        auStack_28[0] = _Project_Scripts_Data_AvatarsData__Save_2c977dc(lVar6,1,0);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
        lVar6 = *(long *)(lVar6 + 0x10);
      }
      else {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                          (*(undefined8 *)puVar2,*(undefined8 *)PTR_DAT_0606e300,0);
        *plVar7 = lVar6;
        thunk_FUN_028d9024(plVar7,lVar6);
      }
    }
    return lVar6;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
  if ((((lVar6 != 0) &&
       (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06078700),
       lVar6 != 0)) && (param_1 != 0)) && (*(long *)(param_1 + 0x20) != 0)) {
    lVar6 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember_2cc8d04
                      (*(undefined8 *)(lVar6 + 0x20),
                       *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10),0);
    if ((lVar6 == 0) || (lVar6 = *(long *)(lVar6 + 0x30), lVar6 == 0)) {
      if (*(long *)(param_1 + 0x20) == 0) goto LAB_02b0a5bc;
      lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x30);
    }
    return lVar6;
  }
LAB_02b0a5bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

