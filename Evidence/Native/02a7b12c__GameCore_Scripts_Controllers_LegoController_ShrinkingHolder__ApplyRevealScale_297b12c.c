/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$ApplyRevealScale
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__ApplyRevealScale (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, UnityEngine_Vector3_o basePosition, UnityEngine_Vector3_o pivot, float scale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$ApplyRevealScale
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__ApplyRevealScale
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, UnityEngine_Vector3_o
   basePosition, UnityEngine_Vector3_o pivot, float scale, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__ApplyRevealScale_297b12c
               (undefined8 param_1)

{
  long lVar1;
  long lVar2;
  float in_s6;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  if (lVar1 != 0) {
    lVar2 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_localScale_5874388
              (*(float *)(lVar2 + 0xc) * in_s6,*(float *)(lVar2 + 0x10) * in_s6,
               *(float *)(lVar2 + 0x14) * in_s6,lVar1,0);
    lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar1 != 0) {
      if (pcRam0000000006480e00 == (code *)0x0) {
        pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
      }
      (*pcRam0000000006480e00)(lVar1,&stack0xffffffffffffffd0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

