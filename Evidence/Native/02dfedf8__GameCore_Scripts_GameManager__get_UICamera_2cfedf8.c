/* IL2CPP: _GameCore.Scripts.GameManager$$get_UICamera
UnityEngine_Camera_o* _GameCore_Scripts_GameManager__get_UICamera (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$get_UICamera
   UnityEngine_Camera_o* _GameCore_Scripts_GameManager__get_UICamera
   (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_GameManager__get_UICamera_2cfedf8(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x48);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar1 = (long *)(**(code **)(*plVar1 + 0x188))(plVar1,*(undefined8 *)(*plVar1 + 400));
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02dfee20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
    return;
  }
  return;
}

