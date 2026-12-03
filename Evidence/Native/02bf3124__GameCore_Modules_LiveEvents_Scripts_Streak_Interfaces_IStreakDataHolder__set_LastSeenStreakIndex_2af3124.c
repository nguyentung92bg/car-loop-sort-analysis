/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakDataHolder$$set_LastSeenStreakIndex
void _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakDataHolder__set_LastSeenStreakIndex (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakDataHolder_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Streak.Interfaces.IStreakDataHolder$$set_LastSeenStreakIndex
   void 
   _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakDataHolder__set_LastSeenStreakIndex
   (_GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakDataHolder_o* __this, int32_t
   value, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_Streak_Interfaces_IStreakDataHolder__set_LastSeenStreakIndex_2af3124
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_0607b660;
  if ((bRam000000000646e8d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b660);
    bRam000000000646e8d1 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_02bf31ac;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf31ac:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x14) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

