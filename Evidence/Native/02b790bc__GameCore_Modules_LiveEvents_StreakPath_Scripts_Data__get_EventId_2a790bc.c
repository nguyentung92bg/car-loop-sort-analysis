/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$get_EventId
int64_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__get_EventId (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Data$$get_EventId
   int64_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__get_EventId
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Data_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__get_EventId_2a790bc(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e500 & 1) == 0) {
                    /* try { // try from 02b790e4 to 02c79143 has its CatchHandler @ 02b790e4
                       catch() { ... } // from try @ 02b790e4 with catch @ 02b790e4
                       catch() { ... } // from try @ 02b79308 with catch @ 02b790e4
                       catch() { ... } // from try @ 02b793f0 with catch @ 02b790e4
                       catch() { ... } // from try @ 02b79440 with catch @ 02b790e4
                       catch() { ... } // from try @ 02b79524 with catch @ 02b790e4 */
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e500 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300(uVar4,0)
  ;
  lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                    (*(undefined8 *)(param_1 + 0x28),0);
  return lVar3 + lVar2;
}

