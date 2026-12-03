/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$SetCameraForCanvases
void _GameCore_Scripts_SceneControllers_SceneUIController__SetCameraForCanvases (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, UnityEngine_Canvas_o* canvas, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$SetCameraForCanvases
   void _GameCore_Scripts_SceneControllers_SceneUIController__SetCameraForCanvases
   (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, UnityEngine_Canvas_o* canvas,
   const MethodInfo* method); */

void _GameCore_Scripts_SceneControllers_SceneUIController__SetCameraForCanvases_2909ab8
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  
                    /* try { // try from 02a09ab8 to 02b09b0b has its CatchHandler @ 02a09ba4 */
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d845 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d845 = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (plVar2 = (long *)_GameCore_Scripts_GameManager__get_CurrentCameraController_2cfed90
                                 (**(long **)(*(long *)puVar1 + 0xb8),0), plVar2 != (long *)0x0)) {
    uVar3 = (**(code **)(*plVar2 + 0x178))(plVar2,*(undefined8 *)(*plVar2 + 0x180));
    if (param_2 != 0) {
      if (pcRam00000000064840d0 == (code *)0x0) {
        pcRam00000000064840d0 = (code *)FUN_028c257c(&UNK_012aee91);
      }
                    /* WARNING: Could not recover jumptable at 0x05bb1970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064840d0)(param_2,uVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

