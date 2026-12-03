/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.RewardView$$get_RewardObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_RewardObject (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.RewardView$$get_RewardObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_RewardObject
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView__get_RewardObject_2b09174
          (long param_1)

{
  long lVar1;
  
  if ((bRam000000000646e987 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607be38);
    FUN_028c25b8(PTR_DAT_0607be40);
    bRam000000000646e987 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x90);
  if ((lVar1 == 0) || (*(int *)(lVar1 + 0x18) < 1)) {
    return 0;
  }
  if (*(int *)(lVar1 + 0x18) == 0) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,0,*(undefined8 *)PTR_DAT_0607be40);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0x18) != 0) {
      return *(undefined8 *)(lVar1 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

