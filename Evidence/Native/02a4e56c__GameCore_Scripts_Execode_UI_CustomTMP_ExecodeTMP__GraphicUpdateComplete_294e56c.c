/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$GraphicUpdateComplete
void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__GraphicUpdateComplete (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$GraphicUpdateComplete
   void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__GraphicUpdateComplete
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__GraphicUpdateComplete_294e56c(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a4e574 to 02b4e5b7 has its CatchHandler @ 02a4eb58 */
  if ((bRam000000000646daae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646daae = 1;
  }
  UnityEngine_UI_Graphic__GraphicUpdateComplete_595cd4c(param_1,0);
  uVar2 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
                    /* try { // try from 02a4e5b8 to 02b4e643 has its CatchHandler @ 02a4c83c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar4,0);
    if ((uVar3 & 1) != 0) {
      (**(code **)(*param_1 + 0x7d8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x7e0));
      _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ModifyCharacters_294d2dc();
      uVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__TryToDrawOutlineMeshes_294d350
                        (param_1,1);
      if ((uVar3 & 1) != 0) {
        return;
      }
      if (param_1[0x6d] != 0) {
        if (*(int *)(param_1[0x6d] + 0x18) == 0) {
          return;
        }
        lVar4 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
        if (lVar4 != 0) {
          UnityEngine_CanvasRenderer__set_materialCount_5aaef84(lVar4,1,0);
          lVar4 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
          uVar2 = (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
          if (lVar4 != 0) {
            UnityEngine_CanvasRenderer__SetMaterial_5aaf418(lVar4,uVar2,0,0);
            lVar4 = TMPro_TextMeshProUGUI__get_canvasRenderer_5758590(param_1,0);
            uVar2 = (**(code **)(*param_1 + 0x608))(param_1,*(undefined8 *)(*param_1 + 0x610));
            if (lVar4 != 0) {
              if (pcRam0000000006483f80 == (code *)0x0) {
                pcRam0000000006483f80 = (code *)FUN_028c257c(&UNK_01294369);
              }
                    /* WARNING: Could not recover jumptable at 0x05baf5cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam0000000006483f80)(lVar4,uVar2);
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

