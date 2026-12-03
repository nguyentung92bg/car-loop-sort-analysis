/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$OnDisable
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__OnDisable (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$OnDisable
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__OnDisable
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__OnDisable_2a92b3c(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  
                    /* try { // try from 02b92b40 to 02c92c33 has its CatchHandler @ 02b92b40
                       catch() { ... } // from try @ 02b92b40 with catch @ 02b92b40
                       catch() { ... } // from try @ 02b92f70 with catch @ 02b92b40
                       catch() { ... } // from try @ 02b92ffc with catch @ 02b92b40
                       catch() { ... } // from try @ 02b93090 with catch @ 02b92b40
                       catch() { ... } // from try @ 02b930dc with catch @ 02b92b40
                       catch() { ... } // from try @ 02b9310c with catch @ 02b92b40
                       catch() { ... } // from try @ 02b9315c with catch @ 02b92b40 */
  if ((bRam000000000646e5b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfa8);
    FUN_028c25b8(PTR_DAT_0607bfb0);
    FUN_028c25b8(PTR_DAT_06075638);
    bRam000000000646e5b7 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnDisable_2aed270(param_1,0);
  plVar4 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__get_RaceEvent_2a928b4
                             (param_1);
  puVar3 = PTR_DAT_0607bfb0;
  puVar2 = PTR_DAT_0607bfa8;
  puVar1 = PTR_DAT_06075638;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *plVar4;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06075638) {
        puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 0xc) * 0x10 + 0x138);
        goto LAB_02b92c0c;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06075638,0xc);
LAB_02b92c0c:
  uVar6 = (*(code *)*puVar5)(plVar4,puVar5[1]);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02b92c34 to 02c92c3b has its CatchHandler @ 02b9300c */
  System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)puVar3,0);
  lVar9 = System_Delegate__Remove_4ef969c(uVar6,uVar7,0);
  lVar12 = *(long *)puVar1;
  if (lVar9 == 0) {
    lVar8 = 0;
  }
  else {
                    /* try { // try from 02b92c54 to 02c92c5b has its CatchHandler @ 02b93054 */
    uVar6 = *(undefined8 *)puVar2;
    lVar8 = thunk_FUN_0287a254(lVar9,uVar6);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b92c74 to 02c92c93 has its CatchHandler @ 02b93010 */
      FUN_028c2bcc(lVar9,uVar6);
    }
  }
  lVar9 = *plVar4;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar12) {
                    /* try { // try from 02b92cbc to 02c92cbf has its CatchHandler @ 02b93008 */
                    /* try { // try from 02b92cc0 to 02c92cd7 has its CatchHandler @ 02b93018 */
        puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 0xd) * 0x10 + 0x138);
        goto LAB_02b92ccc;
      }
      uVar10 = uVar10 - 1;
                    /* try { // try from 02b92ca0 to 02c92ca7 has its CatchHandler @ 02b93004 */
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar4,lVar12,0xd);
LAB_02b92ccc:
                    /* try { // try from 02b92cdc to 02c92ce7 has its CatchHandler @ 02b93014 */
                    /* WARNING: Could not recover jumptable at 0x02b92ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(plVar4,lVar8,puVar5[1]);
  return;
}

