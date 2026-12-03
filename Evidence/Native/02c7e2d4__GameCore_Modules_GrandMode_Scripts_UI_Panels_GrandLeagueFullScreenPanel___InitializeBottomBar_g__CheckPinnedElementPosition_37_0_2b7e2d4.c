/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$<InitializeBottomBar>g__CheckPinnedElementPosition|37_0
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___InitializeBottomBar_g__CheckPinnedElementPosition_37_0 (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$<InitializeBottomBar>g__CheckPinnedElementPosition|37_0
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___InitializeBottomBar_g__CheckPinnedElementPosition_37_0
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___InitializeBottomBar_g__CheckPinnedElementPosition_37_0_2b7e2d4
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
                    /* try { // try from 02c7e2e8 to 02d7e2f7 has its CatchHandler @ 02c7e2f8 */
  if ((bRam000000000646eda7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060802c0);
                    /* catch() { ... } // from try @ 02c7e204 with catch @ 02c7e2f8
                       catch() { ... } // from try @ 02c7e2e8 with catch @ 02c7e2f8 */
                    /* try { // try from 02c7e2fc to 02d7e2ff has its CatchHandler @ 02c7e308 */
                    /* try { // try from 02c7e300 to 02d7e30b has its CatchHandler @ 02c7ded8 */
    FUN_028c25b8(PTR_DAT_06080210);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c7e2fc with catch @ 02c7e308
                        */
    bRam000000000646eda7 = 1;
  }
                    /* try { // try from 02c7e318 to 02d7e38b has its CatchHandler @ 02c7e318
                       catch() { ... } // from try @ 02c7e318 with catch @ 02c7e318
                       catch() { ... } // from try @ 02c7e558 with catch @ 02c7e318
                       catch() { ... } // from try @ 02c7e644 with catch @ 02c7e318
                       catch() { ... } // from try @ 02c7e69c with catch @ 02c7e318
                       catch() { ... } // from try @ 02c7e780 with catch @ 02c7e318 */
  if ((*(long *)(param_1 + 0x58) == 0) ||
     (plVar3 = (long *)_GameCore_Modules_Race_Scripts_RacersArea__GetRacersScrollRect_object__31e6ec0
                                 (*(long *)(param_1 + 0x58),*(undefined8 *)PTR_DAT_06080210),
     plVar3 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam0000000006471f7d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072730,*(undefined8 *)PTR_DAT_060802c0);
    bRam0000000006471f7d = 1;
  }
  puVar1 = PTR_DAT_06072730;
  if (plVar3 != (long *)0x0) {
    lVar5 = *plVar3;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06072730) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 8) * 0x10 + 0x138);
          goto LAB_039c79dc;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06072730,8);
LAB_039c79dc:
    uVar7 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if ((uVar7 & 1) != 0) {
      lVar6 = *plVar3;
      lVar5 = *(long *)puVar1;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == lVar5) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
            goto LAB_039c7a48;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar3,lVar5,2);
LAB_039c7a48:
      uVar2 = (*(code *)*puVar4)(plVar3,puVar4[1]);
      lVar6 = *plVar3;
      lVar5 = *(long *)puVar1;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == lVar5) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xd) * 0x10 + 0x138);
            goto LAB_039c7aa8;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar3,lVar5,0xd);
LAB_039c7aa8:
                    /* WARNING: Could not recover jumptable at 0x039c7ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar4)(plVar3,plVar3,uVar2,puVar4[1]);
      return;
    }
  }
  return;
}

