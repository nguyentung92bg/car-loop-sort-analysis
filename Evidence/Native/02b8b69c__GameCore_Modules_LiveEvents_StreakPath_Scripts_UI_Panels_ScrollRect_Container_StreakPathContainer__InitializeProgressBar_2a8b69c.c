/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$InitializeProgressBar
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__InitializeProgressBar (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$InitializeProgressBar
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__InitializeProgressBar
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__InitializeProgressBar_2a8b69c
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined1 auStack_40 [16];
  undefined8 uStack_28;
  
  if ((bRam000000000646e581 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bbf8);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e581 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x80);
  lVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                    ();
  if (((lVar7 != 0) && (*(long *)(lVar7 + 0x28) != 0)) &&
     (lVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                        (*(long *)(lVar7 + 0x28),0), lVar7 != 0)) {
    if (iVar1 + -1 < *(int *)(lVar7 + 0xbc)) {
      if ((*(long *)(param_1 + 0x78) != 0) && (*(long *)(param_1 + 0x30) != 0)) {
        _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__Initialize_29006f8
                  (0x3f800000,*(long *)(param_1 + 0x30),
                   *(undefined4 *)(*(long *)(param_1 + 0x78) + 0x14),0);
        puVar2 = PTR_DAT_0606d8f8;
        lVar7 = *(long *)(param_1 + 0x30);
        if (lVar7 != 0) {
          if ((bRam000000000646d7c5 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
            bRam000000000646d7c5 = 1;
          }
          uVar11 = *(undefined8 *)(lVar7 + 0x198);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
          if ((uVar4 & 1) == 0) {
            return;
          }
          if (*(long *)(lVar7 + 0x198) != 0) {
            lVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar7 + 0x198),0);
            if (*(long *)(lVar7 + 0x198) != 0) {
              auStack_40 = UnityEngine_Animations_PositionConstraint__GetSource_5829698
                                     (*(long *)(lVar7 + 0x198),0,0);
              lVar6 = UnityEngine_Animations_ConstraintSource__get_sourceTransform_58294ac
                                (auStack_40,0);
              if (lVar6 != 0) {
                UnityEngine_Transform__get_position_5873c08(lVar6,0);
                if (lVar5 != 0) {
                  UnityEngine_Transform__set_position_5873ca8(lVar5,0);
                  if (*(long *)(lVar7 + 0x198) != 0) {
                    lVar7 = UnityEngine_Component__get_gameObject_58657f8
                                      (*(long *)(lVar7 + 0x198),0);
                    if (lVar7 != 0) {
                      UnityEngine_GameObject__SetActive_5868b78(lVar7,0,0);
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
      }
    }
    else {
      lVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                        ();
      if (lVar7 != 0) {
        plVar8 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                   (lVar7,0);
        puVar2 = PTR_DAT_0606d978;
        uStack_28 = 0;
        System_Nullable_int____ctor_37d569c
                  (&uStack_28,*(int *)(param_1 + 0x80) + -1,*(undefined8 *)PTR_DAT_0606d978);
        lVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                          ();
        if (((lVar7 != 0) && (*(long *)(lVar7 + 0x28) != 0)) &&
           (lVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                              (*(long *)(lVar7 + 0x28),0), lVar7 != 0)) {
          auStack_40._8_8_ = 0;
          System_Nullable_int____ctor_37d569c
                    (auStack_40 + 8,*(undefined4 *)(lVar7 + 0xc4),*(undefined8 *)puVar2);
          uVar3 = uStack_28;
          uVar11 = auStack_40._8_8_;
          if (plVar8 != (long *)0x0) {
            lVar7 = *plVar8;
            uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar4 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06074910) {
                  puVar9 = (undefined8 *)(lVar7 + (long)(*piVar10 + 9) * 0x10 + 0x138);
                  goto LAB_02b8b824;
                }
                uVar4 = uVar4 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar4 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06074910,9);
LAB_02b8b824:
            (*(code *)*puVar9)(plVar8,uVar3,uVar11,puVar9[1]);
            if ((*(long *)(param_1 + 0x78) != 0) && (*(long *)(param_1 + 0x30) != 0)) {
              _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__Initialize_29006f8
                        (*(long *)(param_1 + 0x30),*(undefined4 *)(*(long *)(param_1 + 0x78) + 0x14)
                         ,0);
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

