/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_ModifyMesh
bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ModifyMesh (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_ModifyMesh
   bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ModifyMesh
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ModifyMesh_294cfc4(undefined8 param_1)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  
  uVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ApplyCurve_294cea4();
                    /* try { // try from 02a4cfd0 to 02b4cfd7 has its CatchHandler @ 02a4e96c */
  if ((uVar5 & 1) != 0) {
    return true;
  }
  if ((bRam000000000646daa7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f68);
    bRam000000000646daa7 = 1;
  }
  lVar2 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ScaleModifier_294cc00(param_1);
  bVar1 = false;
  if (lVar2 != 0) {
    plVar3 = (long *)_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ScaleModifier_294cc00
                               (param_1);
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar2 = *plVar3;
    uVar5 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074f68) {
          puVar4 = (undefined8 *)(lVar2 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_02a4cdc4;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06074f68,3);
LAB_02a4cdc4:
    uVar5 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    if ((uVar5 & 1) == 0) {
      bVar1 = false;
    }
    else {
      lVar2 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ModifiedScaleArray_294cc70
                        (param_1);
      bVar1 = lVar2 != 0;
    }
  }
  return bVar1;
}

