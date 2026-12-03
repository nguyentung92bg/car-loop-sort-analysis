/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderReward$$WarmUpShaders
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__WarmUpShaders (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderReward$$WarmUpShaders
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__WarmUpShaders
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__WarmUpShaders_2a784a4
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_DAT_0607b980;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e4f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607b988);
    FUN_028c25b8(PTR_DAT_0607b980);
    FUN_028c25b8(PTR_DAT_0607b990);
    bRam000000000646e4f4 = 1;
  }
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
  if ((uVar3 & 1) != 0) {
    uVar5 = UnityEngine_Resources__Load_object__31ec280
                      (*(undefined8 *)PTR_DAT_0607b990,*(undefined8 *)PTR_DAT_0607b988);
    **(undefined8 **)(*(long *)puVar2 + 0xb8) = uVar5;
    thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar2 + 0xb8),uVar5);
  }
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uVar3 = UnityEngine_ShaderVariantCollection__get_isWarmedUp_586f898
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    if ((uVar3 & 1) != 0) {
      return;
    }
    lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar4 != 0) {
      if (pcRam00000000064809b8 == (code *)0x0) {
        pcRam00000000064809b8 = (code *)FUN_028c257c(&UNK_012b19bd);
      }
                    /* WARNING: Could not recover jumptable at 0x0596f90c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064809b8)(lVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

