/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_ApplyCurve
bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ApplyCurve (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_ApplyCurve
   bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ApplyCurve
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ApplyCurve_294cea4(undefined8 param_1)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a4cea8 to 02b4ceab has its CatchHandler @ 02a4e988 */
                    /* try { // try from 02a4cebc to 02b4cec3 has its CatchHandler @ 02a4e918 */
  if ((bRam000000000646daa9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646daa9 = 1;
  }
                    /* try { // try from 02a4ced8 to 02b4cef3 has its CatchHandler @ 02a4e968 */
  uVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CurvedTextDrawer_294cdfc(param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 02a4cf08 to 02b4cf0f has its CatchHandler @ 02a4e8b4 */
    lVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_CurvedTextDrawer_294cdfc(param_1)
    ;
    if (lVar5 != 0) {
      if (*(long *)(lVar5 + 0x20) == 0) {
        bVar2 = false;
      }
      else {
        fVar9 = *(float *)(lVar5 + 0x28);
        if (cRam000000000646d514 == '\0') {
          FUN_028c25b8(PTR_DAT_06070ab8);
          cRam000000000646d514 = '\x01';
        }
        fVar7 = ABS(fVar9);
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        fVar8 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
        fVar6 = fVar7 * _UNK_012b5d20;
        if (fVar7 * _UNK_012b5d20 <= fVar8) {
          fVar6 = fVar8;
        }
        bVar2 = fVar6 <= ABS(0.0 - fVar9);
      }
      return bVar2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return false;
}

