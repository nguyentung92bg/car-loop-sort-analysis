/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$SetContent
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetContent (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$SetContent
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetContent
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetContent_2a32f20
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  
  puVar1 = PTR_DAT_0607a300;
  if ((bRam000000000646e287 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060799f0);
    FUN_028c25b8(PTR_DAT_0607a308);
    FUN_028c25b8(PTR_DAT_060799f8);
    FUN_028c25b8(PTR_DAT_06079a00);
    FUN_028c25b8(PTR_DAT_0607a310);
    FUN_028c25b8(PTR_DAT_0607a300);
    FUN_028c25b8(PTR_DAT_0607a318);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e287 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_0607a310;
  puVar2 = PTR_DAT_06079a00;
  puVar1 = PTR_DAT_060796d8;
  if (lVar5 != 0) {
    *(long *)(lVar5 + 0x10) = (long)param_1;
    thunk_FUN_028d9024((long *)(lVar5 + 0x10),param_1);
    lVar14 = param_1[7];
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType_2a0a350
                      (lVar14,0);
    *(undefined4 *)(lVar5 + 0x18) = uVar4;
    uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetAvatarID_2a0a498
                      (param_1[7],0);
    uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetSenderName_2a0a42c
                      (param_1[7],0);
    lVar14 = param_1[0x16];
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(uVar8,lVar5,*(undefined8 *)puVar3,0);
    puVar2 = PTR_DAT_0607a308;
    puVar1 = PTR_DAT_0606e0d8;
    if (lVar14 != 0) {
      lVar14 = System_Collections_Generic_List_object___Find_35b3e58
                         (lVar14,uVar8,*(undefined8 *)PTR_DAT_060799f8);
      lVar15 = param_1[0xf];
      uVar4 = *(undefined4 *)(lVar5 + 0x18);
      uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetBadgeID_2a0a5c0
                        (param_1[7],0);
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action___ctor_4e298ac(uVar9,param_1,*(undefined8 *)puVar2,0);
      if (((lVar15 != 0) &&
          (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__Initialize_29a85dc
                     (lVar15,uVar6,uVar4,uVar8,uVar9,0), lVar14 != 0)) && (param_1[0xc] != 0)) {
        _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                  (param_1[0xc],uVar7,*(undefined4 *)(lVar5 + 0x18),*(undefined8 *)(lVar14 + 0x30),0
                   ,0);
        if (param_1[0xb] != 0) {
          _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1ae98
                    (param_1[0xb],*(undefined8 *)PTR_DAT_0607a318,uVar7,
                     *(undefined8 *)PTR_DAT_06072560,0);
          plVar10 = (long *)param_1[0xd];
          if (plVar10 != (long *)0x0) {
            (**(code **)(*plVar10 + 0x2a8))
                      (*(undefined4 *)(lVar14 + 0x20),*(undefined4 *)(lVar14 + 0x24),
                       *(undefined4 *)(lVar14 + 0x28),*(undefined4 *)(lVar14 + 0x2c),plVar10,
                       *(undefined8 *)(*plVar10 + 0x2b0));
            puVar1 = PTR_DAT_060799f0;
            if (param_1[10] != 0) {
              UnityEngine_UI_Image__set_sprite_5953204(param_1[10],*(undefined8 *)(lVar14 + 0x18),0)
              ;
              _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetHelpButton_2a32a10
                        (param_1);
              _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__SetProgressBar_2a32b54
                        (param_1,0);
              lVar5 = *param_1;
              uVar4 = *(undefined4 *)(lVar14 + 0x38);
              uVar12 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar12 != 0) {
                piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
                    puVar11 = (undefined8 *)(lVar5 + (long)(*piVar13 + 4) * 0x10 + 0x138);
                    goto LAB_02b331f8;
                  }
                  uVar12 = uVar12 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar12 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02b331f8:
                    /* WARNING: Could not recover jumptable at 0x02b33218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar11)(param_1,uVar4,puVar11[1]);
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

