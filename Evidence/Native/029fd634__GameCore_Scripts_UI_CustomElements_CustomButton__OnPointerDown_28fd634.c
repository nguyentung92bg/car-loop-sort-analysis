/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$OnPointerDown
void _GameCore_Scripts_UI_CustomElements_CustomButton__OnPointerDown (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$OnPointerDown
   void _GameCore_Scripts_UI_CustomElements_CustomButton__OnPointerDown
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this,
   UnityEngine_EventSystems_PointerEventData_o* eventData, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__OnPointerDown_28fd634
               (long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_060725e8;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d7b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d7b2 = 1;
  }
                    /* try { // try from 029fd688 to 02afd6a7 has its CatchHandler @ 029fd754 */
  uVar7 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 029fd6a8 to 02afd70f has its CatchHandler @ 029fd4f8 */
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  if ((uVar4 & 1) != 0) {
    lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
    if ((lVar5 == 0) || (lVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0), lVar5 == 0)
       ) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar5,0);
    if ((uVar4 & 1) != 0) {
      return;
    }
    _GameCore_Scripts_UI_GameUIEventSystem__SetLastTouchedButton_2d1a0d4(0,0);
  }
  iVar3 = UnityEngine_Input__get_touchCount_58c271c(0);
  if (iVar3 != 1) {
                    /* catch() { ... } // from try @ 029fd710 with catch @ 029fd73c */
    return;
  }
                    /* try { // try from 029fd710 to 02afd723 has its CatchHandler @ 029fd73c */
  if (((char)param_1[0x1b] != '\0') &&
     (_GameCore_Scripts_UI_GameUIEventSystem__SetLastTouchedButton_2d1a0d4(param_1,0),
     (char)param_1[0x23] == '\0')) {
    _GameCore_Scripts_UI_CustomElements_CustomButton__ClickEffect_28fd750(param_1,1);
  }
                    /* try { // try from 029fd724 to 02afd76b has its CatchHandler @ 029fd4f8 */
  if ((bRam0000000006484236 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f240,param_2,0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam0000000006484236 = 1;
  }
  if (param_2 == 0) {
LAB_05bc9514:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(param_2 + 0x148) != 0) {
    return;
  }
  uVar4 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
  puVar1 = PTR_DAT_0606f240;
  if (((uVar4 & 1) != 0) && ((int)param_1[5] != 0)) {
    if (*(int *)(*(long *)PTR_DAT_0606f240 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = UnityEngine_EventSystems_EventSystem__get_current_5add764(0);
      uVar7 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
      if (lVar5 == 0) goto LAB_05bc9514;
      UnityEngine_EventSystems_EventSystem__SetSelectedGameObject_5adc248(lVar5,uVar7,param_2,0);
    }
  }
  *(undefined1 *)((long)param_1 + 0xf1) = 1;
  uVar4 = (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  if (((uVar4 & 1) != 0) &&
     (uVar4 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0)),
     (uVar4 & 1) != 0)) {
    uVar4 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
    if ((uVar4 & 1) == 0) {
      uVar6 = 4;
    }
    else if (*(char *)((long)param_1 + 0xf1) == '\0') {
      if (*(char *)((long)param_1 + 0xf2) == '\0') {
        uVar6 = (undefined1)param_1[0x1e];
      }
      else {
        uVar6 = 3;
      }
    }
    else {
      uVar6 = 2;
    }
                    /* WARNING: Could not recover jumptable at 0x05bcf348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x2d8))(param_1,uVar6,0,*(undefined8 *)(*param_1 + 0x2e0));
    return;
  }
  return;
}

