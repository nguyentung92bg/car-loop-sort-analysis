/* IL2CPP: _GameCore.Modules.Race.Scripts.RaceRewards$$GetReward
_GameCore_Modules_Race_Scripts_Rewards_o* _GameCore_Modules_Race_Scripts_RaceRewards__GetReward (_GameCore_Modules_Race_Scripts_RaceRewards_o* __this, int64_t seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RaceRewards$$GetReward
   _GameCore_Modules_Race_Scripts_Rewards_o* _GameCore_Modules_Race_Scripts_RaceRewards__GetReward
   (_GameCore_Modules_Race_Scripts_RaceRewards_o* __this, int64_t seconds, const MethodInfo*
   method); */

long _GameCore_Modules_Race_Scripts_RaceRewards__GetReward_29b85fc(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 == 0) {
LAB_02ab8664:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *(long *)(lVar2 + 0x18);
  if (lVar4 == 0) {
    lVar2 = 0;
  }
  else {
    iVar3 = (int)lVar4;
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        lVar1 = *(long *)(lVar2 + (long)iVar5 * 8 + 0x20);
        if (lVar1 == 0) goto LAB_02ab8664;
        if (*(int *)(lVar1 + 0x10) <= param_2) {
          return lVar1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar3 != iVar5);
    }
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar2 = *(long *)(lVar2 + ((lVar4 << 0x20) + -0x100000000 >> 0x1d) + 0x20);
  }
  return lVar2;
}

