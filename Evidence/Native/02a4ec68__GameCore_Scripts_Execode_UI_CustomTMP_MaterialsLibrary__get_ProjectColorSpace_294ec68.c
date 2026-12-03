/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$get_ProjectColorSpace
int32_t _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__get_ProjectColorSpace (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.MaterialsLibrary$$get_ProjectColorSpace
   int32_t _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__get_ProjectColorSpace (const
   MethodInfo* method); */

undefined4
_GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__get_ProjectColorSpace_294ec68(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06074f78;
                    /* try { // try from 02a4ec74 to 02b4ec77 has its CatchHandler @ 02a4ed10 */
  if ((bRam000000000646dab2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f78);
    bRam000000000646dab2 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return **(undefined4 **)(lVar2 + 0xb8);
}

