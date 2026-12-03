/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$ForceRefresh
void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ForceRefresh (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, bool setMaterial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$ForceRefresh
   void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ForceRefresh
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, bool setMaterial, const MethodInfo*
   method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ForceRefresh_294e530
               (long *param_1,uint param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  
                    /* try { // try from 02a4e548 to 02b4e54b has its CatchHandler @ 02a4e89c */
  (**(code **)(*param_1 + 0x7d8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x7e0));
  _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ModifyCharacters_294d2dc();
  uVar1 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__TryToDrawOutlineMeshes_294d350
                    (param_1,param_2 & 1);
                    /* try { // try from 02a4e55c to 02b4e563 has its CatchHandler @ 02a4e920 */
  if (((uVar1 & 1) == 0) && ((param_2 & 1) != 0)) {
    if (param_1[0x6d] != 0) {
      if (*(int *)(param_1[0x6d] + 0x18) == 0) {
        return;
      }
      lVar2 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
      if (lVar2 != 0) {
        UnityEngine_CanvasRenderer__set_materialCount_5aaef84(lVar2,1,0);
        lVar2 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
        uVar3 = (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
        if (lVar2 != 0) {
          UnityEngine_CanvasRenderer__SetMaterial_5aaf418(lVar2,uVar3,0,0);
          lVar2 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
          uVar3 = (**(code **)(*param_1 + 0x608))(param_1,*(undefined8 *)(*param_1 + 0x610));
          if (lVar2 != 0) {
            if (pcRam0000000006483f80 == (code *)0x0) {
              pcRam0000000006483f80 = (code *)FUN_028c257c(&UNK_01294369);
            }
                    /* WARNING: Could not recover jumptable at 0x05baf5cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000006483f80)(lVar2,uVar3);
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

