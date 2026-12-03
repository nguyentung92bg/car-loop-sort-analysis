/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AlignMessagePanel
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AlignMessagePanel (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, System_Nullable_AlignableMessagePanel_Position__o position, UnityEngine_Transform_o* targetTransform, float offset, System_Nullable_int__o sortingOrder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AlignMessagePanel
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AlignMessagePanel
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this,
   System_Nullable_AlignableMessagePanel_Position__o position, UnityEngine_Transform_o*
   targetTransform, float offset, System_Nullable_int__o sortingOrder, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AlignMessagePanel_29ac1d8
               (float param_1,float param_2,long param_3,ulong param_4,long param_5,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_60;
  ulong uStack_58;
  ulong uStack_48;
  
  uStack_58 = param_6;
  uStack_48 = param_4;
  if ((bRam000000000646de34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06077340);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_06077348);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de34 = 1;
  }
  if ((param_6 & 0xff) != 0) {
    if (*(char *)(param_3 + 0xe0) == '\0') {
      if (*(long *)(param_3 + 0x58) == 0) goto LAB_02aac4e0;
      uVar1 = UnityEngine_Canvas__get_sortingOrder_5ab1424(*(long *)(param_3 + 0x58),0);
      uStack_60 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_60,uVar1,*(undefined8 *)PTR_DAT_0606d978);
      *(undefined8 *)(param_3 + 0xe0) = uStack_60;
    }
    lVar5 = *(long *)(param_3 + 0x58);
    uVar1 = System_Nullable_int___get_Value_37d56b4(&uStack_58,*(undefined8 *)PTR_DAT_0606e3c0);
    if (lVar5 == 0) goto LAB_02aac4e0;
    UnityEngine_Canvas__set_sortingOrder_5ab1460(lVar5,uVar1,0);
    param_4 = uStack_48 & 0xff;
  }
  if ((param_4 & 0xff) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(param_5,0);
    if ((uVar3 & 1) != 0) {
      if (((*(long *)(param_3 + 0x40) == 0) ||
          (lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_3 + 0x40),0),
          param_5 == 0)) || (UnityEngine_Transform__get_position_5873c08(param_5,0), lVar5 == 0))
      goto LAB_02aac4e0;
      UnityEngine_Transform__set_position_5873ca8(lVar5,0);
    }
    iVar2 = System_Nullable_Int32Enum___get_Value_37d5a70
                      (&uStack_48,*(undefined8 *)PTR_DAT_06077348);
    if (iVar2 == 3) {
      if ((*(long *)(param_3 + 0x40) == 0) ||
         (lVar5 = UnityEngine_Component__GetComponent_object__3103db0
                            (*(long *)(param_3 + 0x40),*(undefined8 *)PTR_DAT_0606f178), lVar5 == 0)
         ) goto LAB_02aac4e0;
      fVar6 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5,0);
      if (cRam000000000646d87f == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d87f = '\x01';
      }
      fVar7 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x18);
      fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x1c);
    }
    else {
      if (iVar2 != 2) {
        return;
      }
      if ((*(long *)(param_3 + 0x40) == 0) ||
         (lVar5 = UnityEngine_Component__GetComponent_object__3103db0
                            (*(long *)(param_3 + 0x40),*(undefined8 *)PTR_DAT_0606f178), lVar5 == 0)
         ) goto LAB_02aac4e0;
      fVar6 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar5,0);
      if (cRam000000000646d460 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d460 = '\x01';
      }
      fVar7 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x10);
      fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x14);
    }
    UnityEngine_RectTransform__set_anchoredPosition_5872e10
              (fVar6 + fVar7 * param_1,param_2 + fVar8 * param_1,lVar5,0);
    return;
  }
  if (*(long *)(param_3 + 0x40) != 0) {
    lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_3 + 0x40),0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar5 != 0) {
      puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localPosition_5873194(*puVar4,puVar4[1],puVar4[2],lVar5,0);
      return;
    }
  }
LAB_02aac4e0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

