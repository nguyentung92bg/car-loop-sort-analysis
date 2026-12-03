/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.GrandLeagueTokenCollectAnimationObject$$OnReset
void _GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueTokenCollectAnimationObject__OnReset (_GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueTokenCollectAnimationObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.GrandLeagueTokenCollectAnimationObject$$OnReset
   void _GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueTokenCollectAnimationObject__OnReset
   (_GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueTokenCollectAnimationObject_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueTokenCollectAnimationObject__OnReset_2b7b128
               (long param_1)

{
  long *plVar1;
  
  if ((bRam000000000646ed87 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646ed87 = 1;
  }
  plVar1 = *(long **)(param_1 + 0x28);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02c7b184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x558))
              (plVar1,**(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
               *(undefined8 *)(*plVar1 + 0x560));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

