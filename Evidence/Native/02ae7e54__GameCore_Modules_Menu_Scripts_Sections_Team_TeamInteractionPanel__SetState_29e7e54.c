/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SetState
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetState (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SetState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, bool isActive,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetState_29e7e54
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auStack_50 [32];
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646e084 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06078ab8);
    bRam000000000646e084 = 1;
  }
  bVar3 = false;
  auStack_28[0] = 0;
  if ((param_2 & 1) != 0) {
    lVar5 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    if (lVar5 == 0) goto LAB_02ae8118;
    uVar6 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar5,0);
    if ((uVar6 & 1) == 0) {
      bVar3 = false;
    }
    else {
      if (*(long *)(param_1 + 0x38) == 0) goto LAB_02ae8118;
      bVar3 = *(char *)(*(long *)(param_1 + 0x38) + 0x20) != '\0';
    }
  }
  lVar5 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar5 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar5,param_2 & 1,0);
    if ((param_2 & 1) == 0) {
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__ResetChatArea_29e7778
                (param_1);
      return;
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetHeader_29f0e70(param_1);
    puVar1 = PTR_DAT_060727c8;
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x48);
    if ((lVar5 != 0) &&
       (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_060727d8),
       lVar5 != 0)) {
      _Project_Scripts_Backend_Services_CardCollectionService__CheckRequestAbility_2ca5200(lVar5,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__CheckCardRequestButton_29f1000
                (param_1);
      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__CheckTeamCoopProgressionField_29f10f8
                (param_1,bVar3 ^ 1);
      if (bVar3 == false) {
        *(undefined1 *)(param_1 + 0x78) = 0;
        if (*(long *)(param_1 + 0x38) == 0) goto LAB_02ae8118;
        _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__Initialize_2a0db6c
                  (*(long *)(param_1 + 0x38),1,1,0);
        auStack_28[0] =
             _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__LoadMessages_29f11a0
                       (param_1);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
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
      puVar2 = PTR_DAT_06078700;
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
      if ((lVar5 != 0) &&
         (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
         lVar5 != 0)) {
        uVar6 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar5,0);
        if ((uVar6 & 1) != 0) {
          lVar5 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
          if (lVar5 == 0) goto LAB_02ae8118;
          iVar4 = _Project_Scripts_Backend_Models_TeamInfo__get_MyRole_2ce449c(lVar5,0);
          if (iVar4 != 1) {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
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
               (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)puVar2),
               lVar5 == 0)) goto LAB_02ae8118;
            _Project_Scripts_Backend_Services_TeamService__GetJoinRequests_2cc99bc
                      (auStack_50,lVar5,0);
            Cysharp_Threading_Tasks_UniTaskExtensions__Forget_object__329d780
                      (auStack_50,*(undefined8 *)PTR_DAT_06078ab8);
          }
        }
        return;
      }
    }
  }
LAB_02ae8118:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

