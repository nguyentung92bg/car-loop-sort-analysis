/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableLevelBasedTokenDetailsPanel$$Show
void _GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel__Show (_GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel_o* __this, UnityEngine_RectTransform_o* targetTransform, UnityEngine_Sprite_o* tokenIcon, int32_t position, System_Nullable_Vector3__o referencePosition, UnityEngine_Transform_o* parent, int32_t closeOption, System_Nullable_float__o displayTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableLevelBasedTokenDetailsPanel$$Show
   void _GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel__Show
   (_GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel_o* __this,
   UnityEngine_RectTransform_o* targetTransform, UnityEngine_Sprite_o* tokenIcon, int32_t position,
   System_Nullable_Vector3__o referencePosition, UnityEngine_Transform_o* parent, int32_t
   closeOption, System_Nullable_float__o displayTime, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel__Show_2d1d114
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,uint param_8,
               undefined8 param_9)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar3 = param_9;
  _GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel__SetTokenIcon_2d1d18c
            (param_1,param_3);
  puVar1 = PTR_DAT_0606d8f8;
  param_9._0_1_ = (char)uVar3;
  cVar2 = (char)param_9;
  param_9 = uVar3;
  if ((bRam000000000646fbc5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072360,param_2,0,param_4);
    FUN_028c25b8(PTR_DAT_06072368);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fbc5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(param_7,0);
  if ((uVar4 & 1) != 0) {
    lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Transform__SetParent_58745ac(lVar5,param_7,0);
  }
  _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignPanel_2d1d3b4
            (param_1,param_2,param_4,param_5,param_6,param_8);
  (**(code **)(*param_1 + 0x248))(param_1,0,*(undefined8 *)(*param_1 + 0x250));
  if (((param_8 & 1) != 0) && (cVar2 != '\0')) {
    System_Nullable_float___get_Value_37d9960(&param_9,*(undefined8 *)PTR_DAT_06072368);
    _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback_2d1d4d0(param_1);
  }
  return;
}

