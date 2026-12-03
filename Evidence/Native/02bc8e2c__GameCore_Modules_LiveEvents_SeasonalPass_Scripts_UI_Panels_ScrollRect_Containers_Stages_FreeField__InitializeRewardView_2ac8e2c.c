/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.FreeField$$InitializeRewardView
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField__InitializeRewardView (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField_o* __this, int32_t index, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage_o* stage, System_Nullable_Vector3__o referencePosition, System_Nullable_Color__o underlayColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.FreeField$$InitializeRewardView
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField__InitializeRewardView
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField_o*
   __this, int32_t index, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage_o* stage,
   System_Nullable_Vector3__o referencePosition, System_Nullable_Color__o underlayColor, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField__InitializeRewardView_2ac8e2c
               (long param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5,
               undefined8 *param_6)

{
  ulong uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  if ((bRam000000000646e782 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060770d8);
    FUN_028c25b8(PTR_DAT_0607ccf8);
    FUN_028c25b8(PTR_DAT_06074fb8);
    FUN_028c25b8(PTR_DAT_0607cd00);
    bRam000000000646e782 = 1;
  }
  if (*(char *)(param_1 + 0x3c) == '\0') {
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 == 0) goto LAB_02bc8fb8;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    System_Nullable_Color____ctor_37d25a0
              (*(undefined4 *)(lVar4 + 0x6c),*(undefined4 *)(lVar4 + 0x70),
               *(undefined4 *)(lVar4 + 0x74),*(undefined4 *)(lVar4 + 0x78),&uStack_58,
               *(undefined8 *)PTR_DAT_0607ccf8);
    *(undefined4 *)(param_1 + 0x4c) = uStack_48;
    *(undefined8 *)(param_1 + 0x44) = uStack_50;
    *(undefined8 *)(param_1 + 0x3c) = uStack_58;
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__InitializeRewardView_2ac8fbc
            (param_1);
  if (((param_3 != 0) && (*(long *)(param_3 + 0x18) != 0)) &&
     (lVar4 = *(long *)(*(long *)(param_3 + 0x18) + 0x10), lVar4 != 0)) {
    if ((*(int *)(lVar4 + 0x18) == 0) ||
       (uVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected_2ac8ff4
                          (param_1), (uVar1 & 1) == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
      System_Action___ctor_4e298ac(uVar2,param_1,*(undefined8 *)PTR_DAT_0607cd00,0);
    }
    uStack_60 = *(undefined4 *)(param_6 + 2);
    uStack_68 = param_6[1];
    uStack_70 = *param_6;
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField__SetUnderlayColor_2ac9098
              (param_1,&uStack_70);
    plVar3 = *(long **)(param_1 + 0x20);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x1f8))
                (_UNK_012b5f30,plVar3,*(undefined8 *)(param_3 + 0x18),0,param_4,param_5,uVar2,0,
                 *(undefined8 *)(*plVar3 + 0x200));
      return;
    }
  }
LAB_02bc8fb8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

