/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$<GetStartDate>g__PeriodFound|2_0
bool _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions___GetStartDate_g__PeriodFound_2_0 (System_DateTime_o comparisionDateTime, _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions___c__DisplayClass2_0_o* , _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions___c__DisplayClass2_1_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$<GetStartDate>g__PeriodFound|2_0
   bool 
   _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions___GetStartDate_g__PeriodFound_2_0
   (System_DateTime_o comparisionDateTime,
   _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions___c__DisplayClass2_0_o* ,
   _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions___c__DisplayClass2_1_o* , const
   MethodInfo* method); */

uint _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions___GetStartDate_g__PeriodFound_2_0_290e374
               (undefined8 param_1,undefined8 *param_2,int *param_3)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uStack_28;
  
  uStack_28 = param_1;
  if ((bRam000000000646d869 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06072ea0);
    bRam000000000646d869 = 1;
  }
  plVar9 = (long *)*param_2;
  if (plVar9 != (long *)0x0) {
    lVar5 = *plVar9;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072ea0) {
          puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02a0e414;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
                    /* try { // try from 02a0e3f4 to 02b0e3fb has its CatchHandler @ 02a0e454 */
      } while (uVar6 != 0);
    }
                    /* try { // try from 02a0e3fc to 02b0e46b has its CatchHandler @ 02a0e340 */
    puVar4 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06072ea0,0);
LAB_02a0e414:
    lVar5 = (*(code *)*puVar4)(plVar9,puVar4[1]);
    if (lVar5 != 0) {
      if (*(int *)(lVar5 + 0x10) == 2) {
                    /* try { // try from 02a0e46c to 02b0e51f has its CatchHandler @ 02a0e46c
                       catch() { ... } // from try @ 02a0e46c with catch @ 02a0e46c
                       catch() { ... } // from try @ 02a0e528 with catch @ 02a0e46c */
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar2 = System_DateTime__get_Day_4e932b0(&uStack_28,0);
      }
      else if (*(int *)(lVar5 + 0x10) == 1) {
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* catch() { ... } // from try @ 02a0e3f4 with catch @ 02a0e454 */
        iVar2 = System_DateTime__get_DayOfWeek_4e93308(&uStack_28,0);
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar2 = System_DateTime__get_DayOfYear_4e933a0(&uStack_28,0);
      }
      uVar1 = uStack_28;
      if (iVar2 == *param_3) {
        uVar8 = param_2[1];
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar3 = System_DateTime__op_GreaterThanOrEqual_4e95448(uVar8,uVar1,0);
      }
      else {
        uVar3 = 0;
      }
      return uVar3 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

