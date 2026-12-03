/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_IsReadyToIncreaseScore
bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsReadyToIncreaseScore (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_IsReadyToIncreaseScore
   bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsReadyToIncreaseScore
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsReadyToIncreaseScore_2a79dc8
               (long *param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam000000000646e50c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074910);
    bRam000000000646e50c = 1;
  }
  uVar3 = _GameCore_Modules_LiveEvents_Scripts_BaseEvent__get_IsReadyToIncreaseScore_2ae5474
                    (param_1,0);
                    /* try { // try from 02b79e00 to 02c79e0f has its CatchHandler @ 02b79e10 */
                    /* catch() { ... } // from try @ 02b79d1c with catch @ 02b79e10
                       catch() { ... } // from try @ 02b79e00 with catch @ 02b79e10 */
                    /* try { // try from 02b79e14 to 02c79e17 has its CatchHandler @ 02b79e20 */
                    /* try { // try from 02b79e18 to 02c79e23 has its CatchHandler @ 02b79728 */
  if (((uVar3 & 1) == 0) ||
     (uVar3 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340)),
     (uVar3 & 1) != 0)) {
    return false;
                    /* catch() { ... } // from try @ 02b79e14 with catch @ 02b79e20 */
  }
                    /* try { // try from 02b79e30 to 02c79ec3 has its CatchHandler @ 02b79e30
                       catch() { ... } // from try @ 02b79e30 with catch @ 02b79e30
                       catch() { ... } // from try @ 02b7a104 with catch @ 02b79e30
                       catch() { ... } // from try @ 02b7a168 with catch @ 02b79e30
                       catch() { ... } // from try @ 02b7a1c8 with catch @ 02b79e30
                       catch() { ... } // from try @ 02b7a218 with catch @ 02b79e30 */
  iVar1 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  plVar7 = (long *)param_1[4];
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *plVar7;
  uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar3 != 0) {
    piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074910) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar6 + 4) * 0x10 + 0x138);
        goto LAB_02b79ebc;
      }
      uVar3 = uVar3 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar3 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074910,4);
LAB_02b79ebc:
                    /* try { // try from 02b79ec4 to 02c79ec7 has its CatchHandler @ 02b7a198 */
  iVar2 = (*(code *)*puVar4)(plVar7,puVar4[1]);
                    /* try { // try from 02b79ec8 to 02c79ed7 has its CatchHandler @ 02b7a184 */
  return iVar1 < iVar2;
}

