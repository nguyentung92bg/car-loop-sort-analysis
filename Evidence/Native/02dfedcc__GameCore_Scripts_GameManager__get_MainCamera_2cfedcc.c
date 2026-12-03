/* IL2CPP: _GameCore.Scripts.GameManager$$get_MainCamera
UnityEngine_Camera_o* _GameCore_Scripts_GameManager__get_MainCamera (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$get_MainCamera
   UnityEngine_Camera_o* _GameCore_Scripts_GameManager__get_MainCamera
   (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  
  plVar1 = *(long **)(param_1 + 0x48);
  if (plVar1 != (long *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x188))(plVar1,*(undefined8 *)(*plVar1 + 400));
    uVar3 = 0;
    if (lVar2 != 0) {
      uVar3 = *(undefined8 *)(lVar2 + 0x20);
    }
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

