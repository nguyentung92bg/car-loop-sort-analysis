/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ClampToInt
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClampToInt (int64_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ClampToInt
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClampToInt (int64_t value, const
   MethodInfo* method); */

undefined4 _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClampToInt_2a566e8(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = PTR_DAT_0606f378;
  if ((bRam000000000646e3e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f378);
    bRam000000000646e3e2 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e47b == '\0') {
    FUN_028c25b8(PTR_DAT_0607afd8);
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646e47b = '\x01';
  }
  if (0x7ffffffe < param_1) {
    param_1 = 0x7fffffff;
  }
  uVar2 = (undefined4)param_1;
  if (param_1 < 1) {
    uVar2 = 0;
  }
  return uVar2;
}

