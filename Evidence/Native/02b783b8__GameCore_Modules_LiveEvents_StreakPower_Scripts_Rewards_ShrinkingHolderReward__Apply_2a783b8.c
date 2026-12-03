/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderReward$$Apply
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__Apply (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Rewards.ShrinkingHolderReward$$Apply
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__Apply
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__Apply_2a783b8
               (long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar3 = PTR_DAT_06070f10;
  if ((bRam000000000646e4f1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b970);
    FUN_028c25b8(PTR_DAT_0607b978);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e4f1 = 1;
  }
  _GameCore_Modules_LiveEvents_StreakPower_Scripts_Rewards_ShrinkingHolderReward__WarmUpShaders_2a784a4
            ();
  puVar4 = PTR_DAT_0607b978;
  if ((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
     (lVar6 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x40), lVar6 != 0)) {
    lVar6 = *(long *)(lVar6 + 0x40);
    if (lVar6 == 0) {
      return;
    }
    lVar7 = *(long *)(param_1 + 0x10);
    if (lVar7 != 0) {
      lVar6 = *(long *)(lVar6 + 0x30);
      uVar1 = *(undefined4 *)(lVar7 + 0x10);
      uVar2 = *(undefined4 *)(lVar7 + 0x14);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b970);
      System_Action_object____ctor_3688f8c(uVar5,param_1,*(undefined8 *)puVar4,0);
      puVar4 = PTR_DAT_06075f60;
      puVar3 = PTR_DAT_06075f58;
      if (lVar6 != 0) {
        if ((bRam000000000646dc07 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06075f60,uVar1,uVar2,uVar5,0);
          FUN_028c25b8(PTR_DAT_06075f58);
          bRam000000000646dc07 = 1;
        }
        uStack_50 = 0;
        uStack_48 = 0;
        System_ValueTuple_int__int__object____ctor_3e21460
                  (&uStack_50,uVar1,uVar2,uVar5,*(undefined8 *)puVar3);
        uStack_68 = 0;
        uStack_60 = 0;
        uStack_58 = 0;
        System_Nullable_ValueTuple_int__int__object_____ctor_37d0be4
                  (&uStack_68,uStack_50,uStack_48,*(undefined8 *)puVar4);
        *(undefined8 *)(lVar6 + 0x88) = uStack_58;
        *(undefined8 *)(lVar6 + 0x80) = uStack_60;
        *(undefined8 *)(lVar6 + 0x78) = uStack_68;
        thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x88),0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

