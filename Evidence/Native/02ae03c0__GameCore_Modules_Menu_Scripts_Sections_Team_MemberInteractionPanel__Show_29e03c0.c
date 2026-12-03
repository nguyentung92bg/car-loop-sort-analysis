/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$Show
void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__Show (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, System_String_o* team, ElephantSocial_Team_TeamMember_o* userInfo, UnityEngine_RectTransform_o* targetTransform, int32_t position, System_Nullable_Vector3__o referencePosition, UnityEngine_Transform_o* parent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$Show
   void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__Show
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, System_String_o*
   team, ElephantSocial_Team_TeamMember_o* userInfo, UnityEngine_RectTransform_o* targetTransform,
   int32_t position, System_Nullable_Vector3__o referencePosition, UnityEngine_Transform_o* parent,
   const MethodInfo* method); */

uint _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__Show_29e03c0
               (long *param_1,long param_2,long param_3,undefined8 param_4,uint param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dffd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dffd = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(param_8,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Transform__SetParent_58745ac(lVar4,param_8,0);
  }
  param_1[0xd] = param_2;
  thunk_FUN_028d9024(param_1 + 0xd,param_2);
  param_1[0xe] = param_3;
  thunk_FUN_028d9024(param_1 + 0xe,param_3);
  _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__SetButtonStates_29e04c0
            (param_1);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fbc7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fbc7 = 1;
  }
  lVar4 = param_1[0xb];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(param_4,lVar4,0);
  lVar4 = *param_1;
  if ((uVar2 & 1) == 0) {
    (**(code **)(lVar4 + 0x238))(param_1,*(undefined8 *)(lVar4 + 0x240));
    param_1[0xb] = 0;
    thunk_FUN_028d9024(param_1 + 0xb,0);
  }
  else {
    (**(code **)(lVar4 + 0x218))(param_1,param_4,0,*(undefined8 *)(lVar4 + 0x220));
    if (param_5 < 6) {
      if ((1 << (ulong)(param_5 & 0x1f) & 0xdU) == 0) {
        _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignHorizontally_2d1d6c8
                  (param_1,param_4,param_5,param_6,param_7);
      }
      else {
        _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignVertically_2d1d9d0();
      }
    }
  }
  return uVar2 & 1;
}

