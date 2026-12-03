/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyArrowMaterial
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyArrowMaterial (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t arrowIndex, UnityEngine_MeshRenderer_o* renderer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyArrowMaterial
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyArrowMaterial
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t arrowIndex,
   UnityEngine_MeshRenderer_o* renderer, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyArrowMaterial_29783c8
               (long param_1,ulong param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_3 != 0) {
    lVar1 = 0x150;
    if ((param_2 & 1) != 0) {
      lVar1 = 0x158;
    }
    uVar2 = *(undefined8 *)(param_1 + lVar1);
    if (pcRam000000000647f808 == (code *)0x0) {
      pcRam000000000647f808 = (code *)FUN_028c257c(&UNK_0127f4ed);
    }
                    /* WARNING: Could not recover jumptable at 0x05943488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647f808)(param_3,uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

