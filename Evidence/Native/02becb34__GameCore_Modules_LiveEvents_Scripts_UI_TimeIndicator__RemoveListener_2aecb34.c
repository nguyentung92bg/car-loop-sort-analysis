/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$RemoveListener
void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__RemoveListener (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$RemoveListener
   void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__RemoveListener
   (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__RemoveListener_2aecb34(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  if ((bRam000000000646e896 & 1) == 0) {
                    /* try { // try from 02becb50 to 02cecb53 has its CatchHandler @ 02becec0 */
    FUN_028c25b8(PTR_DAT_060739e8);
                    /* try { // try from 02becb60 to 02cecb83 has its CatchHandler @ 02becf00 */
    FUN_028c25b8(PTR_DAT_0607b308);
    bRam000000000646e896 = 1;
  }
  puVar4 = PTR_DAT_060739e8;
  if (param_1[6] != 0) {
    plVar7 = (long *)(param_1[6] + 0x10);
    lVar8 = *plVar7;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
                    /* try { // try from 02becba0 to 02cecba3 has its CatchHandler @ 02beceec */
    System_Action_float____ctor_368a270(uVar5,param_1,*(undefined8 *)(*param_1 + 0x1c0),0);
                    /* try { // try from 02becbac to 02cecbb7 has its CatchHandler @ 02becee4 */
    lVar8 = System_Delegate__Remove_4ef969c(lVar8,uVar5,0);
    if (lVar8 == 0) {
      lVar6 = 0;
                    /* try { // try from 02becbf8 to 02cecc07 has its CatchHandler @ 02becedc */
      *plVar7 = 0;
    }
    else {
      uVar5 = *(undefined8 *)puVar4;
      lVar6 = thunk_FUN_0287a254(lVar8,uVar5);
      if (lVar6 == 0) {
LAB_02becbe8:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar8,uVar5);
      }
      *plVar7 = lVar6;
                    /* try { // try from 02becbd0 to 02cecbdf has its CatchHandler @ 02becee0 */
      uVar5 = *(undefined8 *)puVar4;
      lVar6 = thunk_FUN_0287a254(lVar8,uVar5);
      if (lVar6 == 0) goto LAB_02becbe8;
    }
    thunk_FUN_028d9024(plVar7,lVar6);
    puVar4 = PTR_DAT_0607b308;
    if (param_1[6] != 0) {
      plVar7 = (long *)(param_1[6] + 0x18);
      lVar8 = *plVar7;
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b308);
                    /* try { // try from 02becc30 to 02cecc47 has its CatchHandler @ 02becef4 */
      System_Action_Int32Enum____ctor_3688300(uVar5,param_1,*(undefined8 *)(*param_1 + 0x1e0),0);
      lVar8 = System_Delegate__Remove_4ef969c(lVar8,uVar5,0);
      if (lVar8 != 0) {
        uVar5 = *(undefined8 *)puVar4;
        lVar6 = thunk_FUN_0287a254(lVar8,uVar5);
                    /* try { // try from 02becc5c to 02cecc63 has its CatchHandler @ 02beced8 */
        if (lVar6 != 0) {
          *plVar7 = lVar6;
          uVar5 = *(undefined8 *)puVar4;
          lVar6 = thunk_FUN_0287a254(lVar8,uVar5);
                    /* try { // try from 02becc78 to 02cecc7f has its CatchHandler @ 02becec8 */
          if (lVar6 != 0) goto code_r0x028c2564;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar8,uVar5);
      }
      *plVar7 = 0;
code_r0x028c2564:
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar7 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

