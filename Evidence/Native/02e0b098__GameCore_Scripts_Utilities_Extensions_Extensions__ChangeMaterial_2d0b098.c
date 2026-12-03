/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ChangeMaterial
void _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterial (UnityEngine_Renderer_o* meshRenderer, UnityEngine_Material_o* material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$ChangeMaterial
   void _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterial (UnityEngine_Renderer_o*
   meshRenderer, UnityEngine_Material_o* material, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__ChangeMaterial_2d0b098
               (long param_1,undefined8 param_2)

{
  if (param_1 != 0) {
    if (pcRam000000000647f808 == (code *)0x0) {
      pcRam000000000647f808 = (code *)FUN_028c257c(&UNK_0127f4ed);
    }
                    /* WARNING: Could not recover jumptable at 0x05943488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647f808)(param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

