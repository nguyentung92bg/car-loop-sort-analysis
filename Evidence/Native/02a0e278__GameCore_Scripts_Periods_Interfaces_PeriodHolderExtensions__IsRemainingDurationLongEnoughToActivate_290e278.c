/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$IsRemainingDurationLongEnoughToActivate
bool _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsRemainingDurationLongEnoughToActivate (System_DateTime_o now, System_DateTime_o finishDate, System_Nullable_int__o requiredTimeToStart, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$IsRemainingDurationLongEnoughToActivate
   bool 
   _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsRemainingDurationLongEnoughToActivate
   (System_DateTime_o now, System_DateTime_o finishDate, System_Nullable_int__o requiredTimeToStart,
   const MethodInfo* method); */

uint _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsRemainingDurationLongEnoughToActivate_290e278
               (undefined8 param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = param_3;
  uStack_28 = param_2;
  if ((bRam000000000646d865 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
                    /* try { // try from 02a0e2c8 to 02b0e2cf has its CatchHandler @ 02a0e328 */
    FUN_028c25b8(PTR_DAT_06070ff8);
                    /* try { // try from 02a0e2d0 to 02b0e33f has its CatchHandler @ 02a0e214 */
    bRam000000000646d865 = 1;
  }
  puVar2 = PTR_DAT_06070ff8;
  puVar1 = PTR_DAT_0606e3c0;
  if ((param_3 & 0xff) == 0) {
    uVar4 = 1;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = System_DateTime__Subtract_4e94264(&uStack_28,param_1,0);
    iVar3 = System_Nullable_int___get_Value_37d56b4(&uStack_30,*(undefined8 *)puVar1);
                    /* catch() { ... } // from try @ 02a0e2c8 with catch @ 02a0e328 */
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
                    /* try { // try from 02a0e340 to 02b0e3f3 has its CatchHandler @ 02a0e340
                       catch() { ... } // from try @ 02a0e340 with catch @ 02a0e340
                       catch() { ... } // from try @ 02a0e3fc with catch @ 02a0e340 */
    uVar6 = System_TimeSpan__FromSeconds_4eca0dc((double)iVar3,0);
    uVar4 = System_TimeSpan__op_GreaterThan_4eca73c(uVar5,uVar6,0);
  }
  return uVar4 & 1;
}

