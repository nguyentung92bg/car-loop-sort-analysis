/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$OnDisable
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__OnDisable (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$OnDisable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__OnDisable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__OnDisable_29e988c(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  
  puVar5 = PTR_DAT_060727c8;
                    /* try { // try from 02ae98ac to 02be98af has its CatchHandler @ 02ae9a1c */
  if ((bRam000000000646e047 & 1) == 0) {
                    /* try { // try from 02ae98b8 to 02be98cf has its CatchHandler @ 02ae9a28 */
    FUN_028c25b8(PTR_DAT_060787b8);
    FUN_028c25b8(PTR_DAT_060788c8);
    FUN_028c25b8(PTR_DAT_06071578);
                    /* try { // try from 02ae98d8 to 02be98e3 has its CatchHandler @ 02ae9a10 */
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02ae9918 to 02be991f has its CatchHandler @ 02ae9a04 */
    FUN_028c25b8(PTR_DAT_06078b20);
                    /* try { // try from 02ae9924 to 02be992f has its CatchHandler @ 02ae9a08 */
    FUN_028c25b8(PTR_DAT_06078b28);
                    /* try { // try from 02ae9930 to 02be993b has its CatchHandler @ 02ae9a0c */
    FUN_028c25b8(PTR_DAT_06078b30);
                    /* try { // try from 02ae9940 to 02be9947 has its CatchHandler @ 02ae99fc */
    FUN_028c25b8(PTR_DAT_06078b38);
                    /* try { // try from 02ae9948 to 02be99e3 has its CatchHandler @ 02ae954c */
    bRam000000000646e047 = 1;
  }
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a5 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a5 = '\x01';
  }
  lVar7 = *(long *)puVar5;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x28);
  if ((lVar7 != 0) &&
     (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078a60),
     puVar6 = PTR_DAT_06078b30, puVar4 = PTR_DAT_06071578, lVar7 != 0)) {
    plVar11 = (long *)(lVar7 + 0x60);
    lVar7 = *plVar11;
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
    System_Action_int____ctor_368824c(uVar8,param_1,*(undefined8 *)puVar6,0);
                    /* try { // try from 02ae99e4 to 02be99e7 has its CatchHandler @ 02ae9a18 */
                    /* try { // try from 02ae99e8 to 02be99eb has its CatchHandler @ 02ae9a14 */
                    /* try { // try from 02ae99ec to 02be99ef has its CatchHandler @ 02ae954c */
                    /* try { // try from 02ae99f0 to 02be99f3 has its CatchHandler @ 02ae9a00 */
    lVar7 = System_Delegate__Remove_4ef969c(lVar7,uVar8,0);
                    /* try { // try from 02ae99f4 to 02be9a37 has its CatchHandler @ 02ae954c */
    if (lVar7 == 0) {
      lVar9 = 0;
      *plVar11 = 0;
    }
    else {
      uVar8 = *(undefined8 *)puVar4;
                    /* catch() { ... } // from try @ 02ae9940 with catch @ 02ae99fc */
                    /* catch() { ... } // from try @ 02ae99f0 with catch @ 02ae9a00 */
                    /* catch() { ... } // from try @ 02ae9918 with catch @ 02ae9a04 */
      lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
                    /* catch() { ... } // from try @ 02ae9924 with catch @ 02ae9a08 */
      if (lVar9 == 0) goto LAB_02ae9be8;
                    /* catch() { ... } // from try @ 02ae9930 with catch @ 02ae9a0c */
      *plVar11 = lVar9;
                    /* catch() { ... } // from try @ 02ae98d8 with catch @ 02ae9a10 */
      uVar8 = *(undefined8 *)puVar4;
                    /* catch() { ... } // from try @ 02ae99e8 with catch @ 02ae9a14 */
                    /* catch() { ... } // from try @ 02ae99e4 with catch @ 02ae9a18 */
                    /* catch() { ... } // from try @ 02ae98ac with catch @ 02ae9a1c */
      lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
                    /* catch() { ... } // from try @ 02ae9874 with catch @ 02ae9a20 */
                    /* catch() { ... } // from try @ 02ae9818 with catch @ 02ae9a24 */
      if (lVar9 == 0) goto LAB_02ae9be8;
    }
                    /* try { // try from 02ae9a38 to 02be9a3b has its CatchHandler @ 02ae9a4c */
    thunk_FUN_028d9024(plVar11,lVar9);
    if (cRam000000000646e0a3 == '\0') {
                    /* catch() { ... } // from try @ 02ae9a38 with catch @ 02ae9a4c */
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar7 = *(long *)puVar5;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar5;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
                    /* try { // try from 02ae9a8c to 02be9ab3 has its CatchHandler @ 02ae9ac8 */
    if ((lVar7 == 0) ||
       (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078700),
       puVar6 = PTR_DAT_06078b38, puVar4 = PTR_DAT_060788c8, lVar7 == 0)) goto LAB_02ae9cb0;
    plVar11 = (long *)(lVar7 + 0x28);
    lVar7 = *plVar11;
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060788c8);
                    /* try { // try from 02ae9ab4 to 02be9abf has its CatchHandler @ 02ae954c */
                    /* try { // try from 02ae9ac0 to 02be9ac7 has its CatchHandler @ 02ae9ac8 */
    System_Action_object____ctor_3688f8c(uVar8,param_1,*(undefined8 *)puVar6,0);
                    /* catch() { ... } // from try @ 02ae9a8c with catch @ 02ae9ac8
                       catch() { ... } // from try @ 02ae9ac0 with catch @ 02ae9ac8 */
    lVar7 = System_Delegate__Remove_4ef969c(lVar7,uVar8,0);
    if (lVar7 == 0) {
      lVar9 = 0;
      *plVar11 = 0;
    }
    else {
      uVar8 = *(undefined8 *)puVar4;
      lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
      if (lVar9 == 0) goto LAB_02ae9be8;
      *plVar11 = lVar9;
      uVar8 = *(undefined8 *)puVar4;
      lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
      if (lVar9 == 0) goto LAB_02ae9be8;
    }
    thunk_FUN_028d9024(plVar11,lVar9);
    if (cRam000000000646e0a4 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a4 = '\x01';
    }
    lVar7 = *(long *)puVar5;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar5;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x38);
    if ((lVar7 != 0) &&
       (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_060787c0),
       puVar6 = PTR_DAT_06078b28, puVar4 = PTR_DAT_060787b8, lVar7 != 0)) {
      plVar11 = (long *)(lVar7 + 0x28);
      lVar7 = *plVar11;
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060787b8);
      System_Action_Int32Enum____ctor_3688300(uVar8,param_1,*(undefined8 *)puVar6,0);
      lVar7 = System_Delegate__Remove_4ef969c(lVar7,uVar8,0);
      if (lVar7 == 0) {
        lVar9 = 0;
        *plVar11 = 0;
      }
      else {
        uVar8 = *(undefined8 *)puVar4;
        lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
        if (lVar9 == 0) {
LAB_02ae9be8:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar7,uVar8);
        }
        *plVar11 = lVar9;
        uVar8 = *(undefined8 *)puVar4;
        lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
        if (lVar9 == 0) goto LAB_02ae9be8;
      }
      puVar6 = PTR_DAT_06078b20;
      puVar4 = PTR_DAT_0606e0d8;
      thunk_FUN_028d9024(plVar11,lVar9);
      uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x50);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
      plVar11 = (long *)System_Delegate__Remove_4ef969c(uVar12,uVar8,0);
      if (plVar11 == (long *)0x0) {
        plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x50);
        *plVar10 = 0;
      }
      else {
        lVar7 = *(long *)puVar4;
        if (*plVar11 != lVar7) {
LAB_02ae9c7c:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar11);
        }
        plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x50);
        *plVar10 = (long)plVar11;
        if (*plVar11 != lVar7) goto LAB_02ae9c7c;
      }
      thunk_FUN_028d9024(plVar10,plVar11);
      if ((bRam000000000646dfd3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06078638);
        bRam000000000646dfd3 = 1;
      }
      puVar5 = PTR_DAT_06078638;
      if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar11 = (long *)(param_1[4] + 0x38);
      lVar7 = *plVar11;
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078638);
      System_Action_Int32Enum__Int32Enum____ctor_37a2018
                (uVar8,param_1,*(undefined8 *)(*param_1 + 0x1d0),0);
      lVar7 = System_Delegate__Remove_4ef969c(lVar7,uVar8,0);
      if (lVar7 == 0) {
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
      uVar8 = *(undefined8 *)puVar5;
      lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
      if (lVar9 != 0) {
        *plVar11 = lVar9;
        uVar8 = *(undefined8 *)puVar5;
        lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
        if (lVar9 != 0) goto code_r0x028c2564;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
LAB_02ae9cb0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

