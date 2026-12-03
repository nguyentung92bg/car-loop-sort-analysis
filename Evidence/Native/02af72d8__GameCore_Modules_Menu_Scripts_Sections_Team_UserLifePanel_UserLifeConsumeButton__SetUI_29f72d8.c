/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeConsumeButton$$SetUI
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__SetUI (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeConsumeButton$$SetUI
   void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__SetUI
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__SetUI_29f72d8
               (long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  int iStack_58;
  int iStack_54;
  
  puVar3 = PTR_DAT_06070f10;
  if ((bRam000000000646e0b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06078ff0);
    FUN_028c25b8(PTR_DAT_06078ff8);
    FUN_028c25b8(PTR_DAT_06079000);
    FUN_028c25b8(PTR_DAT_06079008);
    FUN_028c25b8(PTR_DAT_0606e9b0);
    bRam000000000646e0b4 = 1;
  }
  puVar4 = PTR_DAT_06072490;
  iStack_58 = 0;
  if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
    uVar13 = *(undefined8 *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02af73bc to 02bf73df has its CatchHandler @ 02af7ab0 */
    uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
    lVar12 = *(long *)puVar4;
    if (*(int *)(lVar12 + 0xe0) == 0) {
      FUN_028c272c(lVar12);
    }
    lVar12 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
    puVar2 = (undefined8 *)PTR_DAT_06079008;
    puVar6 = PTR_DAT_06079000;
    puVar1 = (undefined8 *)PTR_DAT_06078ff8;
    puVar5 = PTR_DAT_06078ff0;
    puVar3 = PTR_DAT_060711c8;
    if (lVar12 != 0) {
                    /* try { // try from 02af73f8 to 02bf73fb has its CatchHandler @ 02af7a74 */
                    /* try { // try from 02af740c to 02bf740f has its CatchHandler @ 02af7aa8 */
      iVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                        (lVar12,0);
                    /* try { // try from 02af7418 to 02bf7423 has its CatchHandler @ 02af7aa4 */
      uVar13 = *(undefined8 *)(param_1 + 0x38);
      iStack_54 = iVar8;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      if ((uVar7 & 1) == 0) {
        puVar1 = (undefined8 *)puVar6;
        puVar2 = (undefined8 *)puVar5;
      }
                    /* try { // try from 02af7448 to 02bf7457 has its CatchHandler @ 02af7a9c */
      uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                         (*puVar2,*puVar1,0);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
                    /* try { // try from 02af7468 to 02bf746f has its CatchHandler @ 02af7a98 */
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar13,uVar10,0,0);
      if ((*(long *)(param_1 + 0x40) != 0) &&
         (lVar12 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0),
         lVar12 != 0)) {
                    /* try { // try from 02af7490 to 02bf7493 has its CatchHandler @ 02af7a24 */
        UnityEngine_GameObject__SetActive_5868b78(lVar12,uVar7 & 1,0);
                    /* try { // try from 02af74a4 to 02bf74ab has its CatchHandler @ 02af7a20 */
        if ((*(long *)(param_1 + 0x28) != 0) &&
           (((lVar12 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x28),0),
             lVar12 != 0 &&
             (lVar12 = UnityEngine_Transform__get_parent_5873b00(lVar12,0), lVar12 != 0)) &&
            (lVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar12,0), lVar12 != 0)))) {
                    /* try { // try from 02af74d0 to 02bf74db has its CatchHandler @ 02af7a40 */
          UnityEngine_GameObject__SetActive_5868b78(lVar12,~uVar7 & 1,0);
          if (iVar8 < 1) {
            if ((uVar7 & 1) == 0) {
              _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__UpdateButtonState_29f7284
                        (param_1,0);
            }
                    /* try { // try from 02af7504 to 02bf750b has its CatchHandler @ 02af7a1c */
            uVar13 = *(undefined8 *)(param_1 + 0x48);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            puVar3 = PTR_DAT_0606e9b0;
            _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                      (uVar13,*(undefined8 *)PTR_DAT_0606e9b0,0,0);
                    /* try { // try from 02af7530 to 02bf7537 has its CatchHandler @ 02af7a44 */
            uVar10 = *(undefined8 *)(param_1 + 0x30);
            uVar13 = *(undefined8 *)puVar3;
          }
          else {
            if ((uVar7 & 1) == 0) {
              uVar10 = *(undefined8 *)(param_1 + 0x30);
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c();
              }
                    /* try { // try from 02af7550 to 02bf756f has its CatchHandler @ 02af7a94 */
              lVar12 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                                 (0);
              if (lVar12 == 0) goto LAB_02af75c4;
              iVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IncreasableLifeCount_2b9f610
                                (lVar12,0);
              iStack_58 = iVar8;
              if (iVar9 <= iVar8) {
                iStack_58 = iVar9;
              }
              piVar11 = &iStack_58;
            }
            else {
              uVar10 = *(undefined8 *)(param_1 + 0x48);
              piVar11 = &iStack_54;
                    /* try { // try from 02af74ec to 02bf74f3 has its CatchHandler @ 02af7a6c */
            }
            uVar13 = System_Int32__ToString_4eb01e8(piVar11,0);
                    /* try { // try from 02af757c to 02bf759b has its CatchHandler @ 02af7a90 */
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar3);
            }
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar10,uVar13,0,0);
                    /* try { // try from 02af75b4 to 02bf75b7 has its CatchHandler @ 02af7a14 */
                    /* try { // try from 02af75b8 to 02bf75cf has its CatchHandler @ 02af7a64 */
          return;
        }
      }
    }
  }
LAB_02af75c4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

