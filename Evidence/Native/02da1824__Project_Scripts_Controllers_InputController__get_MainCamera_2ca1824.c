/* IL2CPP: _Project.Scripts.Controllers.InputController$$get_MainCamera
UnityEngine_Camera_o* _Project_Scripts_Controllers_InputController__get_MainCamera (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Controllers.InputController$$get_MainCamera
   UnityEngine_Camera_o* _Project_Scripts_Controllers_InputController__get_MainCamera
   (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Controllers_InputController__get_MainCamera_2ca1824(void)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646f7f3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f7f3 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    plVar2 = *(long **)(**(long **)(*(long *)puVar1 + 0xb8) + 0x48);
    if (plVar2 != (long *)0x0) {
      lVar3 = (**(code **)(*plVar2 + 0x188))(plVar2,*(undefined8 *)(*plVar2 + 400));
      uVar4 = 0;
      if (lVar3 != 0) {
        uVar4 = *(undefined8 *)(lVar3 + 0x20);
      }
      return uVar4;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(0,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

