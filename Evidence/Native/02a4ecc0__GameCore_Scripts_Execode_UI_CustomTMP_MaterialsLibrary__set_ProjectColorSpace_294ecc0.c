/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$set_ProjectColorSpace
void _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__set_ProjectColorSpace (int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$set_ProjectColorSpace
   void _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__set_ProjectColorSpace (int32_t
   value, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__set_ProjectColorSpace_294ecc0
               (undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06074f78;
                    /* try { // try from 02a4ecd4 to 02b4ed0f has its CatchHandler @ 02a4ed2c */
  if ((bRam000000000646dab3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f78);
    bRam000000000646dab3 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  **(undefined4 **)(lVar2 + 0xb8) = param_1;
                    /* catch() { ... } // from try @ 02a4ec74 with catch @ 02a4ed10 */
  return;
}

