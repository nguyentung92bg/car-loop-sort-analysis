/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$get_ServerTime
int64_t _Project_Scripts_Backend_Services_TournamentService__get_ServerTime (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$get_ServerTime
   int64_t _Project_Scripts_Backend_Services_TournamentService__get_ServerTime
   (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TournamentService__get_ServerTime_2cdac04(void)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  float fVar4;
  
  puVar2 = PTR_DAT_0607d9e0;
  if ((bRam000000000646f9a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9e0);
    bRam000000000646f9a5 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_0607d9e0;
  if ((bRam000000000646f308 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9e0);
    bRam000000000646f308 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = **(long **)(lVar3 + 0xb8);
  if (lVar3 != 0) {
    fVar4 = (float)UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
    if (*(long *)(lVar3 + 0x20) != 0) {
      fVar4 = fVar4 - *(float *)(lVar3 + 0x30);
      lVar1 = -0x8000000000000000;
      if (fVar4 != INFINITY) {
        lVar1 = (long)fVar4;
      }
      return lVar1 + *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

