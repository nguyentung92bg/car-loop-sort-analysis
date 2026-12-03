/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.LifeRequestButton$$Awake
void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton__Awake (_GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.LifeRequestButton$$Awake
   void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton__Awake
   (_GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_LifeRequestButton__Awake_29df464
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
  long *plVar11;
  
  puVar4 = PTR_DAT_060727c8;
  if ((bRam000000000646dff3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_060787b8);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_060787c8);
    FUN_028c25b8(PTR_DAT_060787d0);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02adf4dc to 02bdf553 has its CatchHandler @ 02adf4dc
                       catch() { ... } // from try @ 02adf4dc with catch @ 02adf4dc
                       catch() { ... } // from try @ 02adf770 with catch @ 02adf4dc
                       catch() { ... } // from try @ 02adf7e0 with catch @ 02adf4dc
                       catch() { ... } // from try @ 02adf844 with catch @ 02adf4dc
                       catch() { ... } // from try @ 02adf894 with catch @ 02adf4dc */
    bRam000000000646dff3 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a4 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a4 = '\x01';
  }
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  puVar6 = PTR_DAT_060787c0;
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x38);
  if (lVar8 != 0) {
    lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_060787c0);
    puVar7 = PTR_DAT_060787d0;
    puVar5 = PTR_DAT_060787b8;
    if (lVar8 != 0) {
      plVar11 = (long *)(lVar8 + 0x28);
      lVar8 = *plVar11;
                    /* try { // try from 02adf554 to 02bdf577 has its CatchHandler @ 02adf804 */
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060787b8);
      System_Action_Int32Enum____ctor_3688300(uVar9,param_1,*(undefined8 *)puVar7,0);
                    /* try { // try from 02adf578 to 02bdf583 has its CatchHandler @ 02adf7f8 */
      lVar8 = System_Delegate__Combine_4ef94a4(lVar8,uVar9,0);
                    /* try { // try from 02adf588 to 02bdf58f has its CatchHandler @ 02adf7f4 */
      if (lVar8 == 0) {
        lVar10 = 0;
        *plVar11 = 0;
      }
      else {
        uVar9 = *(undefined8 *)puVar5;
                    /* try { // try from 02adf594 to 02bdf597 has its CatchHandler @ 02adf7f0 */
        lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
        if (lVar10 == 0) {
LAB_02adf5bc:
                    /* try { // try from 02adf5bc to 02bdf5c7 has its CatchHandler @ 02adf7ec */
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar8,uVar9);
        }
        *plVar11 = lVar10;
        uVar9 = *(undefined8 *)puVar5;
        lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
                    /* try { // try from 02adf5b4 to 02bdf5b7 has its CatchHandler @ 02adf7e8 */
        if (lVar10 == 0) goto LAB_02adf5bc;
      }
      thunk_FUN_028d9024(plVar11,lVar10);
                    /* try { // try from 02adf5dc to 02bdf6a7 has its CatchHandler @ 02adf800 */
      if (cRam000000000646e0a4 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a4 = '\x01';
      }
      lVar8 = *(long *)puVar4;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar4;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x38);
      if ((lVar8 != 0) &&
         (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar6),
         puVar6 = PTR_DAT_060787c8, puVar4 = PTR_DAT_060739e8, lVar8 != 0)) {
        plVar11 = (long *)(lVar8 + 0x20);
        lVar8 = *plVar11;
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
        System_Action_float____ctor_368a270(uVar9,param_1,*(undefined8 *)puVar6,0);
        lVar8 = System_Delegate__Combine_4ef94a4(lVar8,uVar9,0);
        if (lVar8 != 0) {
          uVar9 = *(undefined8 *)puVar4;
          lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
          if (lVar10 != 0) {
            *plVar11 = lVar10;
            uVar9 = *(undefined8 *)puVar4;
            lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
            if (lVar10 != 0) goto code_r0x028c2564;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar8,uVar9);
        }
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

