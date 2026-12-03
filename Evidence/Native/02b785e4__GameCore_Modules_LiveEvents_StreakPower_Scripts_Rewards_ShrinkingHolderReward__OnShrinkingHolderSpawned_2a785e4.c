/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderReward$$OnShrinkingHolderSpawned
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__OnShrinkingHolderSpawned (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward_o* __this, _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderReward$$OnShrinkingHolderSpawned
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__OnShrinkingHolderSpawned
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward_o* __this,
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* holder, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__OnShrinkingHolderSpawned_2a785e4
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e4f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e4f2 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar3 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if ((uVar3 & 1) != 0) {
      return;
    }
    plVar5 = (long *)(param_1 + 0x18);
    *plVar5 = param_2;
    thunk_FUN_028d9024(plVar5,param_2);
    lVar4 = *plVar5;
    if (lVar4 != 0) {
      uVar2 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar2,0,0);
      lVar4 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      if (lVar4 != 0) {
        if (pcRam0000000006480e40 == (code *)0x0) {
          pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
        }
        (*pcRam0000000006480e40)(lVar4,&stack0xffffffffffffffd0);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

