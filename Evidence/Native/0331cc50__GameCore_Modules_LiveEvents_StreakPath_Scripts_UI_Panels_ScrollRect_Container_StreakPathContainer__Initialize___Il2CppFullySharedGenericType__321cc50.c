/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o stage, const MethodInfo_321CC50* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o*
   __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o stage, const
   MethodInfo_321CC50* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__Initialize___Il2CppFullySharedGenericType__321cc50
               (long param_1,undefined8 param_2,undefined8 *****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  long *plVar16;
  undefined8 ****ppppuStack_60;
  long lStack_58;
  
  lVar2 = tpidr_el0;
  lStack_58 = *(long *)(lVar2 + 0x28);
  plVar16 = *(long **)(param_4 + 0x38);
  ppppuStack_60 = param_3;
  if (plVar16 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607bbf8);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_06097078);
    FUN_028c25b8(PTR_DAT_0607be68);
    plVar16 = *(long **)(param_4 + 0x38);
    if (plVar16 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar16 = *(long **)(param_4 + 0x38);
    }
  }
  lVar8 = (long)&ppppuStack_60 - ((ulong)*(uint *)(*plVar16 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar16 + 0x28)) {
    param_3 = &ppppuStack_60;
  }
  func_0x05c86c40(lVar8,param_3);
  plVar16 = (long *)thunk_FUN_02879f80(*plVar16,lVar8);
  if (plVar16 == (long *)0x0) goto LAB_0331d0d8;
  bVar1 = *(byte *)(*(long *)PTR_DAT_06097078 + 0x130);
  if ((*(byte *)(*plVar16 + 0x130) < bVar1) ||
     (*(long *)(*(long *)(*plVar16 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06097078))
  goto LAB_0331d0d8;
  *(long *)(param_1 + 0x78) = (long)plVar16;
  thunk_FUN_028d9024((long *)(param_1 + 0x78),plVar16);
  iVar5 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StageIndex_2a87670
                    (param_1,0);
  lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                    (param_1,0);
  if ((lVar8 == 0) ||
     ((*(long *)(lVar8 + 0x28) == 0 ||
      (lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                         (*(long *)(lVar8 + 0x28),0), puVar3 = PTR_DAT_06074910, lVar8 == 0))))
  goto LAB_0331d104;
  if (iVar5 < *(int *)(lVar8 + 0xbc)) {
    bVar4 = true;
  }
  else {
    lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                      (param_1,0);
    if (((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) ||
       (lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                          (*(long *)(lVar8 + 0x28),0), lVar8 == 0)) goto LAB_0331d104;
    iVar5 = *(int *)(lVar8 + 0xc4);
    lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                      (param_1,0);
    if ((lVar8 == 0) ||
       (plVar9 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                   (lVar8,0), plVar9 == (long *)0x0)) goto LAB_0331d104;
    lVar13 = *plVar9;
    lVar8 = *(long *)puVar3;
    uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == lVar8) {
          puVar10 = (undefined8 *)(lVar13 + (long)(*piVar15 + 4) * 0x10 + 0x138);
          goto LAB_0331ce54;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,4);
LAB_0331ce54:
    iVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
    bVar4 = iVar5 == iVar6;
  }
  *(undefined1 *)(param_1 + 0x84) = 0;
  if (plVar16 != (long *)0x0) {
    *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)((long)plVar16 + 0x21);
    _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__InitializeStageIndicator_2a8b450
              (param_1,bVar4,0);
    lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                      (param_1,0);
    if (((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) &&
       (lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                          (*(long *)(lVar8 + 0x28),0), lVar8 != 0)) {
      iVar5 = *(int *)(lVar8 + 0xc4);
      iVar6 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StageIndex_2a87670
                        (param_1,0);
      if (iVar6 < 1) {
        iVar7 = 0;
      }
      else {
        lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                          (param_1,0);
        if (lVar8 == 0) goto LAB_0331d104;
        plVar9 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                   (lVar8,0);
        iVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StageIndex_2a87670
                          (param_1,0);
        if (plVar9 == (long *)0x0) goto LAB_0331d104;
        lVar13 = *plVar9;
        lVar8 = *(long *)puVar3;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == lVar8) {
              puVar10 = (undefined8 *)(lVar13 + (long)(*piVar15 + 0xe) * 0x10 + 0x138);
              goto LAB_0331cf54;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0xe);
LAB_0331cf54:
        iVar7 = (*(code *)*puVar10)(plVar9,iVar7 + -1,puVar10[1]);
        if ((param_1 == 0) || (iVar6 < 1)) goto LAB_0331d104;
      }
      if (iVar5 <= iVar7) {
        iVar5 = iVar7;
      }
      _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__SetPinScore_2a8b614
                (param_1,iVar5,0);
      if (*(long *)(param_1 + 0x78) != 0) {
        _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__SetAsCheckPoint_2a8b88c
                  (param_1,*(undefined1 *)(*(long *)(param_1 + 0x78) + 0x10),0);
        if (*(long *)(param_1 + 0x78) != 0) {
          if (*(char *)(*(long *)(param_1 + 0x78) + 0x20) == '\0') {
            bVar4 = true;
          }
          else {
            bVar4 = *(char *)(param_1 + 0x85) != '\0';
          }
          _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__SetActiveInfoButton_2a8b8ec
                    (param_1,bVar4,0);
          plVar9 = *(long **)(param_1 + 0x48);
          lVar8 = plVar16[3];
          uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
          System_Action___ctor_4e298ac(uVar11,param_1,*(undefined8 *)PTR_DAT_0607be68,0);
          if (*(long *)(param_1 + 0x78) != 0) {
            if ((*(char *)(*(long *)(param_1 + 0x78) + 0x20) == '\0') ||
               (*(char *)(param_1 + 0x85) != '\0')) {
              uVar12 = 0;
            }
            else {
              uVar12 = 1;
            }
            if (plVar9 != (long *)0x0) {
              (**(code **)(*plVar9 + 0x1f8))
                        (_UNK_012b5f30,plVar9,lVar8,0,0,0,uVar11,uVar12,
                         *(undefined8 *)(*plVar9 + 0x200));
              _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__InitializeProgressBar_2a8b69c
                        (param_1,0);
              iVar5 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StageIndex_2a87670
                                (param_1,0);
              lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                                (param_1,0);
              if (((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) &&
                 (lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                                    (*(long *)(lVar8 + 0x28),0), lVar8 != 0)) {
                if (iVar5 == *(int *)(lVar8 + 0xbc)) {
                  lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                                    (param_1,0);
                  if (((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) ||
                     (lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                                        (*(long *)(lVar8 + 0x28),0), lVar8 == 0)) goto LAB_0331d104;
                  *(long *)(lVar8 + 200) = param_1;
                  thunk_FUN_028d9024((long *)(lVar8 + 200),param_1);
                }
LAB_0331d0d8:
                if (*(long *)(lVar2 + 0x28) != lStack_58) {
                    /* WARNING: Subroutine does not return */
                  __stack_chk_fail();
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0331d104:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

