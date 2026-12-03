/* IL2CPP: _Project.Scripts.Controllers.InputController$$IsTouchingUI
bool _Project_Scripts_Controllers_InputController__IsTouchingUI (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Controllers.InputController$$IsTouchingUI
   bool _Project_Scripts_Controllers_InputController__IsTouchingUI
   (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Controllers_InputController__IsTouchingUI_2ca2878(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  puVar2 = PTR_DAT_0606f240;
  if ((bRam000000000646f7fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f240);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f7fb = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
  puVar2 = PTR_DAT_0606d8f8;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam00000000064842c9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam00000000064842c9 = 1;
  }
  uVar3 = *(undefined8 *)(lVar5 + 0x28);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
  if ((uVar4 & 1) != 0) {
    plVar6 = *(long **)(lVar5 + 0x28);
    if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x05bde37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar6 + 0x278))(plVar6,0xffffffff,*(undefined8 *)(*plVar6 + 0x280));
      return uVar3;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return 0;
}

