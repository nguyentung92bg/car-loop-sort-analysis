/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$SetActiveLoadingObject
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SetActiveLoadingObject (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$SetActiveLoadingObject
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SetActiveLoadingObject
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__SetActiveLoadingObject_2a0c040
               (undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e199 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723d8);
    FUN_028c25b8(PTR_DAT_06079940);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e199 = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
       (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar2 == 0)) ||
      (lVar2 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                         (lVar2,0), lVar2 == 0)) ||
     (plVar3 = (long *)_GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                                 (lVar2,4,*(undefined8 *)PTR_DAT_06079940),
     puVar1 = PTR_DAT_060723d8, plVar3 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (plVar3[0xe] != 0) {
    _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetButtons_29e7798
              (plVar3[0xe],~param_2 & 1,0);
  }
  lVar2 = *plVar3;
  uVar5 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar2 + (long)(*piVar6 + 1) * 0x10 + 0x138);
        goto LAB_02b0c13c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)puVar1,1);
LAB_02b0c13c:
                    /* WARNING: Could not recover jumptable at 0x02b0c150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar3,param_2 & 1,puVar4[1]);
  return;
}

