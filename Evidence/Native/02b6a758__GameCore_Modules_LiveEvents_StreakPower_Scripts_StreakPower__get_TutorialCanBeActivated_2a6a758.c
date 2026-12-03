/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_TutorialCanBeActivated
bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TutorialCanBeActivated (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_TutorialCanBeActivated
   bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TutorialCanBeActivated
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TutorialCanBeActivated_2a6a758
               (long *param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ushort auStack_24 [2];
  
  puVar1 = PTR_DAT_0607b630;
  if ((bRam000000000646e497 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    FUN_028c25b8(PTR_DAT_0607b630);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606d980);
    bRam000000000646e497 = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_TutorialCanBeActivated_45c33b0
                    (param_1,*(undefined8 *)puVar1);
  if ((uVar4 & 1) == 0) {
    iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (((iVar3 == 2) && (param_1[4] != 0)) && (lVar5 = *(long *)(param_1[4] + 0x58), lVar5 != 0)) {
      auStack_24[0] = 0;
      System_Nullable_bool____ctor_37d1534
                (auStack_24,*(undefined1 *)(lVar5 + 0x10),*(undefined8 *)PTR_DAT_0606d980);
      bVar2 = 0xff < auStack_24[0];
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

