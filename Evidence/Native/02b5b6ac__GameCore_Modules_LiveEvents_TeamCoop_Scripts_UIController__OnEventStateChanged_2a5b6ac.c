/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UIController$$OnEventStateChanged
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController__OnEventStateChanged (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UIController$$OnEventStateChanged
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController__OnEventStateChanged
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController_o* __this, int32_t state, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UIController__OnEventStateChanged_2a5b6ac
               (long *param_1,int param_2)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  long lVar5;
  
  if ((bRam000000000646e40f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e40f = 1;
  }
  if (param_2 - 1U < 2) {
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
LAB_02b5b850:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = *(undefined8 *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x1e8);
    uVar3 = *(undefined8 *)(*param_1 + 0x1f0);
LAB_02b5b768:
                    /* WARNING: Could not recover jumptable at 0x02b5b774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uVar3);
    return;
  }
  if (param_2 == 3) {
    uVar3 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar1 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar1 & 1) != 0) {
      plVar2 = (long *)(**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
      lVar5 = *(long *)PTR_DAT_06072e18;
      lVar4 = *(long *)(lVar5 + 0x38);
      if (lVar4 == 0) {
        FUN_028afdac(lVar5);
        lVar4 = *(long *)(lVar5 + 0x38);
      }
      lVar4 = *(long *)(lVar4 + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_028afd50();
      }
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_028afd50();
      }
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b5b840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x328))
                  (plVar2,**(undefined8 **)(lVar4 + 0xb8),*(undefined8 *)(*plVar2 + 0x330));
        return;
      }
      goto LAB_02b5b850;
    }
  }
  else if (param_2 == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x208);
    uVar3 = *(undefined8 *)(*param_1 + 0x210);
    goto LAB_02b5b768;
  }
  return;
}

