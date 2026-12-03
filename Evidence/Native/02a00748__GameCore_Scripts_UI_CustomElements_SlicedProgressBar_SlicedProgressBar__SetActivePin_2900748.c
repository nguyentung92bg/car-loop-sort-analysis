/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$SetActivePin
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__SetActivePin (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$SetActivePin
   void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__SetActivePin
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this, bool
   isActive, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__SetActivePin_2900748
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_40 [16];
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d7c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d7c5 = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x198);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x198) != 0) {
    lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x198),0);
    if (*(long *)(param_1 + 0x198) != 0) {
      auStack_40 = UnityEngine_Animations_PositionConstraint__GetSource_5829698
                             (*(long *)(param_1 + 0x198),0,0);
      lVar4 = UnityEngine_Animations_ConstraintSource__get_sourceTransform_58294ac(auStack_40,0);
      if (lVar4 != 0) {
        UnityEngine_Transform__get_position_5873c08(lVar4,0);
        if (lVar3 != 0) {
          UnityEngine_Transform__set_position_5873ca8(lVar3,0);
          if (*(long *)(param_1 + 0x198) != 0) {
            lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x198),0);
            if (lVar3 != 0) {
              UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 & 1,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

