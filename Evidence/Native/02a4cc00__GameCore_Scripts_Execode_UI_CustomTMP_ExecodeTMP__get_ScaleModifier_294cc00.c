/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_ScaleModifier
_GameCore_Scripts_Execode_UI_CustomTMP_Components_Interfaces_IScaleModifier_o* _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ScaleModifier (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_ScaleModifier
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_Interfaces_IScaleModifier_o*
   _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ScaleModifier
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ScaleModifier_294cc00(long param_1)

{
  long lVar1;
  
  if ((bRam000000000646daa5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f60);
    bRam000000000646daa5 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x7b8);
  if (lVar1 == 0) {
    lVar1 = UnityEngine_Component__GetComponent_object__3103db0
                      (param_1,*(undefined8 *)PTR_DAT_06074f60);
    *(long *)(param_1 + 0x7b8) = lVar1;
    thunk_FUN_028d9024(param_1 + 0x7b8,lVar1);
  }
  return lVar1;
}

