/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnEnable
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnEnable (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$OnEnable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnEnable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__OnEnable_2a0cb3c(long param_1)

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
  
  if ((bRam000000000646e18b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079958);
    FUN_028c25b8(PTR_DAT_06078638);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06079960);
    FUN_028c25b8(PTR_DAT_06079968);
    FUN_028c25b8(PTR_DAT_06079970);
    FUN_028c25b8(PTR_DAT_06079978);
    FUN_028c25b8(PTR_DAT_06079980);
    FUN_028c25b8(PTR_DAT_06079988);
    FUN_028c25b8(PTR_DAT_06079990);
    bRam000000000646e18b = 1;
  }
  *(undefined1 *)(param_1 + 0x70) = 1;
  lVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                    (param_1);
  puVar4 = PTR_DAT_06079980;
  if (lVar8 != 0) {
    lVar8 = *(long *)(lVar8 + 0x68);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079988);
    UnityEngine_Events_UnityAction_Vector2____ctor_3c29b94(uVar9,param_1,*(undefined8 *)puVar4,0);
    puVar4 = PTR_DAT_06070f10;
    if (lVar8 == 0) goto LAB_02b0cfc4;
    UnityEngine_Events_UnityEvent_Vector2___AddListener_3c31c3c
              (lVar8,uVar9,*(undefined8 *)PTR_DAT_06079990);
    if (((**(long **)(*(long *)puVar4 + 0xb8) == 0) ||
        (lVar8 = *(long *)(**(long **)(*(long *)puVar4 + 0xb8) + 0x38), lVar8 == 0)) ||
       (lVar8 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                          (lVar8,0), puVar5 = PTR_DAT_06079978, puVar4 = PTR_DAT_06078638,
       lVar8 == 0)) goto LAB_02b0cfc4;
    plVar11 = (long *)(lVar8 + 0x38);
    lVar8 = *plVar11;
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078638);
    System_Action_Int32Enum__Int32Enum____ctor_37a2018(uVar9,param_1,*(undefined8 *)puVar5,0);
    lVar8 = System_Delegate__Combine_4ef94a4(lVar8,uVar9,0);
    if (lVar8 == 0) {
      lVar10 = 0;
      *plVar11 = 0;
    }
    else {
      uVar9 = *(undefined8 *)puVar4;
      lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
      if (lVar10 == 0) goto LAB_02b0cec0;
      *plVar11 = lVar10;
      uVar9 = *(undefined8 *)puVar4;
      lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
      if (lVar10 == 0) goto LAB_02b0cec0;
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
       puVar7 = PTR_DAT_06079968, puVar6 = PTR_DAT_06079958, lVar8 == 0)) goto LAB_02b0cfc4;
    plVar11 = (long *)(lVar8 + 0x38);
    lVar8 = *plVar11;
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079958);
                    /* try { // try from 02b0cda0 to 02c0ce13 has its CatchHandler @ 02b0cda0
                       catch() { ... } // from try @ 02b0cda0 with catch @ 02b0cda0
                       catch() { ... } // from try @ 02b0cfc0 with catch @ 02b0cda0
                       catch() { ... } // from try @ 02b0d028 with catch @ 02b0cda0
                       catch() { ... } // from try @ 02b0d078 with catch @ 02b0cda0
                       catch() { ... } // from try @ 02b0d0c8 with catch @ 02b0cda0 */
    System_Action_object____ctor_3688f8c(uVar9,param_1,*(undefined8 *)puVar7,0);
    lVar8 = System_Delegate__Combine_4ef94a4(lVar8,uVar9,0);
    if (lVar8 == 0) {
      lVar10 = 0;
      *plVar11 = 0;
    }
    else {
      uVar9 = *(undefined8 *)puVar6;
      lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
      if (lVar10 == 0) goto LAB_02b0cec0;
      *plVar11 = lVar10;
      uVar9 = *(undefined8 *)puVar6;
      lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
      if (lVar10 == 0) goto LAB_02b0cec0;
    }
    thunk_FUN_028d9024(plVar11,lVar10);
    if (cRam000000000646e0a5 == '\0') {
                    /* try { // try from 02b0ce14 to 02c0ce17 has its CatchHandler @ 02b0d048 */
                    /* try { // try from 02b0ce18 to 02c0ce1f has its CatchHandler @ 02b0d034 */
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a5 = '\x01';
    }
                    /* try { // try from 02b0ce24 to 02c0ce2f has its CatchHandler @ 02b0d030 */
    lVar8 = *(long *)puVar4;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar4;
    }
    lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x28);
                    /* try { // try from 02b0ce44 to 02c0cf0f has its CatchHandler @ 02b0d044 */
    if ((lVar8 != 0) &&
       (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar5),
       puVar7 = PTR_DAT_06079970, lVar8 != 0)) {
      plVar11 = (long *)(lVar8 + 0x40);
      lVar8 = *plVar11;
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
      System_Action_object____ctor_3688f8c(uVar9,param_1,*(undefined8 *)puVar7,0);
      lVar8 = System_Delegate__Combine_4ef94a4(lVar8,uVar9,0);
      if (lVar8 == 0) {
        lVar10 = 0;
        *plVar11 = 0;
      }
      else {
        uVar9 = *(undefined8 *)puVar6;
        lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
        if (lVar10 == 0) {
LAB_02b0cec0:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar8,uVar9);
        }
        *plVar11 = lVar10;
        uVar9 = *(undefined8 *)puVar6;
        lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
        if (lVar10 == 0) goto LAB_02b0cec0;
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
                    /* try { // try from 02b0cf20 to 02c0cfa7 has its CatchHandler @ 02b0d048 */
      if ((lVar8 != 0) &&
         (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar5),
         puVar4 = PTR_DAT_06079960, lVar8 != 0)) {
        plVar11 = (long *)(lVar8 + 0x48);
        lVar8 = *plVar11;
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
        System_Action_object____ctor_3688f8c(uVar9,param_1,*(undefined8 *)puVar4,0);
        lVar8 = System_Delegate__Combine_4ef94a4(lVar8,uVar9,0);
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
LAB_02b0cfc4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

