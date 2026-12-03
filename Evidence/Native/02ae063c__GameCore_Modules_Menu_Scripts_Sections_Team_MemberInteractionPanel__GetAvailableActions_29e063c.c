/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$GetAvailableActions
int32_t _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__GetAvailableActions (System_String_o* teamID, ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$GetAvailableActions
   int32_t _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__GetAvailableActions
   (System_String_o* teamID, ElephantSocial_Team_TeamMember_o* member, const MethodInfo* method); */

undefined4
_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__GetAvailableActions_29e063c
          (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uStack_28;
  
  if ((bRam000000000646dffe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06078828);
    FUN_028c25b8(PTR_DAT_06078830);
    FUN_028c25b8(PTR_DAT_06078838);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dffe = 1;
  }
  lVar3 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  uVar4 = 0;
  if (lVar3 != 0) {
    uVar4 = _Project_Scripts_Backend_Models_TeamInfo__get_ID_2ce42cc(lVar3,0);
  }
  uVar5 = System_String__op_Inequality_4d37bc4(uVar4,param_1,0);
  puVar2 = PTR_DAT_060727c8;
  if ((uVar5 & 1) != 0) {
    return 0;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
     lVar3 != 0)) {
    lVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMember_2cd8b6c
                      (*(undefined8 *)(lVar3 + 0x20),0);
    if (lVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uStack_28 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58
                (&uStack_28,*(undefined4 *)(lVar3 + 0x28),*(undefined8 *)PTR_DAT_06078830);
      uVar5 = uStack_28;
    }
    if (param_2 != 0) {
      if ((uVar5 & 0xff) == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_2 + 0x28);
      iVar6 = (int)(uVar5 >> 0x20);
      if (iVar6 == 2) {
        if (iVar1 != 1) {
          return 0;
        }
        return 4;
      }
      if (iVar6 != 3) {
        return 0;
      }
      uVar7 = 6;
      if (iVar1 != 2) {
        uVar7 = 0;
      }
      if (iVar1 != 1) {
        return uVar7;
      }
      return 5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

