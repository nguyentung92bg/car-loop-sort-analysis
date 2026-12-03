/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$OnDisable
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnDisable (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$OnDisable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnDisable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnDisable_29f0b28
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_060733d8;
                    /* try { // try from 02af0b2c to 02bf0b33 has its CatchHandler @ 02af0cf0 */
                    /* try { // try from 02af0b48 to 02bf0b67 has its CatchHandler @ 02af0d00 */
  if ((bRam000000000646e083 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a30);
    FUN_028c25b8(PTR_DAT_060786d0);
                    /* try { // try from 02af0b6c to 02bf0b7b has its CatchHandler @ 02af0ce0 */
    FUN_028c25b8(PTR_DAT_06078638);
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02af0b98 to 02bf0b9b has its CatchHandler @ 02af0cd8 */
    FUN_028c25b8(PTR_DAT_06070fe0);
                    /* try { // try from 02af0ba0 to 02bf0bab has its CatchHandler @ 02af0cdc */
    FUN_028c25b8(PTR_DAT_06078e18);
    FUN_028c25b8(PTR_DAT_06078e20);
                    /* try { // try from 02af0bc0 to 02bf0c73 has its CatchHandler @ 02af0cfc */
    FUN_028c25b8(PTR_DAT_06078e28);
    bRam000000000646e083 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
  lVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_SectionsController_29f06ec
                    ();
  puVar3 = PTR_DAT_06078e28;
  puVar2 = PTR_DAT_06078638;
  if (lVar5 != 0) {
    plVar8 = (long *)(lVar5 + 0x38);
    lVar5 = *plVar8;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078638);
    System_Action_Int32Enum__Int32Enum____ctor_37a2018(uVar6,param_1,*(undefined8 *)puVar3,0);
    lVar5 = System_Delegate__Remove_4ef969c(lVar5,uVar6,0);
    if (lVar5 == 0) {
      lVar7 = 0;
      *plVar8 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar2;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02af0e68;
      *plVar8 = lVar7;
      uVar6 = *(undefined8 *)puVar2;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02af0e68;
    }
    puVar4 = PTR_DAT_06078e18;
    puVar3 = PTR_DAT_06072a30;
    puVar2 = PTR_DAT_06070fe0;
                    /* try { // try from 02af0c88 to 02bf0c8f has its CatchHandler @ 02af0cd4 */
    thunk_FUN_028d9024(plVar8,lVar7);
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
                    /* try { // try from 02af0ca0 to 02bf0cab has its CatchHandler @ 02af0cd0 */
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
                    /* try { // try from 02af0cb0 to 02bf0cb3 has its CatchHandler @ 02af0d2c */
    uVar9 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 8);
                    /* try { // try from 02af0cb4 to 02bf0cb7 has its CatchHandler @ 02af0d20 */
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02af0cb8 to 02bf0cbb has its CatchHandler @ 02af0d14 */
                    /* try { // try from 02af0cbc to 02bf0cbf has its CatchHandler @ 02af0d04 */
                    /* try { // try from 02af0cc0 to 02bf0cc3 has its CatchHandler @ 02af0cf8 */
                    /* try { // try from 02af0cc4 to 02bf0cc7 has its CatchHandler @ 02af0ce4 */
                    /* try { // try from 02af0cc8 to 02bf0ccb has its CatchHandler @ 02af0cf0 */
    System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)puVar4,0);
                    /* try { // try from 02af0ccc to 02bf0ccf has its CatchHandler @ 02af0d00 */
                    /* catch() { ... } // from try @ 02af0ca0 with catch @ 02af0cd0
                       try { // try from 02af0cd0 to 02bf0d47 has its CatchHandler @ 02af075c */
                    /* catch() { ... } // from try @ 02af0c88 with catch @ 02af0cd4 */
                    /* catch() { ... } // from try @ 02af0b98 with catch @ 02af0cd8 */
    lVar5 = System_Delegate__Remove_4ef969c(uVar9,uVar6,0);
                    /* catch() { ... } // from try @ 02af0ba0 with catch @ 02af0cdc */
    if (lVar5 == 0) {
                    /* catch() { ... } // from try @ 02af0874 with catch @ 02af0d1c */
                    /* catch() { ... } // from try @ 02af0cb4 with catch @ 02af0d20 */
      lVar7 = 0;
                    /* catch() { ... } // from try @ 02af0858 with catch @ 02af0d24 */
                    /* catch() { ... } // from try @ 02af09cc with catch @ 02af0d28
                       catch() { ... } // from try @ 02af0acc with catch @ 02af0d28 */
      plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar8 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 02af0b6c with catch @ 02af0ce0 */
      uVar6 = *(undefined8 *)puVar3;
                    /* catch() { ... } // from try @ 02af0cc4 with catch @ 02af0ce4 */
                    /* catch() { ... } // from try @ 02af090c with catch @ 02af0ce8 */
                    /* catch() { ... } // from try @ 02af099c with catch @ 02af0cec
                       catch() { ... } // from try @ 02af0b20 with catch @ 02af0cec */
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
                    /* catch() { ... } // from try @ 02af0b2c with catch @ 02af0cf0
                       catch() { ... } // from try @ 02af0cc8 with catch @ 02af0cf0 */
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar5,uVar6);
      }
                    /* catch() { ... } // from try @ 02af0938 with catch @ 02af0cf4 */
                    /* catch() { ... } // from try @ 02af0928 with catch @ 02af0cf8
                       catch() { ... } // from try @ 02af0cc0 with catch @ 02af0cf8 */
                    /* catch() { ... } // from try @ 02af0bc0 with catch @ 02af0cfc */
      plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar8 = lVar7;
                    /* catch() { ... } // from try @ 02af0b48 with catch @ 02af0d00
                       catch() { ... } // from try @ 02af0ccc with catch @ 02af0d00 */
      uVar6 = *(undefined8 *)puVar3;
                    /* catch() { ... } // from try @ 02af08f8 with catch @ 02af0d04
                       catch() { ... } // from try @ 02af0cbc with catch @ 02af0d04 */
                    /* catch() { ... } // from try @ 02af08e8 with catch @ 02af0d08 */
                    /* catch() { ... } // from try @ 02af089c with catch @ 02af0d0c */
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
                    /* catch() { ... } // from try @ 02af08c4 with catch @ 02af0d10 */
      if (lVar7 == 0) goto LAB_02af0e68;
    }
                    /* catch() { ... } // from try @ 02af0848 with catch @ 02af0d2c
                       catch() { ... } // from try @ 02af0cb0 with catch @ 02af0d2c */
    puVar2 = PTR_DAT_060727c8;
                    /* catch() { ... } // from try @ 02af0828 with catch @ 02af0d30 */
    thunk_FUN_028d9024(plVar8,lVar7);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02af0d48 to 02bf0d5f has its CatchHandler @ 02af0da8 */
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
                    /* try { // try from 02af0d60 to 02bf0d97 has its CatchHandler @ 02af075c */
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x48);
                    /* try { // try from 02af0d98 to 02bf0da7 has its CatchHandler @ 02af0da8 */
    if ((lVar5 != 0) &&
       (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_060727d8),
       puVar3 = PTR_DAT_06078e20, puVar2 = PTR_DAT_060786d0, lVar5 != 0)) {
                    /* catch() { ... } // from try @ 02af0d48 with catch @ 02af0da8
                       catch() { ... } // from try @ 02af0d98 with catch @ 02af0da8 */
                    /* try { // try from 02af0dac to 02bf0daf has its CatchHandler @ 02af0db8 */
      plVar8 = (long *)(lVar5 + 0x58);
      lVar5 = *plVar8;
                    /* try { // try from 02af0db0 to 02bf0dbb has its CatchHandler @ 02af075c */
                    /* catch() { ... } // from try @ 02af0dac with catch @ 02af0db8 */
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060786d0);
      System_Action_Int32Enum____ctor_3688300(uVar6,param_1,*(undefined8 *)puVar3,0);
      lVar5 = System_Delegate__Remove_4ef969c(lVar5,uVar6,0);
      if (lVar5 == 0) {
        lVar7 = 0;
        *plVar8 = 0;
      }
      else {
        uVar6 = *(undefined8 *)puVar2;
        lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
        if (lVar7 == 0) {
LAB_02af0e68:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar5,uVar6);
        }
        *plVar8 = lVar7;
        uVar6 = *(undefined8 *)puVar2;
        lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
        if (lVar7 == 0) goto LAB_02af0e68;
      }
      thunk_FUN_028d9024(plVar8,lVar7);
      if ((*(long *)(param_1 + 0x60) != 0) &&
         (lVar5 = *(long *)(*(long *)(param_1 + 0x60) + 0x1e8), lVar5 != 0)) {
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(0,0);
        }
        if ((bRam000000000648113e & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060e0618,0);
          FUN_028c25b8(PTR_DAT_060e0620);
          FUN_028c25b8(PTR_DAT_060e05e8);
          bRam000000000648113e = 1;
        }
        puVar3 = PTR_DAT_060e0620;
        puVar2 = PTR_DAT_060e05e8;
        lVar7 = *(long *)(lVar5 + 0x18);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar1 = *(int *)(lVar7 + 0x18);
        *(undefined4 *)(lVar7 + 0x18) = 0;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (0 < iVar1) {
          System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x10),0,iVar1,0);
        }
        uVar9 = *(undefined8 *)(lVar5 + 0x10);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Collections_Generic_List_object____ctor_35b30e4(uVar6,uVar9,*(undefined8 *)puVar3);
        *(undefined8 *)(lVar5 + 0x20) = uVar6;
        thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x20),uVar6);
        *(undefined1 *)(lVar5 + 0x28) = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

