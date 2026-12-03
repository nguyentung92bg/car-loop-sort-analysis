/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o* __this, int32_t index, Il2CppObject* stage, const MethodInfo_321C800* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o*
   __this, int32_t index, Il2CppObject* stage, const MethodInfo_321C800* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__Initialize_object__321c800
               (long param_1,undefined8 param_2,long *param_3)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  int *piVar14;
  
  if ((bRam00000000064713d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607bbf8);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_06097078);
    FUN_028c25b8(PTR_DAT_0607be68);
    bRam00000000064713d4 = 1;
  }
  if (param_3 == (long *)0x0) {
    return;
  }
  bVar2 = *(byte *)(*(long *)PTR_DAT_06097078 + 0x130);
  if (*(byte *)(*param_3 + 0x130) < bVar2) {
    return;
  }
  if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06097078) {
    return;
  }
  *(long *)(param_1 + 0x78) = (long)param_3;
  thunk_FUN_028d9024((long *)(param_1 + 0x78),param_3);
  iVar5 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StageIndex_2a87670
                    (param_1,0);
  lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                    (param_1,0);
  if (((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) ||
     (lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                        (*(long *)(lVar8 + 0x28),0), lVar8 == 0)) goto LAB_0331cc4c;
  if (iVar5 < *(int *)(lVar8 + 0xbc)) {
    bVar4 = true;
  }
  else {
    lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                      (param_1,0);
    if (((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) ||
       (lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                          (*(long *)(lVar8 + 0x28),0), lVar8 == 0)) goto LAB_0331cc4c;
    iVar5 = *(int *)(lVar8 + 0xc4);
    lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                      (param_1,0);
    if ((lVar8 == 0) ||
       (plVar9 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                   (lVar8,0), plVar9 == (long *)0x0)) goto LAB_0331cc4c;
    lVar8 = *plVar9;
    uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06074910) {
          puVar10 = (undefined8 *)(lVar8 + (long)(*piVar14 + 4) * 0x10 + 0x138);
          goto LAB_0331c99c;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06074910,4);
LAB_0331c99c:
    iVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
    bVar4 = iVar5 == iVar6;
  }
  *(undefined1 *)(param_1 + 0x84) = 0;
  if (param_3 != (long *)0x0) {
    *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)((long)param_3 + 0x21);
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
        if (lVar8 == 0) goto LAB_0331cc4c;
        plVar9 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                   (lVar8,0);
        iVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StageIndex_2a87670
                          (param_1,0);
        if (plVar9 == (long *)0x0) goto LAB_0331cc4c;
        lVar8 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06074910) {
              puVar10 = (undefined8 *)(lVar8 + (long)(*piVar14 + 0xe) * 0x10 + 0x138);
              goto LAB_0331caa4;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06074910,0xe);
LAB_0331caa4:
        iVar7 = (*(code *)*puVar10)(plVar9,iVar7 + -1,puVar10[1]);
        if ((param_1 == 0) || (iVar6 < 1)) goto LAB_0331cc4c;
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
          lVar8 = param_3[3];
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
                if (iVar5 != *(int *)(lVar8 + 0xbc)) {
                  return;
                }
                lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                                  (param_1,0);
                if (((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) &&
                   (lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                                      (*(long *)(lVar8 + 0x28),0), lVar8 != 0)) {
                  plVar9 = (long *)(lVar8 + 200);
                  *plVar9 = param_1;
                  if (iRam0000000006698fc8 != 0) {
                    puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                    do {
                      cVar3 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                      if (bVar4) {
                        *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
                        cVar3 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar3 != '\0');
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0331cc4c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

