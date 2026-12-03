/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$TryToShowTeamCoopProgressionField
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToShowTeamCoopProgressionField (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$TryToShowTeamCoopProgressionField
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToShowTeamCoopProgressionField
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToShowTeamCoopProgressionField_29f1480
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e089 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_06078e58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e089 = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x70);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) != 0) {
    if ((*(long *)(param_1 + 0x70) == 0) ||
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x70),0),
       lVar3 == 0)) goto LAB_02af1660;
    uVar2 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar3,0);
    puVar1 = PTR_DAT_060727c8;
    if ((uVar2 & 1) != 0) {
      return;
    }
    if (*(char *)(param_1 + 0x78) == '\0') {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a5 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a5 = '\x01';
      }
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x28);
      if ((lVar3 == 0) ||
         (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078a60),
         lVar3 == 0)) goto LAB_02af1660;
      uVar2 = _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages_2caa5b8(lVar3,0)
      ;
      if ((uVar2 & 1) == 0) {
        return;
      }
      if (*(long *)(param_1 + 0x70) == 0) goto LAB_02af1660;
      if (*(int *)(*(long *)(param_1 + 0x70) + 0x30) != 2) {
        return;
      }
    }
    uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_IsTeamCoopRunning_29f1240
                      ();
    puVar1 = PTR_DAT_060727c8;
    if ((uVar2 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a6 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a6 = '\x01';
      }
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x30);
      if ((lVar3 != 0) &&
         (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078e58),
         lVar3 != 0)) {
        uVar2 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent_2cc2fe8
                          (lVar3,0);
        if ((uVar2 & 1) == 0) {
          return;
        }
        _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetActiveTeamCoopProgressionField_29f12d4
                  (param_1,1);
        lVar3 = *(long *)(param_1 + 0x70);
        if (lVar3 != 0) {
          if ((bRam000000000646e41a & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606d8f8,0);
            bRam000000000646e41a = 1;
          }
          lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__get_LiveEvent_2a5be18
                            (lVar3);
          if (lVar4 != 0) {
            uVar5 = *(undefined8 *)(lVar3 + 0x28);
            if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
            if ((uVar2 & 1) != 0) {
              _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__PlayProgressionBar_2a5c0f8
                        (lVar3);
              Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(&stack0xffffffffffffffe8,0);
            }
          }
          return;
        }
      }
LAB_02af1660:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

