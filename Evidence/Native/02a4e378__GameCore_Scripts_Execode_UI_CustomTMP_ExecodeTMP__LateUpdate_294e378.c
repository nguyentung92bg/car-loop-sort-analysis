/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$LateUpdate
void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__LateUpdate (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$LateUpdate
   void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__LateUpdate
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__LateUpdate_294e378
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long *param_4)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* try { // try from 02a4e394 to 02b4e3d3 has its CatchHandler @ 02a4ea70 */
  if (cRam000000000646d646 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d646 = '\x01';
  }
  puVar1 = PTR_DAT_0606f378;
  fVar8 = *(float *)(param_4 + 0xfd);
  fVar7 = *(float *)((long)param_4 + 0x7ec);
  fVar6 = *(float *)(param_4 + 0xfe);
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = TMPro_TMP_Text__get_transform_577fddc(param_4,0);
  if (lVar2 != 0) {
                    /* try { // try from 02a4e3e8 to 02b4e41b has its CatchHandler @ 02a4e994 */
    fVar7 = fVar7 * fVar7;
    fVar9 = fVar8 * fVar8 + fVar7;
    fVar8 = (float)UnityEngine_Transform__get_lossyScale_5875740(lVar2,0);
    if (cRam000000000646d646 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
                    /* try { // try from 02a4e420 to 02b4e427 has its CatchHandler @ 02a4e8d0 */
      cRam000000000646d646 = '\x01';
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02a4e448 to 02b4e487 has its CatchHandler @ 02a4ea6c */
    fVar6 = SQRT(fVar9 + fVar6 * fVar6);
    fVar7 = SQRT(param_3 * param_3 + fVar8 * fVar8 + fVar7 * fVar7);
    if (cRam000000000646d514 == '\0') {
      FUN_028c25b8(PTR_DAT_06070ab8);
      cRam000000000646d514 = '\x01';
    }
    fVar8 = ABS(fVar6);
    fVar9 = ABS(fVar7);
    if (fVar8 <= fVar9) {
      fVar8 = fVar9;
    }
                    /* try { // try from 02a4e49c to 02b4e4cf has its CatchHandler @ 02a4e990 */
    fVar5 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
    fVar3 = fVar8 * _UNK_012b5d20;
    if (fVar8 * _UNK_012b5d20 <= fVar5) {
      fVar3 = fVar5;
    }
    fVar7 = ABS(fVar7 - fVar6);
    if (fVar3 <= fVar7) {
                    /* try { // try from 02a4e4d4 to 02b4e4db has its CatchHandler @ 02a4e8cc */
      (**(code **)(*param_4 + 0x7d8))(param_4,0,0,*(undefined8 *)(*param_4 + 0x7e0));
      _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ModifyCharacters_294d2dc(param_4);
      _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__TryToDrawOutlineMeshes_294d350(param_4,0);
    }
    lVar2 = TMPro_TMP_Text__get_transform_577fddc(param_4,0);
                    /* try { // try from 02a4e4fc to 02b4e53b has its CatchHandler @ 02a4ea68 */
    if (lVar2 != 0) {
      uVar4 = UnityEngine_Transform__get_lossyScale_5875740(lVar2,0);
      *(undefined4 *)(param_4 + 0xfd) = uVar4;
      *(float *)((long)param_4 + 0x7ec) = fVar7;
      *(float *)(param_4 + 0xfe) = fVar9;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

