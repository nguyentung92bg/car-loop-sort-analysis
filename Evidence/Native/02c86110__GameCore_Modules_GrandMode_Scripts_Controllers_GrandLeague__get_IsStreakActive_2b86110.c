/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_IsStreakActive
bool _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_IsStreakActive (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_IsStreakActive
   bool _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_IsStreakActive
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_IsStreakActive_2b86110
               (undefined8 param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  
                    /* try { // try from 02c86120 to 02d861eb has its CatchHandler @ 02c85d6c */
  if ((bRam000000000646edfb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060745d8);
    FUN_028c25b8(PTR_DAT_0606e3c8);
    bRam000000000646edfb = 1;
  }
  lVar1 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
  if (lVar1 == 0) {
    return false;
  }
  if (*(int *)(lVar1 + 0x14) == 2) {
    lVar1 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
    if (lVar1 == 0) {
      return false;
    }
    if (*(long *)(lVar1 + 0x80) != 0) {
      auVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRemainingSeconds_2b7bf30
                         (param_1);
      return 0 < auVar2._8_8_ && (auVar2._0_8_ & 0xff) != 0;
    }
  }
  return false;
}

