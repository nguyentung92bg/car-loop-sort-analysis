/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.UserMessageContainer$$SetContent
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__SetContent (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.UserMessageContainer$$SetContent
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__SetContent
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__SetContent_2a36994
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  
  puVar2 = PTR_DAT_0607a428;
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e2ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060799f0);
    FUN_028c25b8(PTR_DAT_0607a430);
    FUN_028c25b8(PTR_DAT_0607a438);
    FUN_028c25b8(PTR_DAT_0607a440);
    FUN_028c25b8(PTR_DAT_0607a428);
    FUN_028c25b8(PTR_DAT_0607a448);
    bRam000000000646e2ae = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  lVar13 = param_1[7];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  bVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(lVar13,0)
  ;
  puVar1 = PTR_DAT_0607a438;
  if (lVar5 != 0) {
    *(byte *)(lVar5 + 0x10) = bVar3 & 1;
    puVar2 = PTR_DAT_0607a440;
    lVar13 = param_1[0x10];
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar6,lVar5,*(undefined8 *)puVar2,0);
    puVar2 = PTR_DAT_0607a448;
    puVar1 = PTR_DAT_0606e0d8;
    if (lVar13 != 0) {
      lVar13 = System_Collections_Generic_List_object___Find_35b3e58
                         (lVar13,uVar6,*(undefined8 *)PTR_DAT_0607a430);
      uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType_2a0a350
                        (param_1[7],0);
      uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetAvatarID_2a0a498
                        (param_1[7],0);
      lVar14 = param_1[0xc];
      uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetBadgeID_2a0a5c0
                        (param_1[7],0);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar2,0);
      if (lVar14 != 0) {
        _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__Initialize_29a85dc
                  (lVar14,uVar6,uVar4,uVar7,uVar8,0);
        lVar14 = param_1[10];
        uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetSenderName_2a0a42c
                          (param_1[7],0);
        if ((lVar13 != 0) && (lVar14 != 0)) {
          _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                    (lVar14,uVar6,uVar4,*(undefined8 *)(lVar13 + 0x20),0,0);
          if (param_1[7] != 0) {
            lVar14 = param_1[0xe];
            uVar6 = *(undefined8 *)(param_1[7] + 0x40);
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar14,uVar6,0,0);
            plVar9 = (long *)param_1[0xf];
            if (plVar9 != (long *)0x0) {
              (**(code **)(*plVar9 + 0x2a8))
                        (*(undefined4 *)(lVar13 + 0x28),*(undefined4 *)(lVar13 + 0x2c),
                         *(undefined4 *)(lVar13 + 0x30),*(undefined4 *)(lVar13 + 0x34),plVar9,
                         *(undefined8 *)(*plVar9 + 0x2b0));
              puVar1 = PTR_DAT_060799f0;
              if (param_1[0xd] != 0) {
                UnityEngine_UI_Image__set_sprite_5953204
                          (param_1[0xd],*(undefined8 *)(lVar13 + 0x18),0);
                (**(code **)(*param_1 + 600))(param_1,*(undefined8 *)(*param_1 + 0x260));
                _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_UserMessageContainer__SetInteractionPanelButtonState_2a36cac
                          (param_1,*(undefined1 *)(lVar5 + 0x10));
                lVar5 = *param_1;
                uVar4 = *(undefined4 *)(lVar13 + 0x38);
                uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar11 != 0) {
                  piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
                      puVar10 = (undefined8 *)(lVar5 + (long)(*piVar12 + 4) * 0x10 + 0x138);
                      goto LAB_02b36c7c;
                    }
                    uVar11 = uVar11 - 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar11 != 0);
                }
                puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02b36c7c:
                    /* WARNING: Could not recover jumptable at 0x02b36c9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)*puVar10)(param_1,uVar4,puVar10[1]);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

