/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_IsStreakBased
bool _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_IsStreakBased (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_IsStreakBased
   bool _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_IsStreakBased
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_IsStreakBased_2b7d7a8(void)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c();
  bVar1 = false;
  if (lVar2 != 0) {
    bVar1 = *(long *)(lVar2 + 0x80) != 0;
  }
  return bVar1;
}

