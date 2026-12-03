/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_CurrentStage
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Stage_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_CurrentStage (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_CurrentStage
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Stage_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_CurrentStage
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_CurrentStage_2b05d1c
          (undefined8 param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
                    /* try { // try from 02c05d24 to 02d05d37 has its CatchHandler @ 02c06204 */
  if ((bRam000000000646e95f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
                    /* try { // try from 02c05d4c to 02d05d4f has its CatchHandler @ 02c06200 */
    FUN_028c25b8(PTR_DAT_0607dd00);
    bRam000000000646e95f = 1;
  }
                    /* try { // try from 02c05d60 to 02d05d77 has its CatchHandler @ 02c06220 */
  plVar2 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                             (param_1);
  if (plVar2 != (long *)0x0) {
    lVar4 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
                    /* try { // try from 02c05d90 to 02d05daf has its CatchHandler @ 02c061fc */
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074470) {
                    /* try { // try from 02c05dbc to 02d05e03 has its CatchHandler @ 02c06228 */
          puVar3 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02c05dc4;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06074470,0);
LAB_02c05dc4:
    lVar4 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if (lVar4 != 0) {
      lVar4 = *(long *)(lVar4 + 0x50);
      plVar2 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                 (param_1);
      if (plVar2 != (long *)0x0) {
        lVar5 = *plVar2;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
              goto LAB_02c05e3c;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_060743f8,0);
LAB_02c05e3c:
        uVar1 = (*(code *)*puVar3)(plVar2,puVar3[1]);
        if (lVar4 != 0) {
                    /* try { // try from 02c05e4c to 02d05e4f has its CatchHandler @ 02c0624c */
                    /* try { // try from 02c05e68 to 02d05e73 has its CatchHandler @ 02c061c4 */
          if (*(uint *)(lVar4 + 0x18) <= uVar1) {
            System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                      (0,uVar1,*(undefined8 *)PTR_DAT_0607dd00);
          }
          lVar4 = *(long *)(lVar4 + 0x10);
          if (lVar4 != 0) {
            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
              return *(undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

