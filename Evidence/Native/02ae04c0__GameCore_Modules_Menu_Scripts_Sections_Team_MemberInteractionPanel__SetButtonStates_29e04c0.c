/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$SetButtonStates
void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__SetButtonStates (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$SetButtonStates
   void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__SetButtonStates
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__SetButtonStates_29e04c0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam000000000646dfff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078818);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078820);
    bRam000000000646dfff = 1;
  }
  uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__GetAvailableActions_29e063c
                    (*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70));
  puVar3 = PTR_DAT_06078820;
  puVar2 = PTR_DAT_06078818;
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x78) != 0) {
    lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x78),0);
    uStack_34 = uVar4;
    uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_34);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar7,1,*(undefined8 *)puVar2);
    if (lVar6 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar6,uVar5 & 1,0);
      if (*(long *)(param_1 + 0x80) != 0) {
        lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x80),0);
        uStack_38 = uVar4;
        uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_38);
        uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                          (uVar7,2,*(undefined8 *)puVar2);
        if (lVar6 != 0) {
          UnityEngine_GameObject__SetActive_5868b78(lVar6,uVar5 & 1,0);
          if (*(long *)(param_1 + 0x88) != 0) {
            lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x88),0);
            uStack_44 = uVar4;
            uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_44);
            uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                              (uVar7,4,*(undefined8 *)puVar2);
            if (lVar6 != 0) {
              UnityEngine_GameObject__SetActive_5868b78(lVar6,uVar5 & 1,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

