/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$LateUpdate
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__LateUpdate (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$LateUpdate
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__LateUpdate
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__LateUpdate_2bca774
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_0606d950;
  if ((bRam000000000646f065 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    bRam000000000646f065 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Application__get_isPlaying_582f620(0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem_2bca69c
                    (param_1);
  if (lVar3 != 0) {
    uVar2 = UnityEngine_ParticleSystem__get_isStopped_58c4b20(lVar3,0);
    if ((uVar2 & 1) != 0) {
      return;
    }
    lVar3 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem_2bca69c
                      (param_1);
    UnityEngine_Time__get_unscaledDeltaTime_58713f0(0);
    if (lVar3 != 0) {
      UnityEngine_ParticleSystem__Simulate_58c4fb0(lVar3,0,0,1,0);
                    /* WARNING: Could not recover jumptable at 0x02cca830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x2f8))(param_1,*(undefined8 *)(*param_1 + 0x300));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

