/* IL2CPP: _GameCore.Modules.Race.Scripts.RankIndicator$$Initialize
void _GameCore_Modules_Race_Scripts_RankIndicator__Initialize (_GameCore_Modules_Race_Scripts_RankIndicator_o* __this, int32_t rank, bool mainPlayer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RankIndicator$$Initialize
   void _GameCore_Modules_Race_Scripts_RankIndicator__Initialize
   (_GameCore_Modules_Race_Scripts_RankIndicator_o* __this, int32_t rank, bool mainPlayer, const
   MethodInfo* method); */

void _GameCore_Modules_Race_Scripts_RankIndicator__Initialize_29b9544
               (long *param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  
  uVar1 = param_2 & 0xffffffff;
  (**(code **)(*param_1 + 0x178))(param_1,param_2,*(undefined8 *)(*param_1 + 0x180));
  (**(code **)(*param_1 + 0x188))(param_1,uVar1,*(undefined8 *)(*param_1 + 400));
  (**(code **)(*param_1 + 0x1a8))(param_1,uVar1,param_3 & 1,*(undefined8 *)(*param_1 + 0x1b0));
                    /* WARNING: Could not recover jumptable at 0x02ab95b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x198))(param_1,uVar1,param_3 & 1,*(undefined8 *)(*param_1 + 0x1a0));
  return;
}

