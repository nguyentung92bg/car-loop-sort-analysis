/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_Score
int32_t _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Score (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_Score
   int32_t _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Score
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Score_2b8514c(undefined8 param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c();
  uVar1 = 0;
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x14) == 2) {
      lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1)
      ;
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = *(undefined4 *)(lVar2 + 0x34);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

