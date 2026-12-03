/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$TryGetTeamWarningMessage
bool _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__TryGetTeamWarningMessage (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, System_String_o** message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$TryGetTeamWarningMessage
   bool _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__TryGetTeamWarningMessage
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, System_String_o**
   message, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__TryGetTeamWarningMessage_2a3a5d4
          (undefined8 param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e2db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607a4d8);
    FUN_028c25b8(PTR_DAT_06078aa8);
    FUN_028c25b8(PTR_DAT_0607a4e8);
    FUN_028c25b8(PTR_DAT_06078ab0);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e2db = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06078700;
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
     lVar3 != 0)) {
    uVar4 = _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable_2cc2d60(lVar3,0);
    if ((uVar4 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_0607a4d8,*(undefined8 *)PTR_DAT_0607a4e8,0);
    }
    else {
      uVar4 = _Project_Scripts_Backend_Services_TeamService__get_IsUnlocked_2cc6618(lVar3,0);
      if ((uVar4 & 1) != 0) {
        *param_2 = 0;
        thunk_FUN_028d9024(param_2,0);
        return 0;
      }
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_06078aa8,*(undefined8 *)PTR_DAT_06078ab0,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
      if ((((lVar5 == 0) ||
           (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)puVar2), lVar5 == 0)
           ) || (lVar5 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar5,0),
                lVar5 == 0)) || (uVar6 = System_Int32__ToString_4eb01e8(lVar5 + 0x14,0), lVar3 == 0)
         ) goto LAB_02b3a82c;
      uVar6 = System_String__Replace_4d39a40(lVar3,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
    }
    *param_2 = uVar6;
    thunk_FUN_028d9024(param_2,uVar6);
    return 1;
  }
LAB_02b3a82c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

