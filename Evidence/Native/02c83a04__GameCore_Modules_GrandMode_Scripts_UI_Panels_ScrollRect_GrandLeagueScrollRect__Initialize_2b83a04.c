/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.GrandLeagueScrollRect$$Initialize
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect__Initialize (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.GrandLeagueScrollRect$$Initialize
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect__Initialize
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect__Initialize_2b83a04
               (long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_060724a0;
  if ((bRam000000000646edd0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646edd0 = 1;
  }
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect__Initialize_2900e24
            (param_1,0);
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8();
                    /* WARNING: Could not recover jumptable at 0x02c83a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 600))(0,param_1,uVar2,0,*(undefined8 *)(*param_1 + 0x260));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

