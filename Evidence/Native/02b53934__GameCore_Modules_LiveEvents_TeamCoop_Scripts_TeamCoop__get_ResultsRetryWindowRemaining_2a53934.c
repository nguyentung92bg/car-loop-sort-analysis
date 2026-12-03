/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_ResultsRetryWindowRemaining
float _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_ResultsRetryWindowRemaining (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_ResultsRetryWindowRemaining
   float _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_ResultsRetryWindowRemaining
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_ResultsRetryWindowRemaining_2a53934
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  double dVar6;
  undefined8 uStack_38;
  ulong uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646e3be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06075588);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e3be = 1;
  }
  uStack_38 = 0;
  lVar5 = *(long *)(param_1 + 0x20);
  if (lVar5 != 0) {
    uStack_28 = *(undefined8 *)(lVar5 + 0xa0);
    uStack_30 = *(ulong *)(lVar5 + 0x98);
    if ((uStack_30 & 0xff) == 0) {
      return 600.0;
    }
    if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) != 0) {
      uVar3 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
      puVar2 = PTR_DAT_06072e90;
      puVar1 = PTR_DAT_06070ff8;
      lVar5 = *(long *)(param_1 + 0x20);
      if (lVar5 != 0) {
        uStack_28 = *(undefined8 *)(lVar5 + 0xa0);
        uStack_30 = *(ulong *)(lVar5 + 0x98);
        uVar4 = System_Nullable_DateTime___get_Value_37d2ee4
                          (&uStack_30,*(undefined8 *)PTR_DAT_06075588);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uStack_38 = System_DateTime__op_Subtraction_4e951cc(uVar3,uVar4,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        dVar6 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_38,0);
        return 600.0 - (float)dVar6;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

