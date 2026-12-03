/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Content.SearchTeamPanelTeamsScrollRectContent$$AddViewButtonAction
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_SearchTeamPanelTeamsScrollRectContent__AddViewButtonAction (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_SearchTeamPanelTeamsScrollRectContent_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* teamContainer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Content.SearchTeamPanelTeamsScrollRectContent$$AddViewButtonAction
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_SearchTeamPanelTeamsScrollRectContent__AddViewButtonAction
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_SearchTeamPanelTeamsScrollRectContent_o*
   __this, _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o*
   teamContainer, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Content_SearchTeamPanelTeamsScrollRectContent__AddViewButtonAction_29f9978
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  puVar2 = PTR_DAT_06079178;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02af9970 with catch @ 02af997c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02af98c8 with catch @ 02af9980
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02af9894 with catch @ 02af9984
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02af9838 with catch @ 02af9988
                        */
                    /* try { // try from 02af9998 to 02bf999b has its CatchHandler @ 02af99ac */
  if ((bRam000000000646e0ce & 1) == 0) {
                    /* catch() { ... } // from try @ 02af9998 with catch @ 02af99ac */
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06079180);
    FUN_028c25b8(PTR_DAT_06079178);
    bRam000000000646e0ce = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar3 = PTR_DAT_06079180;
  puVar2 = PTR_DAT_0606e0d8;
                    /* try { // try from 02af99e4 to 02bf9a0b has its CatchHandler @ 02af9a20 */
  if (lVar4 != 0) {
    plVar10 = (long *)(lVar4 + 0x10);
    *plVar10 = param_2;
    thunk_FUN_028d9024(plVar10,param_2);
                    /* try { // try from 02af9a0c to 02bf9a17 has its CatchHandler @ 02af9714 */
    *(undefined8 *)(lVar4 + 0x18) = param_1;
                    /* try { // try from 02af9a18 to 02bf9a1f has its CatchHandler @ 02af9a20 */
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x18),param_1);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02af99e4 with catch @ 02af9a20
                       catch(type#2 @ 00000000) { ... } // from try @ 02af9a18 with catch @ 02af9a20
                        */
    lVar9 = *plVar10;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Action___ctor_4e298ac(uVar5,lVar4,*(undefined8 *)puVar3,0);
    puVar2 = PTR_DAT_06079188;
    if (lVar9 != 0) {
      if ((bRam000000000646e0d7 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06079190);
        FUN_028c25b8(PTR_DAT_06079188);
        FUN_028c25b8(PTR_DAT_060713b0);
        bRam000000000646e0d7 = 1;
      }
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Object___ctor_4ef61b4(lVar4,0);
      if (lVar4 != 0) {
        *(undefined8 *)(lVar4 + 0x10) = uVar5;
        thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),uVar5);
        if ((*(long *)(lVar9 + 0x38) != 0) &&
           (lVar6 = *(long *)(*(long *)(lVar9 + 0x38) + 0x100), lVar6 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar6,0);
          puVar2 = PTR_DAT_06079190;
          if (*(long *)(lVar9 + 0x38) != 0) {
            lVar9 = *(long *)(*(long *)(lVar9 + 0x38) + 0x100);
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,lVar4,*(undefined8 *)puVar2,0);
            if (lVar9 != 0) {
              uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
              lVar4 = *(long *)(lVar9 + 0x10);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
                bRam000000000648113c = 1;
              }
              lVar9 = *(long *)(lVar4 + 0x18);
              if (lVar9 != 0) {
                lVar6 = *(long *)(lVar9 + 0x10);
                lVar8 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                if (lVar6 != 0) {
                  uVar1 = *(uint *)(lVar9 + 0x18);
                  if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                    puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar7 = uVar5;
                    thunk_FUN_028d9024(puVar7,uVar5);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar9,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar4 + 0x28) = 1;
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

