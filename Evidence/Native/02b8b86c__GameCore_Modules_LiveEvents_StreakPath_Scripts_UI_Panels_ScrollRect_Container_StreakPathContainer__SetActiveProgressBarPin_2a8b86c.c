/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$SetActiveProgressBarPin
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__SetActiveProgressBarPin (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$SetActiveProgressBarPin
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__SetActiveProgressBarPin
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o*
   __this, bool isActive, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__SetActiveProgressBarPin_2a8b86c
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 aauStack_40 [2] [16];
  
  puVar1 = PTR_DAT_0606d8f8;
  lVar5 = *(long *)(param_1 + 0x30);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d7c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,param_2 & 1,0);
    bRam000000000646d7c5 = 1;
  }
  uVar6 = *(undefined8 *)(lVar5 + 0x198);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(lVar5 + 0x198) != 0) {
    lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar5 + 0x198),0);
    if (*(long *)(lVar5 + 0x198) != 0) {
      aauStack_40[0] =
           UnityEngine_Animations_PositionConstraint__GetSource_5829698
                     (*(long *)(lVar5 + 0x198),0,0);
      lVar4 = UnityEngine_Animations_ConstraintSource__get_sourceTransform_58294ac(aauStack_40,0);
      if (lVar4 != 0) {
        UnityEngine_Transform__get_position_5873c08(lVar4,0);
        if (lVar3 != 0) {
          UnityEngine_Transform__set_position_5873ca8(lVar3,0);
          if (*(long *)(lVar5 + 0x198) != 0) {
            lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar5 + 0x198),0);
            if (lVar5 != 0) {
              UnityEngine_GameObject__SetActive_5868b78(lVar5,param_2 & 1,0);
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

