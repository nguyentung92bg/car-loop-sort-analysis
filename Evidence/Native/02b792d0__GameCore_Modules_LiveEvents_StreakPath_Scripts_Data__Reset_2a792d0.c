/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$Reset
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__Reset (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$Reset
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__Reset
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__Reset_2a792d0(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646e503 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba20);
    FUN_028c25b8(PTR_DAT_06074910);
                    /* try { // try from 02b79300 to 02c79307 has its CatchHandler @ 02b79410 */
                    /* try { // try from 02b79308 to 02c793af has its CatchHandler @ 02b790e4 */
    FUN_028c25b8(PTR_DAT_0607ae28);
    FUN_028c25b8(PTR_DAT_0606e3c8);
    bRam000000000646e503 = 1;
  }
  puVar3 = PTR_DAT_0607ba20;
  puVar1 = PTR_DAT_06074910;
  if ((char)param_1[0xf] != '\0') {
    lVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__get_EventId_2a790bc(param_1);
    param_1[0x11] = lVar4;
  }
  puVar2 = PTR_DAT_0607ae28;
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object___Reset_45c30cc
            (param_1,*(undefined8 *)puVar3);
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar5 = (undefined8 *)(lVar4 + (long)(*piVar7 + 0xf) * 0x10 + 0x138);
        goto LAB_02b793a8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xf);
LAB_02b793a8:
                    /* try { // try from 02b793b0 to 02c793b7 has its CatchHandler @ 02b793f4 */
  (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
                    /* try { // try from 02b793c8 to 02c793d3 has its CatchHandler @ 02b793f0 */
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                    /* catch() { ... } // from try @ 02b793b0 with catch @ 02b793f4 */
                    /* catch() { ... } // from try @ 02b79170 with catch @ 02b793f8 */
                    /* catch() { ... } // from try @ 02b79178 with catch @ 02b793fc */
        puVar5 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02b79400;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
                    /* try { // try from 02b793e8 to 02c793eb has its CatchHandler @ 02b79410 */
                    /* try { // try from 02b793ec to 02c793ef has its CatchHandler @ 02b79408 */
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
                    /* catch() { ... } // from try @ 02b793c8 with catch @ 02b793f0
                       try { // try from 02b793f0 to 02c79427 has its CatchHandler @ 02b790e4 */
LAB_02b79400:
                    /* catch() { ... } // from try @ 02b7914c with catch @ 02b79400 */
                    /* catch() { ... } // from try @ 02b79274 with catch @ 02b79404 */
                    /* catch() { ... } // from try @ 02b79144 with catch @ 02b79408
                       catch() { ... } // from try @ 02b793ec with catch @ 02b79408 */
  lVar4 = (*(code *)*puVar5)(param_1,puVar5[1]);
                    /* catch() { ... } // from try @ 02b79198 with catch @ 02b7940c */
  if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 02b79300 with catch @ 02b79410
                       catch() { ... } // from try @ 02b793e8 with catch @ 02b79410 */
    _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData__Reset_2bb349c(lVar4,0);
    param_1[0xd] = 0;
    *(undefined4 *)((long)param_1 + 100) = 0;
    *(undefined1 *)((long)param_1 + 0x5c) = 0;
                    /* try { // try from 02b79428 to 02c7943f has its CatchHandler @ 02b7951c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

