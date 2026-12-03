/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$RemoveRegisteredListenersUnconditionally
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__RemoveRegisteredListenersUnconditionally (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$RemoveRegisteredListenersUnconditionally
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__RemoveRegisteredListenersUnconditionally
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__RemoveRegisteredListenersUnconditionally_2a7ba90
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_0607bab8;
                    /* try { // try from 02b7baa0 to 02c7baa3 has its CatchHandler @ 02b7bab0 */
  if ((bRam000000000646e519 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b7baa0 with catch @ 02b7bab0 */
    FUN_028c25b8(PTR_DAT_0607bab8);
    FUN_028c25b8(PTR_DAT_0607b050);
    bRam000000000646e519 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___RemoveRegisteredListenersUnconditionally_45c49b0
            (param_1,*(undefined8 *)puVar1);
  if (param_1 == (long *)0x0) {
                    /* try { // try from 02b7bb30 to 02c7bbff has its CatchHandler @ 02b7bb30
                       catch() { ... } // from try @ 02b7bb30 with catch @ 02b7bb30
                       catch() { ... } // from try @ 02b7bcf8 with catch @ 02b7bb30
                       catch() { ... } // from try @ 02b7bd3c with catch @ 02b7bb30
                       catch() { ... } // from try @ 02b7bd70 with catch @ 02b7bb30
                       catch() { ... } // from try @ 02b7bda8 with catch @ 02b7bb30 */
    return;
  }
  lVar3 = *param_1;
                    /* try { // try from 02b7bae8 to 02c7bb0f has its CatchHandler @ 02b7bb24 */
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0607b050) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_02b7bb44;
      }
      uVar4 = uVar4 - 1;
                    /* try { // try from 02b7bb10 to 02c7bb1b has its CatchHandler @ 02b7b740 */
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
                    /* try { // try from 02b7bb1c to 02c7bb23 has its CatchHandler @ 02b7bb24 */
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b050,1);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b7bae8 with catch @ 02b7bb24
                       catch(type#2 @ 00000000) { ... } // from try @ 02b7bb1c with catch @ 02b7bb24
                        */
LAB_02b7bb44:
                    /* WARNING: Could not recover jumptable at 0x02b7bb54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

