/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetFirstScale
void _GameCore_Scripts_UI_CustomElements_CustomButton__SetFirstScale (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetFirstScale
   void _GameCore_Scripts_UI_CustomElements_CustomButton__SetFirstScale
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__SetFirstScale_28fd3b0
               (undefined1 param_1 [16],float param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  float *pfVar3;
  float fVar4;
  
                    /* try { // try from 029fd3b4 to 02afd473 has its CatchHandler @ 029fd308 */
  if (*(char *)(param_3 + 0x17c) == '\0') {
    lVar2 = _GameCore_Scripts_UI_CustomElements_CustomButton__get_ScaleGraphic_28fd318();
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar4 = (float)UnityEngine_Transform__get_localScale_58742e8(lVar2,0);
    *(float *)(param_3 + 0x174) = fVar4;
    *(float *)(param_3 + 0x178) = param_2;
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d32b = '\x01';
    }
    puVar1 = PTR_DAT_0606f2f8;
    pfVar3 = *(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
    if ((fVar4 - *pfVar3) * (fVar4 - *pfVar3) + (param_2 - pfVar3[1]) * (param_2 - pfVar3[1]) <
        _UNK_012b59e0) {
      if (cRam000000000646d45d == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d45d = '\x01';
        pfVar3 = *(float **)(*(long *)puVar1 + 0xb8);
      }
      *(undefined8 *)(param_3 + 0x174) = *(undefined8 *)(pfVar3 + 2);
    }
                    /* try { // try from 029fd474 to 02afd47b has its CatchHandler @ 029fd4dc */
    *(undefined1 *)(param_3 + 0x17c) = 1;
  }
  return;
}

