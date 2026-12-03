/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$SetToken
void _GameCore_Scripts_SROptions_SROptions__SetToken (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$SetToken
   void _GameCore_Scripts_SROptions_SROptions__SetToken (_GameCore_Scripts_SROptions_SROptions_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__SetToken_29054b0(long param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646d80c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646d80c = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                                 (**(long **)(*(long *)puVar1 + 0xb8),
                                  *(undefined4 *)(param_1 + 0x3c),0), plVar2 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02a0551c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x508))
              (plVar2,*(undefined4 *)(param_1 + 0x40),*(undefined8 *)(*plVar2 + 0x510));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

