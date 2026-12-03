/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeCountIndicator$$OnEnable
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__OnEnable (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeCountIndicator$$OnEnable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__OnEnable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__OnEnable_29f75ec
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e0b5 & 1) == 0) {
                    /* try { // try from 02af7610 to 02bf761b has its CatchHandler @ 02af7a60 */
    FUN_028c25b8(PTR_DAT_06071578);
                    /* try { // try from 02af7624 to 02bf7643 has its CatchHandler @ 02af7a88 */
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06079010);
                    /* try { // try from 02af7650 to 02bf765b has its CatchHandler @ 02af7a5c */
    bRam000000000646e0b5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02af7668 to 02bf7687 has its CatchHandler @ 02af7a84 */
  if (cRam000000000646e0a4 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a4 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02af7694 to 02bf769f has its CatchHandler @ 02af7a58 */
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
                    /* try { // try from 02af76b0 to 02bf76bb has its CatchHandler @ 02af7a54 */
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060787c0),
     puVar2 = PTR_DAT_06079010, puVar1 = PTR_DAT_06071578, lVar4 != 0)) {
    plVar8 = (long *)(lVar4 + 0x30);
    lVar4 = *plVar8;
                    /* try { // try from 02af76c8 to 02bf76cf has its CatchHandler @ 02af7a50 */
                    /* try { // try from 02af76d0 to 02bf76d7 has its CatchHandler @ 02af7a4c */
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
                    /* try { // try from 02af76dc to 02bf76e7 has its CatchHandler @ 02af7a48 */
    System_Action_int____ctor_368824c(uVar5,param_1,*(undefined8 *)puVar2,0);
                    /* try { // try from 02af76ec to 02bf771f has its CatchHandler @ 02af7ab4 */
    lVar4 = System_Delegate__Combine_4ef94a4(lVar4,uVar5,0);
    if (lVar4 == 0) {
      lVar6 = 0;
      *plVar8 = 0;
    }
    else {
      uVar5 = *(undefined8 *)puVar1;
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
      if (lVar6 == 0) {
LAB_02af7730:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar4,uVar5);
      }
      *plVar8 = lVar6;
      uVar5 = *(undefined8 *)puVar1;
                    /* try { // try from 02af7720 to 02bf7727 has its CatchHandler @ 02af7a80 */
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
                    /* try { // try from 02af772c to 02bf7737 has its CatchHandler @ 02af7a7c */
      if (lVar6 == 0) goto LAB_02af7730;
    }
    puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02af774c to 02bf77df has its CatchHandler @ 02af7aac */
    thunk_FUN_028d9024(plVar8,lVar6);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
    if (lVar4 != 0) {
      iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                        (lVar4,0);
      puVar1 = PTR_DAT_060711c8;
      if ((bRam000000000646e0b8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8);
        bRam000000000646e0b8 = 1;
      }
      _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__SetState_29f7994
                (param_1,0 < iVar3);
      uVar7 = *(undefined8 *)(param_1 + 0x28);
      uVar5 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar5,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

