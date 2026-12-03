/* IL2CPP: _GameCore.Scripts.Periods.StartDate$$get_Milestone
System_DateTime_o _GameCore_Scripts_Periods_StartDate__get_Milestone (_GameCore_Scripts_Periods_StartDate_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Periods.StartDate$$get_Milestone
   System_DateTime_o _GameCore_Scripts_Periods_StartDate__get_Milestone
   (_GameCore_Scripts_Periods_StartDate_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Periods_StartDate__get_Milestone_290d210(long param_1)

{
  long lVar1;
  undefined8 uStack_8;
  
  if ((*(long *)(param_1 + 0x18) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_1 + 0x18) + 0x10), lVar1 != 0)) {
    uStack_8 = 0;
                    /* try { // try from 02a0d248 to 02b0d25f has its CatchHandler @ 02a0d994 */
    System_DateTime___ctor_4e90fe4
              (&uStack_8,*(undefined4 *)(lVar1 + 0x10),*(undefined4 *)(lVar1 + 0x14),
               *(undefined4 *)(lVar1 + 0x18),*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),0,*(undefined4 *)(param_1 + 0x10),0);
    return uStack_8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

