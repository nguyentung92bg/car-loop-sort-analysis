/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetAlpha
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha (UnityEngine_Material_o* material, float alpha, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetAlpha
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha (UnityEngine_Material_o*
   material, float alpha, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d085e4(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_Material__get_color_5844dac(param_1,0);
  if ((bRam000000000647fad1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089ec0,0);
    bRam000000000647fad1 = 1;
  }
  if (pcRam000000000647fad8 == (code *)0x0) {
    pcRam000000000647fad8 = (code *)FUN_028c257c(&UNK_012b15a6);
  }
  iVar1 = (*pcRam000000000647fad8)(param_1,0x100);
  if (iVar1 < 0) {
    uVar2 = *(undefined8 *)PTR_DAT_06089ec0;
    if (pcRam000000000647fa50 == (code *)0x0) {
      pcRam000000000647fa50 = (code *)FUN_028c257c(&UNK_012a5fe3);
    }
    iVar1 = (*pcRam000000000647fa50)(uVar2);
  }
  if (pcRam000000000647fbe0 == (code *)0x0) {
    pcRam000000000647fbe0 = (code *)FUN_028c257c(&UNK_012a2774);
  }
  (*pcRam000000000647fbe0)(param_1,iVar1,&stack0xffffffffffffffd0);
  return;
}

