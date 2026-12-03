/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$InitializeRewardView
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__InitializeRewardView (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o* __this, int32_t index, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage_o* stage, System_Nullable_Vector3__o referencePosition, System_Nullable_Color__o underlayColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$InitializeRewardView
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__InitializeRewardView
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o*
   __this, int32_t index, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage_o* stage,
   System_Nullable_Vector3__o referencePosition, System_Nullable_Color__o underlayColor, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__InitializeRewardView_2ac9670
               (long param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long *plVar4;
  long lVar5;
  
  if ((bRam000000000646e786 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607cd30);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0607cd00);
    bRam000000000646e786 = 1;
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__InitializeRewardView_2ac8fbc
            (param_1);
  if (param_2 == 1) {
    if (*(long *)(param_1 + 0x20) != 0) {
      lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
      uVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x20),0);
      if (lVar5 != 0) {
        lVar5 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                          (lVar5,0x4ef,uVar1,0,0,0,0,*(undefined8 *)PTR_DAT_0607cd30);
        plVar4 = (long *)(param_1 + 0x48);
        *plVar4 = lVar5;
        thunk_FUN_028d9024(plVar4,lVar5);
        if (*plVar4 != 0) {
          lVar5 = UnityEngine_Component__get_transform_58657bc(*plVar4,0);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          if (lVar5 != 0) {
            puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
            UnityEngine_Transform__set_localPosition_5873194(*puVar3,puVar3[1],puVar3[2],lVar5,0);
            if ((param_3 != 0) && (*plVar4 != 0)) {
              return;
            }
          }
        }
      }
    }
  }
  else if (((param_3 != 0) && (*(long *)(param_3 + 0x20) != 0)) &&
          (lVar5 = *(long *)(*(long *)(param_3 + 0x20) + 0x10), lVar5 != 0)) {
    if ((*(int *)(lVar5 + 0x18) == 0) ||
       (uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected_2ac8ff4
                          (param_1), (uVar2 & 1) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
      System_Action___ctor_4e298ac(uVar1,param_1,*(undefined8 *)PTR_DAT_0607cd00,0);
    }
    plVar4 = *(long **)(param_1 + 0x20);
    if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02bc9864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x1f8))
                (_UNK_012b5f30,plVar4,*(undefined8 *)(param_3 + 0x20),0,param_4,param_5,uVar1,0,
                 *(undefined8 *)(*plVar4 + 0x200));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

