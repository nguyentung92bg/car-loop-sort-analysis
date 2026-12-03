/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$SetSystemTime
void _Project_Scripts_Backend_Services_TimeService__SetSystemTime (_Project_Scripts_Backend_Services_TimeService_o* __this, System_DateTime_o serverTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$SetSystemTime
   void _Project_Scripts_Backend_Services_TimeService__SetSystemTime
   (_Project_Scripts_Backend_Services_TimeService_o* __this, System_DateTime_o serverTime, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_TimeService__SetSystemTime_2cd96c0
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06075850;
  if ((bRam000000000646f997 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075850);
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646f997 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072e90;
                    /* try { // try from 02dd9724 to 02ed97a3 has its CatchHandler @ 02dd95b4 */
  uVar2 = _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_UseServerTime_296172c(0);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    param_2 = System_DateTime__get_UtcNow_4e937d0(0);
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = System_DateTime__op_Inequality_4e9529c(param_2,uVar3,0);
    if ((uVar2 & 1) != 0) {
      _Project_Scripts_Backend_Services_TimeService__set_SystemTime_2cd93b4(param_1,param_2);
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}

