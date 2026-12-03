/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$get_Text
_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Animators.ScaleAnimator$$get_Text
   _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o*
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Execode_UI_CustomTMP_Components_Animators_ScaleAnimator__get_Text_294ffbc
          (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dac2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075090);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dac2 = 1;
  }
  puVar3 = (undefined8 *)(param_1 + 0x48);
  uVar4 = *puVar3;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
  if ((uVar2 & 1) == 0) {
    uVar4 = UnityEngine_Component__GetComponent_object__3103db0
                      (param_1,*(undefined8 *)PTR_DAT_06075090);
    *(undefined8 *)(param_1 + 0x48) = uVar4;
    thunk_FUN_028d9024(puVar3,uVar4);
  }
  else {
    uVar4 = *puVar3;
  }
  return uVar4;
}

