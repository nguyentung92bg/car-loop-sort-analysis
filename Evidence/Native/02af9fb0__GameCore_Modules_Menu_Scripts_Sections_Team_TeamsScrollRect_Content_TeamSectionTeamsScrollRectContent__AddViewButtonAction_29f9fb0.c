/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Content.TeamSectionTeamsScrollRectContent$$AddViewButtonAction
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamSectionTeamsScrollRectContent__AddViewButtonAction (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamSectionTeamsScrollRectContent_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* teamContainer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Content.TeamSectionTeamsScrollRectContent$$AddViewButtonAction
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamSectionTeamsScrollRectContent__AddViewButtonAction
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamSectionTeamsScrollRectContent_o*
   __this, _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o*
   teamContainer, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_TeamSectionTeamsScrollRectContent__AddViewButtonAction_29f9fb0
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  puVar2 = PTR_DAT_060791c0;
                    /* try { // try from 02af9fc4 to 02bf9fcf has its CatchHandler @ 02af9fd0 */
                    /* catch() { ... } // from try @ 02af9fc4 with catch @ 02af9fd0 */
  if ((bRam000000000646e0d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060791c8);
    FUN_028c25b8(PTR_DAT_060791c0);
    bRam000000000646e0d0 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_060791c8;
  puVar2 = PTR_DAT_0606e0d8;
  if (lVar5 != 0) {
    plVar10 = (long *)(lVar5 + 0x10);
    *plVar10 = param_2;
    thunk_FUN_028d9024(plVar10,param_2);
    *(undefined8 *)(lVar5 + 0x18) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x18),param_1);
    lVar9 = *plVar10;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Action___ctor_4e298ac(uVar6,lVar5,*(undefined8 *)puVar3,0);
    puVar2 = PTR_DAT_06079188;
    if (lVar9 != 0) {
      if ((bRam000000000646e0d7 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06079190);
        FUN_028c25b8(PTR_DAT_06079188);
        FUN_028c25b8(PTR_DAT_060713b0);
        bRam000000000646e0d7 = 1;
      }
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Object___ctor_4ef61b4(lVar5,0);
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 0x10) = uVar6;
        thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),uVar6);
        if ((*(long *)(lVar9 + 0x38) != 0) &&
           (lVar4 = *(long *)(*(long *)(lVar9 + 0x38) + 0x100), lVar4 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
          puVar2 = PTR_DAT_06079190;
          if (*(long *)(lVar9 + 0x38) != 0) {
            lVar9 = *(long *)(*(long *)(lVar9 + 0x38) + 0x100);
            uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,lVar5,*(undefined8 *)puVar2,0);
            if (lVar9 != 0) {
              uVar6 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar6,uVar6,0);
              lVar5 = *(long *)(lVar9 + 0x10);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar6,0);
                bRam000000000648113c = 1;
              }
              lVar9 = *(long *)(lVar5 + 0x18);
              if (lVar9 != 0) {
                lVar4 = *(long *)(lVar9 + 0x10);
                lVar8 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                if (lVar4 != 0) {
                  uVar1 = *(uint *)(lVar9 + 0x18);
                  if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                    *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                    puVar7 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar7 = uVar6;
                    thunk_FUN_028d9024(puVar7,uVar6);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar9,uVar6,
                               *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar5 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

