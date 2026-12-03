/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$OnDisable
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__OnDisable (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$OnDisable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__OnDisable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__OnDisable_29f7b94
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  
  puVar4 = PTR_DAT_060727c8;
  if ((bRam000000000646e0ba & 1) == 0) {
                    /* try { // try from 02af7bc0 to 02bf7bcf has its CatchHandler @ 02af7bd0 */
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_060787c0);
                    /* catch() { ... } // from try @ 02af7acc with catch @ 02af7bd0
                       catch() { ... } // from try @ 02af7bc0 with catch @ 02af7bd0 */
                    /* try { // try from 02af7bd4 to 02bf7bd7 has its CatchHandler @ 02af7be0 */
                    /* try { // try from 02af7bd8 to 02bf7be3 has its CatchHandler @ 02af721c */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02af7bd4 with catch @ 02af7be0 */
    FUN_028c25b8(PTR_DAT_06079018);
    bRam000000000646e0ba = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a4 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a4 = '\x01';
  }
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x38);
  if ((lVar6 == 0) ||
     (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_060787c0),
     puVar5 = PTR_DAT_06079018, puVar4 = PTR_DAT_06071578, lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar9 = (long *)(lVar6 + 0x30);
  lVar6 = *plVar9;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
  System_Action_int____ctor_368824c(uVar7,param_1,*(undefined8 *)puVar5,0);
  lVar6 = System_Delegate__Remove_4ef969c(lVar6,uVar7,0);
  if (lVar6 != 0) {
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 != 0) {
      *plVar9 = lVar8;
      uVar7 = *(undefined8 *)puVar4;
      lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
      if (lVar8 != 0) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar6,uVar7);
  }
  *plVar9 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

