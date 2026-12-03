/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.MembersScrollRect$$OnEnable
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect__OnEnable (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.MembersScrollRect$$OnEnable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect__OnEnable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect__OnEnable_29fdb54
               (undefined8 param_1)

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
  undefined8 uVar11;
  long *plVar12;
  
  puVar6 = PTR_DAT_06079380;
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646e102 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a68);
    FUN_028c25b8(PTR_DAT_06079388);
    FUN_028c25b8(PTR_DAT_06079380);
    FUN_028c25b8(PTR_DAT_06070fe0);
                    /* try { // try from 02afdbb4 to 02bfdbbb has its CatchHandler @ 02afdbfc */
    bRam000000000646e102 = 1;
  }
  puVar7 = PTR_DAT_06079388;
  puVar5 = PTR_DAT_06072a68;
                    /* try { // try from 02afdbc8 to 02bfdbcf has its CatchHandler @ 02afdbf8 */
                    /* try { // try from 02afdbd0 to 02bfdbef has its CatchHandler @ 02afdb20 */
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___OnEnable_3868f38
            (param_1,*(undefined8 *)puVar6);
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
                    /* try { // try from 02afdbf0 to 02bfdbf3 has its CatchHandler @ 02afdbf4 */
  uVar11 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x38);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02afdbf0 with catch @ 02afdbf4
                       try { // try from 02afdbf4 to 02bfdc13 has its CatchHandler @ 02afdb20 */
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02afdbc8 with catch @ 02afdbf8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02afdbb4 with catch @ 02afdbfc
                        */
  System_Action_int__Int32Enum____ctor_37a1d44(uVar9,param_1,*(undefined8 *)puVar7,0);
                    /* try { // try from 02afdc14 to 02bfdc17 has its CatchHandler @ 02afdc40 */
                    /* try { // try from 02afdc18 to 02bfdc4f has its CatchHandler @ 02afdb20 */
  lVar8 = System_Delegate__Combine_4ef94a4(uVar11,uVar9,0);
  if (lVar8 == 0) {
                    /* try { // try from 02afdc64 to 02bfdc6b has its CatchHandler @ 02afdc6c */
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar12 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar12 = lVar10;
                    /* catch() { ... } // from try @ 02afdc14 with catch @ 02afdc40 */
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
                    /* try { // try from 02afdc50 to 02bfdc57 has its CatchHandler @ 02afdc6c */
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02afdc50 with catch @ 02afdc6c
                       catch(type#2 @ 00000000) { ... } // from try @ 02afdc64 with catch @ 02afdc6c
                        */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

