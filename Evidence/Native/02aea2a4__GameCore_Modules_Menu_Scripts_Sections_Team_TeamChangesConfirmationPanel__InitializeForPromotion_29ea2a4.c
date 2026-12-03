/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$InitializeForPromotion
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForPromotion (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, ElephantSocial_Team_TeamMember_o* teamMember, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$InitializeForPromotion
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForPromotion
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this,
   ElephantSocial_Team_TeamMember_o* teamMember, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__InitializeForPromotion_29ea2a4
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  
  puVar2 = PTR_DAT_06078b48;
                    /* catch() { ... } // from try @ 02aea228 with catch @ 02aea2a8
                       catch() { ... } // from try @ 02aea298 with catch @ 02aea2a8 */
                    /* try { // try from 02aea2ac to 02bea2af has its CatchHandler @ 02aea2b8 */
                    /* try { // try from 02aea2b0 to 02bea2bb has its CatchHandler @ 02ae9d94 */
                    /* catch() { ... } // from try @ 02aea2ac with catch @ 02aea2b8 */
  if ((bRam000000000646e04c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078b50);
    FUN_028c25b8(PTR_DAT_06078b48);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06078b58);
    FUN_028c25b8(PTR_DAT_06078b60);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_06078b68);
    FUN_028c25b8(PTR_DAT_06078b70);
    bRam000000000646e04c = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar4 = PTR_DAT_06078b70;
  puVar3 = PTR_DAT_06078b60;
  puVar2 = PTR_DAT_060711c8;
  if (lVar5 != 0) {
    *(long *)(lVar5 + 0x10) = param_1;
    thunk_FUN_028d9024((long *)(lVar5 + 0x10),param_1);
    plVar12 = (long *)(lVar5 + 0x18);
    *plVar12 = param_2;
    thunk_FUN_028d9024(plVar12,param_2);
    plVar11 = *(long **)(param_1 + 0x50);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar4,*(undefined8 *)puVar3,0);
    puVar3 = PTR_DAT_06078b68;
    puVar2 = PTR_DAT_06078b58;
    if (plVar11 != (long *)0x0) {
      (**(code **)(*plVar11 + 0x558))(plVar11,uVar6,*(undefined8 *)(*plVar11 + 0x560));
      plVar11 = *(long **)(param_1 + 0x58);
      lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
      if (((*plVar12 != 0) && (lVar7 != 0)) &&
         (uVar6 = System_String__Replace_4d39a40
                            (lVar7,*(undefined8 *)PTR_DAT_06072560,*(undefined8 *)(*plVar12 + 0x18),
                             0), plVar11 != (long *)0x0)) {
        (**(code **)(*plVar11 + 0x558))(plVar11,uVar6,*(undefined8 *)(*plVar11 + 0x560));
        puVar2 = PTR_DAT_06078b50;
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar7 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,lVar5,*(undefined8 *)puVar2,0);
          if (lVar7 != 0) {
            uVar6 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar6,uVar6,0);
            lVar5 = *(long *)(lVar7 + 0x10);
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar6,0);
              bRam000000000648113c = 1;
            }
            lVar7 = *(long *)(lVar5 + 0x18);
            if (lVar7 != 0) {
              lVar8 = *(long *)(lVar7 + 0x10);
              lVar10 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar8 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar9 = uVar6;
                  thunk_FUN_028d9024(puVar9,uVar6);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar7,uVar6,
                             *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

