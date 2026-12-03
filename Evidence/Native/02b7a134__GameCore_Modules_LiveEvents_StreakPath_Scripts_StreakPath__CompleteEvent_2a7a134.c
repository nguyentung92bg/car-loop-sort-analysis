/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$CompleteEvent
bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CompleteEvent (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$CompleteEvent
   bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CompleteEvent
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CompleteEvent_2a7a134(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
                    /* try { // try from 02b7a13c to 02c7a143 has its CatchHandler @ 02b7a16c */
  if ((bRam000000000646e50f & 1) == 0) {
                    /* try { // try from 02b7a154 to 02c7a15f has its CatchHandler @ 02b7a168 */
    FUN_028c25b8(PTR_DAT_0607b9d0);
    FUN_028c25b8(PTR_DAT_06072e98);
                    /* try { // try from 02b7a164 to 02c7a167 has its CatchHandler @ 02b7a18c */
                    /* catch() { ... } // from try @ 02b7a154 with catch @ 02b7a168
                       try { // try from 02b7a168 to 02c7a1af has its CatchHandler @ 02b79e30 */
                    /* catch() { ... } // from try @ 02b7a13c with catch @ 02b7a16c */
    FUN_028c25b8(PTR_DAT_0607ba50);
                    /* catch() { ... } // from try @ 02b79ef4 with catch @ 02b7a170 */
                    /* catch() { ... } // from try @ 02b7a0fc with catch @ 02b7a174 */
                    /* catch() { ... } // from try @ 02b7a0f4 with catch @ 02b7a178 */
    FUN_028c25b8(PTR_DAT_06074910);
                    /* catch() { ... } // from try @ 02b79f18 with catch @ 02b7a17c */
                    /* catch() { ... } // from try @ 02b79ef8 with catch @ 02b7a180 */
    bRam000000000646e50f = 1;
  }
                    /* catch() { ... } // from try @ 02b79ec8 with catch @ 02b7a184 */
                    /* catch() { ... } // from try @ 02b7a0e4 with catch @ 02b7a188 */
                    /* catch() { ... } // from try @ 02b7a164 with catch @ 02b7a18c */
  if ((bRam000000000646e508 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b7a0b4 with catch @ 02b7a190 */
                    /* catch() { ... } // from try @ 02b79f38 with catch @ 02b7a194 */
                    /* catch() { ... } // from try @ 02b79ec4 with catch @ 02b7a198
                       catch() { ... } // from try @ 02b7a014 with catch @ 02b7a198 */
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  plVar6 = (long *)param_1[4];
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02b7a1b0 to 02c7a1c7 has its CatchHandler @ 02b7a210 */
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
                    /* try { // try from 02b7a1c8 to 02c7a1ff has its CatchHandler @ 02b79e30 */
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06074910) {
                    /* try { // try from 02b7a200 to 02c7a20f has its CatchHandler @ 02b7a210 */
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
        goto LAB_02b7a204;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06074910,2);
LAB_02b7a204:
  uVar4 = (*(code *)*puVar2)(plVar6,puVar2[1]);
                    /* catch() { ... } // from try @ 02b7a1b0 with catch @ 02b7a210
                       catch() { ... } // from try @ 02b7a200 with catch @ 02b7a210 */
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 02b7a214 to 02c7a217 has its CatchHandler @ 02b7a220 */
                    /* try { // try from 02b7a218 to 02c7a223 has its CatchHandler @ 02b79e30 */
                    /* catch() { ... } // from try @ 02b7a214 with catch @ 02b7a220 */
    plVar6 = (long *)_GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                               (param_1,*(undefined8 *)PTR_DAT_0607b9d0);
    if (plVar6 == (long *)0x0) {
      return 0;
    }
    lVar3 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06072e98) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 7) * 0x10 + 0x138);
          goto LAB_02b7a288;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06072e98,7);
LAB_02b7a288:
    uVar4 = (*(code *)*puVar2)(plVar6,puVar2[1]);
    if ((uVar4 & 1) == 0) {
      return 0;
    }
  }
  puVar1 = PTR_DAT_0607ba50;
  (**(code **)(*param_1 + 0x2d8))(0,param_1,*(undefined8 *)(*param_1 + 0x2e0));
  (**(code **)(*param_1 + 0x448))(param_1,3,*(undefined8 *)(*param_1 + 0x450));
  (**(code **)(*param_1 + 0x4d8))(param_1,*(undefined8 *)(*param_1 + 0x4e0));
  lVar3 = thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
  if (lVar3 == 0) {
    (**(code **)(*param_1 + 0x548))(param_1,*(undefined8 *)(*param_1 + 0x550));
  }
  return 1;
}

