/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$Disable
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__Disable (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$Disable
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__Disable
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__Disable_2abd180(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646e72e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a48);
    FUN_028c25b8(PTR_DAT_0607ca58);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607ca50);
    bRam000000000646e72e = 1;
  }
  puVar3 = PTR_DAT_0607ca50;
  puVar2 = PTR_DAT_06072a48;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0xd8);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_Int32Enum____ctor_3688300(uVar5,param_1,*(undefined8 *)puVar3,0);
  lVar4 = System_Delegate__Remove_4ef969c(uVar8,uVar5,0);
  if (lVar4 == 0) {
    lVar6 = 0;
    plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xd8);
    *plVar9 = 0;
  }
  else {
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
    plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xd8);
    *plVar9 = lVar6;
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  puVar1 = PTR_DAT_0607ca58;
  thunk_FUN_028d9024(plVar9,lVar6);
  lVar4 = *(long *)puVar1;
  if ((bRam00000000064763c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b308);
    FUN_028c25b8(PTR_DAT_06072a68);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam00000000064763c1 = 1;
  }
  puVar1 = PTR_DAT_0607b308;
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar9 = (long *)(param_1[4] + 0x18);
  lVar6 = *plVar9;
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b308);
  System_Action_Int32Enum____ctor_3688300(uVar5,param_1,*(undefined8 *)(*param_1 + 400),0);
  lVar6 = System_Delegate__Remove_4ef969c(lVar6,uVar5,0);
  if (lVar6 == 0) {
    lVar7 = 0;
    *plVar9 = 0;
LAB_046cf270:
    puVar2 = PTR_DAT_06072a68;
    puVar1 = PTR_DAT_06070fe0;
    thunk_FUN_028d9024(plVar9,lVar7);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    uVar8 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x38);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Action_int__Int32Enum____ctor_37a1d44
              (uVar5,param_1,*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x18),0);
    lVar4 = System_Delegate__Remove_4ef969c(uVar8,uVar5,0);
    if (lVar4 == 0) {
      lVar6 = 0;
      plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
      *plVar9 = 0;
    }
    else {
      uVar5 = *(undefined8 *)puVar2;
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar4,uVar5);
      }
      plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
      *plVar9 = lVar6;
      uVar5 = *(undefined8 *)puVar2;
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar4,uVar5);
      }
    }
    thunk_FUN_028d9024(plVar9,lVar6);
                    /* WARNING: Could not recover jumptable at 0x046cf34c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1f8))(param_1,*(undefined8 *)(*param_1 + 0x200));
    return;
  }
  uVar5 = *(undefined8 *)puVar1;
  lVar7 = thunk_FUN_0287a254(lVar6,uVar5);
  if (lVar7 != 0) {
    *plVar9 = lVar7;
    uVar5 = *(undefined8 *)puVar1;
    lVar7 = thunk_FUN_0287a254(lVar6,uVar5);
    if (lVar7 != 0) goto LAB_046cf270;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(lVar6,uVar5);
}

