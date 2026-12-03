/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.Outline$$HasValidVertex
bool _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__HasValidVertex (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_o* __this, UnityEngine_Vector3_array* vertices, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.Outline$$HasValidVertex
   bool _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__HasValidVertex
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_o* __this,
   UnityEngine_Vector3_array* vertices, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__HasValidVertex_294fe44
          (undefined8 param_1,long param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (0 < *(int *)(param_2 + 0x18)) {
    iVar1 = 0;
    do {
      if (((0x7f800000 < (*(uint *)(param_2 + (long)iVar1 * 0xc + 0x20) & 0x7fffffff)) ||
          (0x7f800000 < (*(uint *)(param_2 + (long)iVar1 * 0xc + 0x24) & 0x7fffffff))) ||
         (0x7f800000 < (*(uint *)(param_2 + (long)iVar1 * 0xc + 0x28) & 0x7fffffff))) {
        return 0;
      }
      iVar1 = iVar1 + 1;
    } while (*(int *)(param_2 + 0x18) != iVar1);
  }
  return 1;
}

