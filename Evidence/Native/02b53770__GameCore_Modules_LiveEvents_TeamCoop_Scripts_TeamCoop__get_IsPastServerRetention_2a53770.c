/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsPastServerRetention
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsPastServerRetention (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsPastServerRetention
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsPastServerRetention
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsPastServerRetention_2a53770
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06072e90;
  if ((bRam000000000646e3c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e3c3 = 1;
  }
  puVar1 = PTR_DAT_06070ff8;
  uStack_38 = 0;
  uVar3 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
  uVar4 = (**(code **)(*param_1 + 0x1f8))(param_1,*(undefined8 *)(*param_1 + 0x200));
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uStack_38 = System_DateTime__op_Subtraction_4e951cc(uVar3,uVar4,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  dVar5 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_38,0);
  uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Now_2a53dc0(param_1);
  uVar4 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
  uStack_38 = System_DateTime__op_Subtraction_4e951cc(uVar3,uVar4,0);
  dVar6 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_38,0);
  return dVar5 * 3.0 <= dVar6;
}

