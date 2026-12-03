/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetSenderName
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetSenderName (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetSenderName
   System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetSenderName
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetSenderName_2a0a42c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auStack_34 [12];
  
  if ((bRam000000000646e170 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e170 = 1;
  }
  if ((param_1 == 0) || (lVar8 = *(long *)(param_1 + 0x20), lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = *(undefined8 *)(lVar8 + 0x10);
  lVar8 = *(long *)(lVar8 + 0x18);
  if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646e171 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e171 = 1;
  }
  uVar4 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
  if ((uVar4 & 1) == 0) {
    uVar5 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
    uVar4 = System_String__op_Equality_4d37bc0(uVar7,uVar5,0);
    puVar1 = PTR_DAT_060727c8;
    puVar2 = PTR_DAT_06071070;
    if ((uVar4 & 1) != 0) {
      if ((bRam000000000646f7d0 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606dd80);
        FUN_028c25b8(PTR_DAT_06071070);
        FUN_028c25b8(PTR_DAT_06072598);
        FUN_028c25b8(PTR_DAT_06076a78);
        FUN_028c25b8(PTR_DAT_06072520);
        FUN_028c25b8(PTR_DAT_0606e300);
        bRam000000000646f7d0 = 1;
      }
      puVar3 = PTR_DAT_06072520;
      puVar1 = PTR_DAT_0606e300;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                        (*(undefined8 *)puVar3,*(undefined8 *)puVar1,0);
      uVar4 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
      if ((uVar4 & 1) == 0) {
LAB_02d9e5f8:
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar8 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                          (*(undefined8 *)puVar3,*(undefined8 *)puVar1,0);
        return lVar8;
      }
      lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06072598);
      if (lVar8 != 0) {
        uVar7 = _GameCore_Modules_UserProfile_Scripts_RandomUserNamesData__GetRandomValidName_299836c
                          (lVar8,0);
        _Project_Scripts_Data_LocalData__SetNickName_2c9e630(uVar7,1);
        lVar8 = _Project_Scripts_Data_LocalData__get_SyncedPlayerPrefsData_2c9e6ec();
        auStack_34[0] = 1;
        uVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd80,auStack_34);
        if (lVar8 != 0) {
          _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c
                    (lVar8,*(undefined8 *)PTR_DAT_06076a78,uVar7);
          goto LAB_02d9e5f8;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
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
    if ((lVar6 == 0) ||
       (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06078700),
       lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember_2cc8d04
                      (*(undefined8 *)(lVar6 + 0x20),uVar7,0);
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = *(long *)(lVar6 + 0x18);
    }
    if (lVar6 != 0) {
      lVar8 = lVar6;
    }
  }
  return lVar8;
}

