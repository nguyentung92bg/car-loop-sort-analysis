/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnDisable
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnDisable (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnDisable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnDisable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnDisable_2a0cfc8(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  
  if ((bRam000000000646e18c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079958);
                    /* try { // try from 02b0cff8 to 02c0cfff has its CatchHandler @ 02b0d02c */
    FUN_028c25b8(PTR_DAT_06078638);
    FUN_028c25b8(PTR_DAT_06078a60);
                    /* try { // try from 02b0d010 to 02c0d01b has its CatchHandler @ 02b0d028 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02b0d020 to 02c0d023 has its CatchHandler @ 02b0d040 */
                    /* try { // try from 02b0d024 to 02c0d027 has its CatchHandler @ 02b0d03c */
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* catch() { ... } // from try @ 02b0d010 with catch @ 02b0d028
                       try { // try from 02b0d028 to 02c0d05f has its CatchHandler @ 02b0cda0 */
                    /* catch() { ... } // from try @ 02b0cff8 with catch @ 02b0d02c */
                    /* catch() { ... } // from try @ 02b0ce24 with catch @ 02b0d030 */
    FUN_028c25b8(PTR_DAT_06079960);
                    /* catch() { ... } // from try @ 02b0ce18 with catch @ 02b0d034 */
                    /* catch() { ... } // from try @ 02b0cfb4 with catch @ 02b0d038 */
                    /* catch() { ... } // from try @ 02b0d024 with catch @ 02b0d03c */
    FUN_028c25b8(PTR_DAT_06079968);
                    /* catch() { ... } // from try @ 02b0d020 with catch @ 02b0d040 */
                    /* catch() { ... } // from try @ 02b0ce44 with catch @ 02b0d044 */
                    /* catch() { ... } // from try @ 02b0ce14 with catch @ 02b0d048
                       catch() { ... } // from try @ 02b0cf20 with catch @ 02b0d048 */
    FUN_028c25b8(PTR_DAT_06079970);
    FUN_028c25b8(PTR_DAT_06079978);
                    /* try { // try from 02b0d060 to 02c0d077 has its CatchHandler @ 02b0d0c0 */
    FUN_028c25b8(PTR_DAT_06079980);
    FUN_028c25b8(PTR_DAT_06079988);
                    /* try { // try from 02b0d078 to 02c0d0af has its CatchHandler @ 02b0cda0 */
    FUN_028c25b8(PTR_DAT_06079998);
    bRam000000000646e18c = 1;
  }
  *(undefined1 *)(param_1 + 0x70) = 0;
  lVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                    (param_1);
  puVar4 = PTR_DAT_06079980;
  if (lVar8 != 0) {
    lVar8 = *(long *)(lVar8 + 0x68);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079988);
                    /* try { // try from 02b0d0b0 to 02c0d0bf has its CatchHandler @ 02b0d0c0 */
                    /* catch() { ... } // from try @ 02b0d060 with catch @ 02b0d0c0
                       catch() { ... } // from try @ 02b0d0b0 with catch @ 02b0d0c0 */
    UnityEngine_Events_UnityAction_Vector2____ctor_3c29b94(uVar9,param_1,*(undefined8 *)puVar4,0);
    puVar4 = PTR_DAT_06070f10;
                    /* try { // try from 02b0d0c4 to 02c0d0c7 has its CatchHandler @ 02b0d0d0 */
    if (lVar8 == 0) goto LAB_02b0d44c;
                    /* try { // try from 02b0d0c8 to 02c0d0d3 has its CatchHandler @ 02b0cda0 */
                    /* catch() { ... } // from try @ 02b0d0c4 with catch @ 02b0d0d0 */
    UnityEngine_Events_UnityEvent_Vector2___RemoveListener_3c31c78
              (lVar8,uVar9,*(undefined8 *)PTR_DAT_06079998);
    if (((**(long **)(*(long *)puVar4 + 0xb8) == 0) ||
        (lVar8 = *(long *)(**(long **)(*(long *)puVar4 + 0xb8) + 0x38), lVar8 == 0)) ||
       (lVar8 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                          (lVar8,0), puVar5 = PTR_DAT_06079978, puVar4 = PTR_DAT_06078638,
       lVar8 == 0)) goto LAB_02b0d44c;
    plVar11 = (long *)(lVar8 + 0x38);
    lVar8 = *plVar11;
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078638);
    System_Action_Int32Enum__Int32Enum____ctor_37a2018(uVar9,param_1,*(undefined8 *)puVar5,0);
    lVar8 = System_Delegate__Remove_4ef969c(lVar8,uVar9,0);
    if (lVar8 == 0) {
      lVar10 = 0;
      *plVar11 = 0;
    }
    else {
      uVar9 = *(undefined8 *)puVar4;
      lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
      if (lVar10 == 0) goto LAB_02b0d348;
      *plVar11 = lVar10;
      uVar9 = *(undefined8 *)puVar4;
      lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
      if (lVar10 == 0) goto LAB_02b0d348;
    }
    puVar4 = PTR_DAT_060727c8;
    thunk_FUN_028d9024(plVar11,lVar10);
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a5 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a5 = '\x01';
    }
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar4;
    }
    puVar5 = PTR_DAT_06078a60;
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x28);
    if ((lVar8 == 0) ||
       (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_06078a60),
       puVar7 = PTR_DAT_06079968, puVar6 = PTR_DAT_06079958, lVar8 == 0)) goto LAB_02b0d44c;
    plVar11 = (long *)(lVar8 + 0x38);
    lVar8 = *plVar11;
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079958);
    System_Action_object____ctor_3688f8c(uVar9,param_1,*(undefined8 *)puVar7,0);
    lVar8 = System_Delegate__Remove_4ef969c(lVar8,uVar9,0);
    if (lVar8 == 0) {
      lVar10 = 0;
      *plVar11 = 0;
    }
    else {
      uVar9 = *(undefined8 *)puVar6;
      lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
      if (lVar10 == 0) goto LAB_02b0d348;
      *plVar11 = lVar10;
      uVar9 = *(undefined8 *)puVar6;
      lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
      if (lVar10 == 0) goto LAB_02b0d348;
    }
    thunk_FUN_028d9024(plVar11,lVar10);
    if (cRam000000000646e0a5 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a5 = '\x01';
    }
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar4;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x28);
    if ((lVar8 != 0) &&
       (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar5),
       puVar7 = PTR_DAT_06079970, lVar8 != 0)) {
      plVar11 = (long *)(lVar8 + 0x40);
      lVar8 = *plVar11;
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
      System_Action_object____ctor_3688f8c(uVar9,param_1,*(undefined8 *)puVar7,0);
      lVar8 = System_Delegate__Remove_4ef969c(lVar8,uVar9,0);
      if (lVar8 == 0) {
        lVar10 = 0;
        *plVar11 = 0;
      }
      else {
        uVar9 = *(undefined8 *)puVar6;
        lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
        if (lVar10 == 0) {
LAB_02b0d348:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar8,uVar9);
        }
        *plVar11 = lVar10;
        uVar9 = *(undefined8 *)puVar6;
        lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
        if (lVar10 == 0) goto LAB_02b0d348;
      }
      thunk_FUN_028d9024(plVar11,lVar10);
      if (cRam000000000646e0a5 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a5 = '\x01';
      }
      lVar8 = *(long *)puVar4;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar4;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x28);
      if ((lVar8 != 0) &&
         (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar5),
         puVar4 = PTR_DAT_06079960, lVar8 != 0)) {
        plVar11 = (long *)(lVar8 + 0x48);
        lVar8 = *plVar11;
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
        System_Action_object____ctor_3688f8c(uVar9,param_1,*(undefined8 *)puVar4,0);
        lVar8 = System_Delegate__Remove_4ef969c(lVar8,uVar9,0);
        if (lVar8 == 0) {
          *plVar11 = 0;
code_r0x028c2564:
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
        uVar9 = *(undefined8 *)puVar6;
        lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
        if (lVar10 != 0) {
          *plVar11 = lVar10;
          uVar9 = *(undefined8 *)puVar6;
          lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
          if (lVar10 != 0) goto code_r0x028c2564;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar8,uVar9);
      }
    }
  }
LAB_02b0d44c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

