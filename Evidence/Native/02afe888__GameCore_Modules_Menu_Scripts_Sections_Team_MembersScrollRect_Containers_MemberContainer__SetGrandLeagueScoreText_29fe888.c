/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetGrandLeagueScoreText
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetGrandLeagueScoreText (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetGrandLeagueScoreText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetGrandLeagueScoreText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetGrandLeagueScoreText_29fe888
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  long *plVar11;
  int iVar12;
  int iStack_24;
  
  if ((bRam000000000646e10c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646e10c = 1;
  }
  puVar1 = PTR_DAT_060728f0;
  if (*(long *)(param_1 + 0x158) != 0) {
    uVar2 = _Project_Scripts_Backend_Models_LevelScore__Decode_2ce3cb0
                      (*(undefined4 *)(*(long *)(param_1 + 0x158) + 0x40),0);
    iVar12 = (int)((ulong)uVar2 >> 0x20);
    iStack_24 = iVar12;
    lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_060724a0;
    if (((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) &&
       (lVar3 = *(long *)(*(long *)(lVar3 + 0x18) + 0x18), lVar3 != 0)) {
      if ((*(int *)(lVar3 + 0x18) < (int)uVar2) && (0 < iVar12)) {
        if (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) != 0) {
          lVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                            (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8),0);
          if (lVar3 == 0) {
            lVar3 = *(long *)(param_1 + 0xa0);
            if (lVar3 == 0) goto LAB_02afeaac;
          }
          else {
            if (((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
                (lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Config_2b84df0
                                   (**(long **)(*(long *)puVar1 + 0xb8),0), lVar4 == 0)) ||
               (lVar3 = *(long *)(param_1 + 0xa0), lVar3 == 0)) goto LAB_02afeaac;
            if ((int)uVar2 <= *(int *)(lVar4 + 0x18) + 1) goto LAB_02afe9a0;
          }
          UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
          uVar10 = *(undefined8 *)(param_1 + 0x98);
          uVar2 = System_Int32__ToString_4eb01e8(&iStack_24,0);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_060711c8);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar10,uVar2,0,0);
          plVar11 = *(long **)(param_1 + 0x98);
          uVar5 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                            (*(undefined8 *)(param_1 + 0x158),0);
          if ((uVar5 & 1) == 0) {
            puVar6 = (undefined4 *)(param_1 + 0x128);
            puVar7 = (undefined4 *)(param_1 + 300);
            puVar8 = (undefined4 *)(param_1 + 0x130);
            puVar9 = (undefined4 *)(param_1 + 0x134);
          }
          else {
            puVar6 = (undefined4 *)(param_1 + 0xe0);
            puVar7 = (undefined4 *)(param_1 + 0xe4);
            puVar8 = (undefined4 *)(param_1 + 0xe8);
            puVar9 = (undefined4 *)(param_1 + 0xec);
          }
          if (plVar11 != (long *)0x0) {
            (**(code **)(*plVar11 + 0x2a8))
                      (*puVar6,*puVar7,*puVar8,*puVar9,plVar11,*(undefined8 *)(*plVar11 + 0x2b0));
            lVar3 = *(long *)(param_1 + 0xa8);
            uVar5 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                              (*(undefined8 *)(param_1 + 0x158),0);
            if (lVar3 != 0) {
              lVar4 = 0xb8;
              if ((uVar5 & 1) == 0) {
                lVar4 = 0x110;
              }
              UnityEngine_UI_Image__set_sprite_5953204(lVar3,*(undefined8 *)(param_1 + lVar4),0);
              return;
            }
          }
        }
      }
      else {
        lVar3 = *(long *)(param_1 + 0xa0);
        if (lVar3 != 0) {
LAB_02afe9a0:
          UnityEngine_GameObject__SetActive_5868b78(lVar3,0,0);
          return;
        }
      }
    }
  }
LAB_02afeaac:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

