/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomSlider$$set_value
void _GameCore_Scripts_UI_CustomElements_CustomSlider__set_value (_GameCore_Scripts_UI_CustomElements_CustomSlider_o* __this, float value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomSlider$$set_value
   void _GameCore_Scripts_UI_CustomElements_CustomSlider__set_value
   (_GameCore_Scripts_UI_CustomElements_CustomSlider_o* __this, float value, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_CustomElements_CustomSlider__set_value_28feecc(long *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  (**(code **)(*param_1 + 0x488))(param_1,1,*(undefined8 *)(*param_1 + 0x490));
  fVar2 = (float)UnityEngine_UI_Slider__get_value_5acfec4(param_1,0);
  if (*(float *)((long)param_1 + 0x164) <= fVar2) {
    if (param_1[0x20] == 0) goto LAB_029fefec;
    lVar1 = UnityEngine_Component__get_transform_58657bc(param_1[0x20],0);
    if (cRam000000000646d45d == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d45d = '\x01';
    }
  }
  else {
    fVar2 = (float)UnityEngine_UI_Slider__get_value_5acfec4(param_1,0);
    if (param_1[0x20] == 0) goto LAB_029fefec;
    fVar3 = *(float *)((long)param_1 + 0x164);
    lVar1 = UnityEngine_Component__get_transform_58657bc(param_1[0x20],0);
    if (param_1[0x2d] == 0) goto LAB_029fefec;
    fVar2 = fVar2 / fVar3;
    UnityEngine_AnimationCurve__Evaluate_582e968(fVar2,param_1[0x2d],0);
    if (param_1[0x2e] == 0) goto LAB_029fefec;
    UnityEngine_AnimationCurve__Evaluate_582e968(fVar2,param_1[0x2e],0);
  }
  if (lVar1 != 0) {
    if (pcRam0000000006480e40 == (code *)0x0) {
      pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
    }
    (*pcRam0000000006480e40)(lVar1,&stack0xffffffffffffffd0);
    return;
  }
LAB_029fefec:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

