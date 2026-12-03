/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$get_CurrentTime
System_DateTime_o _GameCore_Scripts_Controllers_TimeController__get_CurrentTime (_GameCore_Scripts_Controllers_TimeController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$get_CurrentTime
   System_DateTime_o _GameCore_Scripts_Controllers_TimeController__get_CurrentTime
   (_GameCore_Scripts_Controllers_TimeController_o* __this, const MethodInfo* method); */

ulong _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646db85 & 1) == 0) {
                    /* try { // try from 02a65854 to 02b6587b has its CatchHandler @ 02a65984 */
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646db85 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
                    /* try { // try from 02a65888 to 02b658b7 has its CatchHandler @ 02a65990 */
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if ((lVar2 == 0) ||
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073320),
     lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = 0;
  if ((bRam000000000646f993 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90,0);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646f993 = 1;
    uVar4 = extraout_x1;
  }
  if (*(char *)(lVar2 + 0x40) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
      uVar4 = extraout_x1_00;
    }
    puVar1 = PTR_DAT_06072e90;
    if ((bRam0000000006478f22 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072e90,uVar4);
      bRam0000000006478f22 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar2 = thunk_FUN_028b3044();
    return lVar2 + 0x701ce1722770000U | 0x4000000000000000;
  }
  uVar5 = *(ulong *)(lVar2 + 0x10);
  if (*(char *)(lVar2 + 0x58) == '\0') {
    if (*(long *)(lVar2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = System_Diagnostics_Stopwatch__get_Elapsed_54e9ab4(*(long *)(lVar2 + 0x30),0);
    uVar6 = *(undefined8 *)(lVar2 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ff8);
    }
    lVar2 = System_TimeSpan__op_Subtraction_4eca63c(uVar4,uVar6,0);
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
  }
  else {
    uVar4 = *(undefined8 *)(lVar2 + 0x50);
    uVar6 = *(undefined8 *)(lVar2 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_TimeSpan__op_Subtraction_4eca63c(uVar4,uVar6,0);
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    uVar5 = System_DateTime__op_Addition_4e94fd4(uVar5,uVar4,0);
    lVar2 = _Project_Scripts_Backend_Services_TimeService__GetPausedDuration_2cd92d4(lVar2);
  }
  puVar1 = PTR_DAT_06072e90;
  if ((bRam0000000006478f17 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90,lVar2,0);
    bRam0000000006478f17 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = uVar5 & 0x3fffffffffffffff;
  if ((-lVar2 == uVar7 || (long)-uVar7 < lVar2) && (lVar2 <= (long)(0x2bca2875f4373fff - uVar7))) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    return uVar7 + lVar2 | uVar5 & 0xc000000000000000;
  }
  thunk_FUN_0284d920(PTR_DAT_06080a00);
  uVar4 = thunk_FUN_0287a350();
  uVar6 = thunk_FUN_0284d920(PTR_DAT_060a6080);
  uVar3 = thunk_FUN_0284d920(PTR_DAT_060ab710);
  System_ArgumentOutOfRangeException___ctor_4e26ce4(uVar4,uVar6,uVar3,0);
  uVar6 = thunk_FUN_0284d920(PTR_DAT_060ab7f0);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar4,uVar6);
}

