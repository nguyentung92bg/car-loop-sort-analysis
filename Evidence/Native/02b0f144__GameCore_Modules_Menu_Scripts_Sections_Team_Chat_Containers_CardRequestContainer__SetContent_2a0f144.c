/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetContent
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetContent (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetContent
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetContent
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetContent_2a0f144
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  
  puVar2 = PTR_DAT_060799e0;
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e1a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060799e8);
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060799f0);
    FUN_028c25b8(PTR_DAT_06071390);
    FUN_028c25b8(PTR_DAT_060799f8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06079a00);
    FUN_028c25b8(PTR_DAT_06079a08);
    FUN_028c25b8(PTR_DAT_060799e0);
    FUN_028c25b8(PTR_DAT_06079a10);
    FUN_028c25b8(PTR_DAT_06079a18);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e1a4 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer___c__DisplayClass60_0___ctor_2a31e38
            (lVar6,0);
  lVar15 = param_1[7];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType_2a0a350(lVar15);
  if (lVar6 != 0) {
    *(undefined4 *)(lVar6 + 0x14) = uVar5;
    puVar2 = PTR_DAT_06079a08;
    puVar1 = PTR_DAT_06079a00;
    uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetAvatarID_2a0a498
                      (param_1[7]);
    uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetSenderName_2a0a42c
                      (param_1[7]);
    bVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                      (param_1[7]);
    *(byte *)(lVar6 + 0x10) = bVar4 & 1;
    lVar15 = param_1[0x18];
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar9,lVar6,*(undefined8 *)puVar2,0);
    puVar2 = PTR_DAT_060799e8;
    puVar1 = PTR_DAT_0606e0d8;
    if (lVar15 != 0) {
                    /* try { // try from 02b0f2d0 to 02c0f3cf has its CatchHandler @ 02b0f2d0
                       catch() { ... } // from try @ 02b0f2d0 with catch @ 02b0f2d0
                       catch() { ... } // from try @ 02b0f854 with catch @ 02b0f2d0
                       catch() { ... } // from try @ 02b0f9a8 with catch @ 02b0f2d0
                       catch() { ... } // from try @ 02b0fa38 with catch @ 02b0f2d0
                       catch() { ... } // from try @ 02b0fb2c with catch @ 02b0f2d0 */
      lVar15 = System_Collections_Generic_List_object___Find_35b3e58
                         (lVar15,uVar9,*(undefined8 *)PTR_DAT_060799f8);
      lVar16 = param_1[0xf];
      uVar5 = *(undefined4 *)(lVar6 + 0x14);
      uVar9 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetBadgeID_2a0a5c0
                        (param_1[7]);
      uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action___ctor_4e298ac(uVar10,param_1,*(undefined8 *)puVar2,0);
      if (((lVar16 != 0) &&
          (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__Initialize_29a85dc
                     (lVar16,uVar7,uVar5,uVar9,uVar10,0), puVar3 = PTR_DAT_06079a18,
          puVar2 = PTR_DAT_06079a10, puVar1 = PTR_DAT_060711c8, lVar15 != 0)) && (param_1[0xc] != 0)
         ) {
        _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                  (param_1[0xc],uVar8,*(undefined4 *)(lVar6 + 0x14),*(undefined8 *)(lVar15 + 0x30),0
                   ,0);
        lVar16 = param_1[0xb];
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                          (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
        if (lVar16 != 0) {
          _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1ae98
                    (lVar16,uVar7,uVar8,*(undefined8 *)PTR_DAT_06072560,0);
          plVar11 = (long *)param_1[0xd];
                    /* try { // try from 02b0f3d0 to 02c0f3f3 has its CatchHandler @ 02b0f9f8 */
          if (plVar11 != (long *)0x0) {
            (**(code **)(*plVar11 + 0x2a8))
                      (*(undefined4 *)(lVar15 + 0x20),*(undefined4 *)(lVar15 + 0x24),
                       *(undefined4 *)(lVar15 + 0x28),*(undefined4 *)(lVar15 + 0x2c),plVar11,
                       *(undefined8 *)(*plVar11 + 0x2b0));
            puVar1 = PTR_DAT_0606d8f8;
            if (param_1[10] != 0) {
              UnityEngine_UI_Image__set_sprite_5953204(param_1[10],*(undefined8 *)(lVar15 + 0x18),0)
              ;
              _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetCardUI_2a0f5b8
                        (param_1);
                    /* try { // try from 02b0f410 to 02c0f413 has its CatchHandler @ 02b0f9b4 */
                    /* try { // try from 02b0f414 to 02c0f433 has its CatchHandler @ 02b0f9f4 */
              _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetBottomField_2a0ef28
                        (param_1);
              uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Initializer_2a0e68c
                                (param_1);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar1);
              }
                    /* try { // try from 02b0f444 to 02c0f44f has its CatchHandler @ 02b0f9e8 */
              uVar12 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
              if ((uVar12 & 1) == 0) {
                plVar11 = (long *)param_1[0xd];
                if (plVar11 != (long *)0x0) {
                    /* try { // try from 02b0f4c4 to 02c0f577 has its CatchHandler @ 02b0f9ec */
                  (**(code **)(*plVar11 + 0x2a8))
                            (*(undefined4 *)(lVar15 + 0x20),*(undefined4 *)(lVar15 + 0x24),
                             *(undefined4 *)(lVar15 + 0x28),*(undefined4 *)(lVar15 + 0x2c),plVar11,
                             *(undefined8 *)(*plVar11 + 0x2b0));
                  if (param_1[10] != 0) {
                    UnityEngine_UI_Image__set_sprite_5953204
                              (param_1[10],*(undefined8 *)(lVar15 + 0x18),0);
                    goto LAB_02b0f534;
                  }
                }
              }
              else {
                    /* try { // try from 02b0f458 to 02c0f477 has its CatchHandler @ 02b0f9e4 */
                lVar16 = 0xe8;
                if (*(char *)(lVar6 + 0x10) != '\0') {
                  lVar16 = 0xe0;
                }
                if (param_1[0x1a] != 0) {
                  *(undefined8 *)(param_1[0x1a] + 0x20) = *(undefined8 *)((long)param_1 + lVar16);
                  thunk_FUN_028d9024();
                  lVar16 = *param_1;
                  uVar12 = (ulong)*(ushort *)(lVar16 + 0x12e);
                    /* try { // try from 02b0f484 to 02c0f487 has its CatchHandler @ 02b0f9b0 */
                    /* try { // try from 02b0f488 to 02c0f49f has its CatchHandler @ 02b0f9c8 */
                  if (uVar12 != 0) {
                    piVar14 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06071390) {
                        puVar13 = (undefined8 *)(lVar16 + (long)(*piVar14 + 3) * 0x10 + 0x138);
                        goto LAB_02b0f504;
                      }
                      uVar12 = uVar12 - 1;
                    /* try { // try from 02b0f4a4 to 02c0f4af has its CatchHandler @ 02b0f9c4 */
                      piVar14 = piVar14 + 4;
                    } while (uVar12 != 0);
                  }
                  puVar13 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06071390,3);
LAB_02b0f504:
                  (*(code *)*puVar13)(param_1,puVar13[1]);
                  if (*(int *)(lVar6 + 0x14) == 0) {
                    plVar11 = (long *)_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Initializer_2a0e68c
                                                (param_1);
                    if (plVar11 == (long *)0x0) goto LAB_02b0f5b4;
                    (**(code **)(*plVar11 + 0x178))
                              (plVar11,param_1[0x1b],*(undefined8 *)(*plVar11 + 0x180));
                  }
LAB_02b0f534:
                  lVar6 = *param_1;
                  uVar5 = *(undefined4 *)(lVar15 + 0x38);
                  uVar12 = (ulong)*(ushort *)(lVar6 + 0x12e);
                  if (uVar12 != 0) {
                    piVar14 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060799f0) {
                    /* try { // try from 02b0f584 to 02c0f61b has its CatchHandler @ 02b0fa08 */
                        puVar13 = (undefined8 *)(lVar6 + (long)(*piVar14 + 4) * 0x10 + 0x138);
                        goto LAB_02b0f590;
                      }
                      uVar12 = uVar12 - 1;
                      piVar14 = piVar14 + 4;
                    } while (uVar12 != 0);
                  }
                  puVar13 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060799f0,4);
LAB_02b0f590:
                    /* WARNING: Could not recover jumptable at 0x02b0f5b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar13)(param_1,uVar5,puVar13[1]);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02b0f5b4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

