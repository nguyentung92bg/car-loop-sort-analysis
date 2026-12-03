/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$IsBetweenTimeSpan
bool _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsBetweenTimeSpan (System_DateTime_o now, System_DateTime_o startDate, System_DateTime_o finishDate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$IsBetweenTimeSpan
   bool _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsBetweenTimeSpan
   (System_DateTime_o now, System_DateTime_o startDate, System_DateTime_o finishDate, const
   MethodInfo* method); */

bool _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsBetweenTimeSpan_290e094
               (ulong param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  ulong uVar2;
  
  puVar1 = PTR_DAT_06072e90;
                    /* try { // try from 02a0e098 to 02b0e0ab has its CatchHandler @ 02a0e0d0 */
                    /* try { // try from 02a0e0ac to 02b0e0e7 has its CatchHandler @ 02a0e050 */
  if ((bRam000000000646d867 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* catch() { ... } // from try @ 02a0e098 with catch @ 02a0e0d0 */
    bRam000000000646d867 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a0e0e8 to 02b0e19b has its CatchHandler @ 02a0e0e8
                       catch() { ... } // from try @ 02a0e0e8 with catch @ 02a0e0e8
                       catch() { ... } // from try @ 02a0e1a4 with catch @ 02a0e0e8 */
  uVar2 = System_DateTime__op_LessThanOrEqual_4e95370(param_2,param_1,0);
  if ((uVar2 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_06072e90;
    if ((bRam0000000006478f1f & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072e90,param_1,0);
      bRam0000000006478f1f = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    return (param_1 & 0x3fffffffffffffff) <= (param_3 & 0x3fffffffffffffff);
  }
  return false;
}

