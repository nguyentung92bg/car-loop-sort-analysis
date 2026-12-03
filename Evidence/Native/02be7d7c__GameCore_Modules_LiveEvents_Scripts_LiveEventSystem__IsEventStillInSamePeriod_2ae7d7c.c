/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$IsEventStillInSamePeriod
bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsEventStillInSamePeriod (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, System_DateTime_o now, System_Nullable_DateTime__o previousPeriodFinishDate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$IsEventStillInSamePeriod
   bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsEventStillInSamePeriod
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, System_DateTime_o now,
   System_Nullable_DateTime__o previousPeriodFinishDate, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsEventStillInSamePeriod_2ae7d7c
               (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  double dVar5;
  undefined8 uStack_38;
  ulong uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = param_3;
  uStack_28 = param_4;
  if ((bRam000000000646e866 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06075588);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e866 = 1;
  }
  puVar2 = PTR_DAT_06072e90;
  puVar1 = PTR_DAT_06070ff8;
  uStack_38 = 0;
  if ((param_3 & 0xff) == 0) {
    bVar3 = true;
  }
  else {
    uVar4 = System_Nullable_DateTime___get_Value_37d2ee4(&uStack_30,*(undefined8 *)PTR_DAT_06075588)
    ;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uStack_38 = System_DateTime__op_Subtraction_4e951cc(param_2,uVar4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    dVar5 = (double)System_TimeSpan__get_TotalHours_4ec9b40(&uStack_38,0);
    bVar3 = dVar5 < 0.0;
  }
  return bVar3;
}

