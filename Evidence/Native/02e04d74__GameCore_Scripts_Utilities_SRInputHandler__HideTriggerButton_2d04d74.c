/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$HideTriggerButton
bool _GameCore_Scripts_Utilities_SRInputHandler__HideTriggerButton (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.SRInputHandler$$HideTriggerButton
   bool _GameCore_Scripts_Utilities_SRInputHandler__HideTriggerButton
   (_GameCore_Scripts_Utilities_SRInputHandler_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Utilities_SRInputHandler__HideTriggerButton_2d04d74(void)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  
  puVar4 = PTR_DAT_0606f390;
  if ((bRam000000000646faea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f380);
    FUN_028c25b8(PTR_DAT_0606f170);
    FUN_028c25b8(PTR_DAT_06089888);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06089890);
    FUN_028c25b8(PTR_DAT_0606f390);
    FUN_028c25b8(PTR_DAT_06089898);
    FUN_028c25b8(PTR_DAT_060898a0);
    FUN_028c25b8(PTR_DAT_060898a8);
    FUN_028c25b8(PTR_DAT_060898b0);
    bRam000000000646faea = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = SRF_Service_SRServiceManager__GetService_object__31fd468(*(undefined8 *)PTR_DAT_06089890);
  if (lVar5 == 0) {
    return 0;
  }
  plVar6 = (long *)System_Object__GetType_4ef697c(lVar5,0);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar6 = (long *)(**(code **)(*plVar6 + 0x6a8))
                             (plVar6,*(undefined8 *)PTR_DAT_060898b0,0x24,
                              *(undefined8 *)(*plVar6 + 0x6b0));
  uVar7 = System_Reflection_FieldInfo__op_Equality_4debf78(plVar6,0,0);
  if ((uVar7 & 1) != 0) {
    return 0;
  }
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = (**(code **)(*plVar6 + 0x2c8))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x2d0));
  if (lVar5 == 0) {
    return 0;
  }
  lVar8 = System_Object__GetType_4ef697c(lVar5,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar6 = (long *)System_Type__GetField_4ecd1e4(lVar8,*(undefined8 *)PTR_DAT_06089898,0);
  uVar7 = System_Reflection_FieldInfo__op_Inequality_4debfa4(plVar6,0,0);
  lVar1 = lVar8;
  if ((uVar7 & 1) == 0) {
    lVar1 = 0;
  }
  if ((uVar7 & 1) != 0) {
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar6 = (long *)(**(code **)(*plVar6 + 0x2c8))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x2d0));
    puVar4 = PTR_DAT_0606d8f8;
    if (plVar6 == (long *)0x0) {
LAB_02e04f30:
      plVar6 = (long *)0x0;
    }
    else {
      bVar3 = *(byte *)(*(long *)PTR_DAT_06089888 + 0x130);
      if (*(byte *)(*plVar6 + 0x130) < bVar3) goto LAB_02e04f30;
      if (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06089888)
      {
        plVar6 = (long *)0x0;
      }
    }
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_Object__op_Inequality_58688bc(plVar6,0,0);
    lVar2 = lVar1;
    if ((uVar7 & 1) == 0) {
      lVar2 = 0;
    }
    if ((uVar7 & 1) != 0) {
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar8 = UnityEngine_Component__GetComponent_object__3103db0
                        (plVar6,*(undefined8 *)PTR_DAT_0606f380);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
      if ((uVar7 & 1) == 0) {
        plVar6 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                   (plVar6,*(undefined8 *)PTR_DAT_0606f170);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = UnityEngine_Object__op_Inequality_58688bc(plVar6,0,0);
        lVar8 = lVar2;
        if ((uVar7 & 1) != 0) {
          if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          (**(code **)(*plVar6 + 0x298))(plVar6,*(undefined8 *)(*plVar6 + 0x2a0));
          (**(code **)(*plVar6 + 0x2a8))(plVar6,*(undefined8 *)(*plVar6 + 0x2b0));
        }
      }
      else {
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        UnityEngine_CanvasGroup__set_alpha_5aaecf4(0,lVar8,0);
        UnityEngine_CanvasGroup__set_blocksRaycasts_5aaedfc(lVar8,1,0);
        UnityEngine_CanvasGroup__set_interactable_5aaed7c(lVar8,1,0);
        lVar8 = lVar1;
      }
    }
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  plVar6 = (long *)System_Type__GetField_4ecd1e4(lVar8,*(undefined8 *)PTR_DAT_060898a8,0);
  uVar7 = System_Reflection_FieldInfo__op_Inequality_4debfa4(plVar6,0,0);
  lVar1 = lVar8;
  if ((uVar7 & 1) == 0) {
    lVar1 = 0;
  }
  if ((uVar7 & 1) != 0) {
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar6 = (long *)(**(code **)(*plVar6 + 0x2c8))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x2d0));
    puVar4 = PTR_DAT_0606d8f8;
    if (plVar6 == (long *)0x0) {
LAB_02e050ec:
      plVar6 = (long *)0x0;
    }
    else {
      bVar3 = *(byte *)(*(long *)PTR_DAT_06089888 + 0x130);
      if (*(byte *)(*plVar6 + 0x130) < bVar3) goto LAB_02e050ec;
      if (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06089888)
      {
        plVar6 = (long *)0x0;
      }
    }
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_Object__op_Inequality_58688bc(plVar6,0,0);
    lVar2 = lVar1;
    if ((uVar7 & 1) == 0) {
      lVar2 = 0;
    }
    if ((uVar7 & 1) != 0) {
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar8 = UnityEngine_Component__GetComponent_object__3103db0
                        (plVar6,*(undefined8 *)PTR_DAT_0606f380);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
      if ((uVar7 & 1) == 0) {
        plVar6 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                   (plVar6,*(undefined8 *)PTR_DAT_0606f170);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = UnityEngine_Object__op_Inequality_58688bc(plVar6,0,0);
        lVar8 = lVar2;
        if ((uVar7 & 1) != 0) {
          if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          (**(code **)(*plVar6 + 0x298))(plVar6,*(undefined8 *)(*plVar6 + 0x2a0));
          (**(code **)(*plVar6 + 0x2a8))(plVar6,*(undefined8 *)(*plVar6 + 0x2b0));
        }
      }
      else {
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        UnityEngine_CanvasGroup__set_alpha_5aaecf4(0,lVar8,0);
        UnityEngine_CanvasGroup__set_blocksRaycasts_5aaedfc(lVar8,1,0);
        UnityEngine_CanvasGroup__set_interactable_5aaed7c(lVar8,1,0);
        lVar8 = lVar1;
      }
    }
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  plVar6 = (long *)System_Type__GetField_4ecd1e4(lVar8,*(undefined8 *)PTR_DAT_060898a0,0);
  uVar7 = System_Reflection_FieldInfo__op_Inequality_4debfa4(plVar6,0,0);
  if ((uVar7 & 1) == 0) {
    return 1;
  }
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar6 = (long *)(**(code **)(*plVar6 + 0x2c8))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x2d0));
  if (plVar6 != (long *)0x0) {
    bVar3 = *(byte *)(*(long *)PTR_DAT_06089888 + 0x130);
    if (bVar3 <= *(byte *)(*plVar6 + 0x130)) {
      if (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06089888)
      {
        plVar6 = (long *)0x0;
      }
      goto LAB_02e052bc;
    }
  }
  plVar6 = (long *)0x0;
LAB_02e052bc:
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Inequality_58688bc(plVar6,0,0);
  if ((uVar7 & 1) != 0) {
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar5 = UnityEngine_Component__get_gameObject_58657f8(plVar6,0);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_GameObject__SetActive_5868b78(lVar5,0,0);
  }
  return 1;
}

