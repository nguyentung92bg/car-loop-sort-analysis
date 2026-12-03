/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_IsInteractable
bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsInteractable (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_IsInteractable
   bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsInteractable
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsInteractable_2b240b0
          (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0607e3c8;
  if ((bRam000000000646ea8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3c8);
    bRam000000000646ea8c = 1;
  }
  uVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_IsInteractable_45c34f4
                    (param_1,*(undefined8 *)puVar1);
  if ((uVar2 & 1) != 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x02c2411c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*param_1 + 0x878))(param_1,*(undefined8 *)(*param_1 + 0x880));
  return uVar3;
}

