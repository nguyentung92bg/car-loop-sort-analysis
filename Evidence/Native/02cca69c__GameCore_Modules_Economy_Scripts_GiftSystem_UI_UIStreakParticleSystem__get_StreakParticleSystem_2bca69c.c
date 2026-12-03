/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$get_StreakParticleSystem
UnityEngine_ParticleSystem_o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$get_StreakParticleSystem
   UnityEngine_ParticleSystem_o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem_2bca69c
          (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646f064 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081e40);
    FUN_028c25b8(PTR_DAT_06070da0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f064 = 1;
  }
  puVar4 = (undefined8 *)(param_1 + 0xd8);
  uVar5 = *puVar4;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) == 0) {
    uVar5 = UnityEngine_Component__GetComponent_object__3103db0
                      (param_1,*(undefined8 *)PTR_DAT_06070da0);
    *(undefined8 *)(param_1 + 0xd8) = uVar5;
    thunk_FUN_028d9024(puVar4,uVar5);
    lVar3 = UnityEngine_Component__GetComponent_object__3103db0
                      (param_1,*(undefined8 *)PTR_DAT_06081e40);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Renderer__set_enabled_5842d98(lVar3,0,0);
  }
  return *puVar4;
}

