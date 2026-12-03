/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$TryToSetFirstSessionTime
void _GameCore_Scripts_EventTracking_UserDataController__TryToSetFirstSessionTime (_GameCore_Scripts_EventTracking_UserDataController_o* __this, System_DateTime_o targetTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$TryToSetFirstSessionTime
   void _GameCore_Scripts_EventTracking_UserDataController__TryToSetFirstSessionTime
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, System_DateTime_o targetTime,
   const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_UserDataController__TryToSetFirstSessionTime_2953104
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06072e90;
                    /* try { // try from 02a53118 to 02b5311b has its CatchHandler @ 02a532dc */
  if ((bRam000000000646dad1 & 1) == 0) {
                    /* try { // try from 02a5312c to 02b53133 has its CatchHandler @ 02a532e0 */
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646dad1 = 1;
  }
  lVar2 = *(long *)puVar1;
                    /* try { // try from 02a53148 to 02b5318b has its CatchHandler @ 02a532ec */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  uVar3 = System_DateTime__op_Inequality_4e9529c
                    (param_2,*(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x10),0);
  if ((uVar3 & 1) != 0) {
    lVar2 = *(long *)puVar1;
    uVar4 = *(undefined8 *)(param_1 + 0x30);
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
                    /* try { // try from 02a5318c to 02b53217 has its CatchHandler @ 02a52bd8 */
    uVar3 = System_DateTime__op_Equality_4e95234
                      (uVar4,*(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x10),0);
    if ((uVar3 & 1) == 0) {
      uVar4 = *(undefined8 *)(param_1 + 0x30);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = System_DateTime__op_LessThan_4e95304(param_2,uVar4,0);
      if ((uVar3 & 1) == 0) {
        return;
      }
    }
    *(undefined8 *)(param_1 + 0x30) = param_2;
  }
  return;
}

