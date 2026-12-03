/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsNextRunDue
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsNextRunDue (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsNextRunDue
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsNextRunDue
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsNextRunDue_2a53a90(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06072460;
  if ((bRam000000000646e3bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e3bf = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uStack_30 = 0;
  uStack_28 = 0;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    plVar5 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetAvailableConfig_2ae7908
                               (**(long **)(*(long *)puVar2 + 0xb8),param_1,0,0,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar6 = UnityEngine_Object__op_Implicit_586c418(plVar5,0);
    if ((uVar6 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      if (plVar5 == (long *)0x0) goto LAB_02b53bc8;
      uVar6 = (**(code **)(*plVar5 + 0x1d8))
                        (plVar5,&uStack_28,&uStack_30,0,*(undefined8 *)(*plVar5 + 0x1e0));
      uVar3 = uStack_28;
      uVar4 = 0;
      if ((uVar6 & 1) != 0) {
        uVar7 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06072e90);
        }
        uVar4 = System_DateTime__op_GreaterThanOrEqual_4e95448(uVar3,uVar7,0);
      }
    }
    return uVar4 & 1;
  }
LAB_02b53bc8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

