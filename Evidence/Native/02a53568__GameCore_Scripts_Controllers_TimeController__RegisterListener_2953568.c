/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$RegisterListener
void _GameCore_Scripts_Controllers_TimeController__RegisterListener (_GameCore_Scripts_Controllers_TimeController_o* __this, System_Action_float__o* action, int32_t sensitivity, bool checkElapsedTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$RegisterListener
   void _GameCore_Scripts_Controllers_TimeController__RegisterListener
   (_GameCore_Scripts_Controllers_TimeController_o* __this, System_Action_float__o* action, int32_t
   sensitivity, bool checkElapsedTime, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_TimeController__RegisterListener_2953568
               (long param_1,long param_2,int param_3,uint param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646db89 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    bRam000000000646db89 = 1;
  }
  puVar1 = PTR_DAT_060739e8;
  if (param_3 == 1) {
    plVar4 = (long *)(param_1 + 0x28);
    lVar2 = *plVar4;
  }
  else {
    plVar4 = (long *)(param_1 + 0x30);
    lVar2 = *plVar4;
  }
  lVar2 = System_Delegate__Combine_4ef94a4(lVar2,param_2,0);
  if (lVar2 != 0) {
    uVar5 = *(undefined8 *)puVar1;
    lVar3 = thunk_FUN_0287a254(lVar2,uVar5);
    if (lVar3 != 0) {
      *plVar4 = lVar3;
      uVar5 = *(undefined8 *)puVar1;
      lVar3 = thunk_FUN_0287a254(lVar2,uVar5);
      if (lVar3 != 0) goto LAB_02a5361c;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar2,uVar5);
  }
  lVar3 = 0;
  *plVar4 = 0;
LAB_02a5361c:
  thunk_FUN_028d9024(plVar4,lVar3);
  if (((param_4 & 1) != 0) && (0.0 < *(float *)(param_1 + 0x48))) {
    if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02a53654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_2 + 0x18))(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x28))
      ;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

