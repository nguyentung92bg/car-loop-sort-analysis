/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$OnEnable
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnEnable (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$OnEnable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnEnable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnEnable_29f07b0
               (long param_1)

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
  undefined8 uVar12;
  
  if ((bRam000000000646e082 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a30);
    FUN_028c25b8(PTR_DAT_060786d0);
    FUN_028c25b8(PTR_DAT_06078638);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06078e18);
                    /* try { // try from 02af0828 to 02bf0837 has its CatchHandler @ 02af0d30 */
    FUN_028c25b8(PTR_DAT_06078e20);
    FUN_028c25b8(PTR_DAT_06078e28);
    FUN_028c25b8(PTR_DAT_06078e30);
                    /* try { // try from 02af0848 to 02bf084b has its CatchHandler @ 02af0d2c */
    FUN_028c25b8(PTR_DAT_06078e38);
                    /* try { // try from 02af0858 to 02bf085b has its CatchHandler @ 02af0d24 */
    FUN_028c25b8(PTR_DAT_06078e40);
    bRam000000000646e082 = 1;
  }
  lVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_SectionsController_29f06ec
                    ();
  puVar3 = PTR_DAT_06078e28;
  puVar2 = PTR_DAT_06078638;
  if (lVar5 != 0) {
                    /* try { // try from 02af0874 to 02bf087b has its CatchHandler @ 02af0d1c */
    plVar11 = (long *)(lVar5 + 0x38);
    lVar5 = *plVar11;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078638);
                    /* try { // try from 02af089c to 02bf08a3 has its CatchHandler @ 02af0d0c */
    System_Action_Int32Enum__Int32Enum____ctor_37a2018(uVar6,param_1,*(undefined8 *)puVar3,0);
    lVar5 = System_Delegate__Combine_4ef94a4(lVar5,uVar6,0);
    if (lVar5 == 0) {
                    /* try { // try from 02af08e8 to 02bf08f3 has its CatchHandler @ 02af0d08 */
      lVar7 = 0;
      *plVar11 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar2;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
                    /* try { // try from 02af08c4 to 02bf08e7 has its CatchHandler @ 02af0d10 */
      if (lVar7 == 0) goto LAB_02af0b20;
      *plVar11 = lVar7;
      uVar6 = *(undefined8 *)puVar2;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02af0b20;
    }
    puVar4 = PTR_DAT_06078e18;
    puVar3 = PTR_DAT_06072a30;
    puVar2 = PTR_DAT_06070fe0;
                    /* try { // try from 02af08f8 to 02bf08ff has its CatchHandler @ 02af0d04 */
                    /* try { // try from 02af090c to 02bf0913 has its CatchHandler @ 02af0ce8 */
    thunk_FUN_028d9024(plVar11,lVar7);
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
                    /* try { // try from 02af0928 to 02bf092b has its CatchHandler @ 02af0cf8 */
    uVar12 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 8);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02af0938 to 02bf0953 has its CatchHandler @ 02af0cf4 */
    System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)puVar4,0);
    lVar5 = System_Delegate__Combine_4ef94a4(uVar12,uVar6,0);
    if (lVar5 == 0) {
                    /* try { // try from 02af099c to 02bf09a7 has its CatchHandler @ 02af0cec */
      lVar7 = 0;
      plVar11 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar11 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar3;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar5,uVar6);
      }
      plVar11 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar11 = lVar7;
      uVar6 = *(undefined8 *)puVar3;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02af0b20;
    }
    puVar2 = PTR_DAT_060727c8;
    thunk_FUN_028d9024(plVar11,lVar7);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02af09cc to 02bf0a53 has its CatchHandler @ 02af0d28 */
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x48);
    if ((lVar5 != 0) &&
       (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_060727d8),
       puVar3 = PTR_DAT_06078e20, puVar2 = PTR_DAT_060786d0, lVar5 != 0)) {
      plVar11 = (long *)(lVar5 + 0x58);
      lVar5 = *plVar11;
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060786d0);
      System_Action_Int32Enum____ctor_3688300(uVar6,param_1,*(undefined8 *)puVar3,0);
      lVar5 = System_Delegate__Combine_4ef94a4(lVar5,uVar6,0);
      if (lVar5 == 0) {
        lVar7 = 0;
        *plVar11 = 0;
      }
      else {
        uVar6 = *(undefined8 *)puVar2;
        lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
        if (lVar7 == 0) {
LAB_02af0b20:
                    /* try { // try from 02af0b20 to 02bf0b2b has its CatchHandler @ 02af0cec */
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar5,uVar6);
        }
        *plVar11 = lVar7;
        uVar6 = *(undefined8 *)puVar2;
        lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
        if (lVar7 == 0) goto LAB_02af0b20;
      }
      thunk_FUN_028d9024(plVar11,lVar7);
      puVar2 = PTR_DAT_06078e30;
      if (*(long *)(param_1 + 0x60) != 0) {
        lVar5 = *(long *)(*(long *)(param_1 + 0x60) + 0x1e8);
                    /* try { // try from 02af0acc to 02bf0ad7 has its CatchHandler @ 02af0d28 */
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078e38);
                    /* try { // try from 02af0ad8 to 02bf0b1f has its CatchHandler @ 02af075c */
        UnityEngine_Events_UnityAction_Int32Enum____ctor_3c29784
                  (uVar6,param_1,*(undefined8 *)puVar2,0);
        if (lVar5 != 0) {
          uVar6 = UnityEngine_Events_UnityEvent_Int32Enum___GetDelegate_3c30aa4
                            (uVar6,*(undefined8 *)
                                    (*(long *)(*(long *)(*(long *)PTR_DAT_06078e40 + 0x20) + 0xc0) +
                                    0x10));
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar5 = *(long *)(lVar5 + 0x10);
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(0,uVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

