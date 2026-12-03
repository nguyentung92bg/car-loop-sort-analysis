/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.MembersScrollRect$$OnDisable
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect__OnDisable (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.MembersScrollRect$$OnDisable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect__OnDisable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRect__OnDisable_29fdc98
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
  
  puVar7 = PTR_DAT_06079390;
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646e103 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a68);
    FUN_028c25b8(PTR_DAT_06079388);
    FUN_028c25b8(PTR_DAT_06079390);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e103 = 1;
  }
  puVar6 = PTR_DAT_06079388;
  puVar5 = PTR_DAT_06072a68;
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___OnDisable_3868fe8
            (param_1,*(undefined8 *)puVar7);
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x38);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_int__Int32Enum____ctor_37a1d44(uVar9,param_1,*(undefined8 *)puVar6,0);
  lVar8 = System_Delegate__Remove_4ef969c(uVar11,uVar9,0);
  if (lVar8 == 0) {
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
                    /* try { // try from 02afdd84 to 02bfde3b has its CatchHandler @ 02afdd84
                       catch() { ... } // from try @ 02afdd84 with catch @ 02afdd84
                       catch() { ... } // from try @ 02afe350 with catch @ 02afdd84
                       catch() { ... } // from try @ 02afe4dc with catch @ 02afdd84
                       catch() { ... } // from try @ 02afe580 with catch @ 02afdd84
                       catch() { ... } // from try @ 02afe664 with catch @ 02afdd84 */
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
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

