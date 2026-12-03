/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$OnEnable
void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__OnEnable (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MemberInteractionPanel$$OnEnable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__OnEnable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MemberInteractionPanel__OnEnable_29e0100
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  
  puVar4 = PTR_DAT_060727c8;
                    /* try { // try from 02ae011c to 02be0143 has its CatchHandler @ 02ae0158 */
  if ((bRam000000000646dffa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06078700);
                    /* try { // try from 02ae0144 to 02be014f has its CatchHandler @ 02adfbc8 */
    FUN_028c25b8(PTR_DAT_06078810);
                    /* try { // try from 02ae0150 to 02be0157 has its CatchHandler @ 02ae0158 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02ae0058 with catch @ 02ae0158
                       catch() { ... } // from try @ 02ae011c with catch @ 02ae0158
                       catch() { ... } // from try @ 02ae0150 with catch @ 02ae0158 */
    bRam000000000646dffa = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
  if ((lVar6 != 0) &&
     (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06078700),
     puVar5 = PTR_DAT_06078810, puVar4 = PTR_DAT_0606e0d8, lVar6 != 0)) {
    plVar9 = (long *)(lVar6 + 0x30);
    lVar6 = *plVar9;
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar5,0);
    plVar8 = (long *)System_Delegate__Combine_4ef94a4(lVar6,uVar7,0);
    if (plVar8 == (long *)0x0) {
      *plVar9 = 0;
    }
    else {
      lVar6 = *(long *)puVar4;
      if ((*plVar8 != lVar6) || (*plVar9 = (long)plVar8, *plVar8 != lVar6)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar8);
      }
    }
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

