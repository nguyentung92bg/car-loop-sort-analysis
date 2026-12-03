/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$ApplyClosedVisuals
void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__ApplyClosedVisuals (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$ApplyClosedVisuals
   void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__ApplyClosedVisuals
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__ApplyClosedVisuals_296cce4
               (long param_1)

{
  long lVar1;
  
  if (*(long *)(param_1 + 0x100) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x100),0,0);
    if (*(long *)(param_1 + 0x108) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x108),0,0);
      if (*(long *)(param_1 + 0x110) != 0) {
        UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x110),0,0);
        lVar1 = *(long *)(param_1 + 0x118);
        if (lVar1 != 0) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar1,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

