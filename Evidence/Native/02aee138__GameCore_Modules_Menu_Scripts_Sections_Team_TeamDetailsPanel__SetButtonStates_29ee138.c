/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetButtonStates
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetButtonStates (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, bool myTeam, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetButtonStates
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetButtonStates
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, bool myTeam, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetButtonStates_29ee138
               (long param_1,uint param_2)

{
  undefined *puVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  char cVar6;
  ulong uStack_28;
  
  if ((bRam000000000646e070 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06078838);
    FUN_028c25b8(PTR_DAT_06078d10);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e070 = 1;
  }
  uVar4 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsPrivate_2ccaba4
                    (*(undefined8 *)(param_1 + 0x58),0);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar4 & 1) == 0) {
    uVar3 = 1;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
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
    if ((lVar5 == 0) ||
       (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
       lVar5 == 0)) goto LAB_02aee378;
    uVar3 = _Project_Scripts_Backend_Services_TeamService__get_PrivateTeamsActive_2cc6774(lVar5,0);
    uVar3 = uVar3 & 1;
  }
  if ((*(long *)(param_1 + 0xe0) == 0) ||
     (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xe0),0), lVar5 == 0
     )) goto LAB_02aee378;
  UnityEngine_GameObject__SetActive_5868b78(lVar5,uVar3 & (param_2 ^ 0xffffffff),0);
  uStack_28 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMemberRole_2cc980c
                        (*(undefined8 *)(param_1 + 0x58),0);
  if ((uStack_28 & 0xff) == 0) {
LAB_02aee324:
    bVar2 = false;
  }
  else {
    uVar3 = System_Nullable_Int32Enum___get_Value_37d5a70
                      (&uStack_28,*(undefined8 *)PTR_DAT_06078d10);
    puVar1 = PTR_DAT_060727c8;
    if ((uVar3 & 0xfffffffe) == 2) {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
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
      if (((lVar5 == 0) ||
          (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
          lVar5 == 0)) ||
         (lVar5 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar5,0),
         lVar5 == 0)) goto LAB_02aee378;
      cVar6 = *(char *)(lVar5 + 0x3b);
    }
    else {
      cVar6 = '\0';
    }
    lVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__get_SectionsController_29ed060
                      ();
    if (lVar5 == 0) goto LAB_02aee378;
    bVar2 = cVar6 != '\0';
    if ((*(int *)(lVar5 + 0x48) != 2) && (*(int *)(lVar5 + 0x48) != 4)) {
      param_2 = 0;
      goto LAB_02aee324;
    }
  }
  if ((*(long *)(param_1 + 0xd0) != 0) &&
     (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xd0),0), lVar5 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar5,bVar2,0);
    if ((*(long *)(param_1 + 0xd8) != 0) &&
       (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xd8),0),
       lVar5 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar5,param_2 & 1,0);
      return;
    }
  }
LAB_02aee378:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

