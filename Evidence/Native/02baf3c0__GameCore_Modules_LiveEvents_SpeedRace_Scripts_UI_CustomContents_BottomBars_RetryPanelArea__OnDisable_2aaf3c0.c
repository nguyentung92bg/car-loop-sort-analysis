/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.RetryPanelArea$$OnDisable
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__OnDisable (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.RetryPanelArea$$OnDisable
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__OnDisable
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__OnDisable_2aaf3c0
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  
  if ((bRam000000000646e69f & 1) == 0) {
                    /* try { // try from 02baf3e0 to 02caf3fb has its CatchHandler @ 02baf518 */
    FUN_028c25b8(PTR_DAT_0607bfa8);
    FUN_028c25b8(PTR_DAT_0607c6d8);
    bRam000000000646e69f = 1;
  }
                    /* try { // try from 02baf3fc to 02caf487 has its CatchHandler @ 02baf228 */
  lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__get_SpeedRace_2aaf330
                    (param_1);
  puVar4 = PTR_DAT_0607bfa8;
  if (lVar5 != 0) {
    plVar10 = (long *)(lVar5 + 0x40);
    lVar5 = *plVar10;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bfa8);
    if (param_1 != (long *)0x0) {
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607c6d8) {
            lVar7 = lVar7 + (long)(*piVar9 + 9) * 0x10 + 0x138;
            goto LAB_02baf480;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      lVar7 = FUN_028afe54(param_1,*(long *)PTR_DAT_0607c6d8,9);
LAB_02baf480:
                    /* try { // try from 02baf488 to 02caf48f has its CatchHandler @ 02baf500 */
      System_Action_Int32Enum____ctor_3688300(uVar6,param_1,*(undefined8 *)(lVar7 + 8),0);
                    /* try { // try from 02baf4a0 to 02caf4ab has its CatchHandler @ 02baf4fc */
      lVar5 = System_Delegate__Remove_4ef969c(lVar5,uVar6,0);
      if (lVar5 == 0) {
        lVar7 = 0;
      }
      else {
        uVar6 = *(undefined8 *)puVar4;
                    /* try { // try from 02baf4ac to 02caf4db has its CatchHandler @ 02baf228 */
        lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar5,uVar6);
        }
      }
      *plVar10 = lVar7;
                    /* try { // try from 02baf4dc to 02caf4df has its CatchHandler @ 02baf52c */
                    /* try { // try from 02baf4e0 to 02caf4e3 has its CatchHandler @ 02baf524 */
                    /* try { // try from 02baf4e4 to 02caf4e7 has its CatchHandler @ 02baf53c */
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02baf4e8 to 02caf4eb has its CatchHandler @ 02baf538 */
  FUN_028c284c();
}

