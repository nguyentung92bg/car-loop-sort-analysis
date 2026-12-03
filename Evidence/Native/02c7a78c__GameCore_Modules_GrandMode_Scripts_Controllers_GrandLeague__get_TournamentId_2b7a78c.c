/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_TournamentId
int32_t _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_TournamentId (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$get_TournamentId
   int32_t _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_TournamentId
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

ulong _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_TournamentId_2b7a78c
                (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646ede5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060729c0);
    bRam000000000646ede5 = 1;
  }
  puVar2 = PTR_DAT_060729c0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar2,0,0);
  if ((int)uVar3 == 0) {
    lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
    if (((lVar4 == 0) || ((*(uint *)(lVar4 + 0x14) & 0xfffffffe) != 2)) ||
       (*(int *)(lVar4 + 0x50) < 1)) {
      uVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_StreakRemoteInfo_2b7f7a8
                        (param_1);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
      if ((uVar3 & 1) != 0) {
        lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_StreakRemoteInfo_2b7f7a8
                          (param_1);
        if (lVar4 == 0) {
LAB_02c7a8dc:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(char *)(lVar4 + 0x1c) != '\0') {
          lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_StreakRemoteInfo_2b7f7a8
                            (param_1);
          if (lVar4 != 0) {
            if (*(char *)(lVar4 + 0x1c) == '\0') {
              System_ThrowHelper__ThrowInvalidOperationException_InvalidOperation_NoValue_4ed40cc
                        (0,*(undefined8 *)PTR_DAT_0606e3c0);
            }
            return (ulong)*(uint *)(lVar4 + 0x20);
          }
          goto LAB_02c7a8dc;
        }
      }
      uVar3 = 4;
    }
    else {
      lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1)
      ;
      if (lVar4 == 0) goto LAB_02c7a8dc;
      uVar3 = (ulong)*(uint *)(lVar4 + 0x50);
    }
  }
  return uVar3;
}

