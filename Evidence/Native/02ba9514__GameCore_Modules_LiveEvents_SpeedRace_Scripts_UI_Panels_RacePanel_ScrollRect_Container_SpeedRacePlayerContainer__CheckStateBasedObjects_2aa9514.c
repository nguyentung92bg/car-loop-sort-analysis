/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$CheckStateBasedObjects
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__CheckStateBasedObjects (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$CheckStateBasedObjects
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__CheckStateBasedObjects
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o*
   __this, int32_t index, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__CheckStateBasedObjects_2aa9514
               (long param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_28;
  
  if ((bRam000000000646e677 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0607c588);
    FUN_028c25b8(PTR_DAT_0607c590);
    bRam000000000646e677 = 1;
  }
  if ((*(long *)(param_1 + 0x20) != 0) && (*(long *)(param_1 + 0xe0) != 0)) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x20) + 0x18);
    UnityEngine_GameObject__SetActive_5868b78
              (*(long *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0x138),0);
    if (*(long *)(param_1 + 0xe8) != 0) {
      UnityEngine_GameObject__SetActive_5868b78
                (*(long *)(param_1 + 0xe8),*(char *)(param_1 + 0x138) == '\0',0);
      lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_SpeedRace_2aa91ec
                        (param_1);
      if (lVar5 != 0) {
        iVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994
                          (lVar5,0);
        if (*(long *)(param_1 + 0xf0) != 0) {
          UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xf0),iVar3 <= iVar1,0);
          if (iVar3 <= iVar1) {
            if ((*(long *)(param_1 + 0x20) == 0) || (*(long *)(param_1 + 0xf8) == 0))
            goto LAB_02ba9860;
            UnityEngine_GameObject__SetActive_5868b78
                      (*(long *)(param_1 + 0xf8),*(undefined1 *)(*(long *)(param_1 + 0x20) + 0x14),0
                      );
            if ((*(long *)(param_1 + 0x20) == 0) || (*(long *)(param_1 + 0x100) == 0))
            goto LAB_02ba9860;
            UnityEngine_GameObject__SetActive_5868b78
                      (*(long *)(param_1 + 0x100),
                       *(char *)(*(long *)(param_1 + 0x20) + 0x14) == '\0',0);
          }
          if ((*(long *)(param_1 + 0x118) != 0) &&
             (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x118),0),
             lVar5 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar5,iVar1 < iVar3,0);
            uVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__ShouldPlayDrivingVisuals_2aa9864
                              (param_1,iVar1);
            _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetDrivingVisuals_2aa98d4
                      (param_1,uVar4 & 1);
            if (iVar1 < iVar3) {
              if (*(long *)(param_1 + 0x108) != 0) {
                UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x108),0,0);
                plVar6 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_SpeedRace_2aa91ec
                                           (param_1);
                uStack_28 = 0;
                System_Nullable_int____ctor_37d569c
                          (&uStack_28,param_2 + 1,*(undefined8 *)PTR_DAT_0606d978);
                uVar8 = uStack_28;
                if (plVar6 != (long *)0x0) {
                  lVar5 = *plVar6;
                  uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
                  if (uVar9 != 0) {
                    piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06075638) {
                        puVar7 = (undefined8 *)(lVar5 + (long)(*piVar10 + 0x23) * 0x10 + 0x138);
                        goto LAB_02ba97d0;
                      }
                      uVar9 = uVar9 - 1;
                      piVar10 = piVar10 + 4;
                    } while (uVar9 != 0);
                  }
                  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06075638,0x23);
LAB_02ba97d0:
                  uVar8 = (*(code *)*puVar7)(plVar6,uVar8,puVar7[1]);
                  _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetReward_38c1e5c
                            (param_1,uVar8,*(undefined8 *)PTR_DAT_0607c588);
                  if (*(long *)(param_1 + 0x118) != 0) {
                    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_StraightProgressionBarView__InitializeUI_2a9a530
                              (0,*(long *)(param_1 + 0x118),iVar1,iVar1,0);
                    return;
                  }
                }
              }
            }
            else if ((*(long *)(param_1 + 0x20) != 0) &&
                    (lVar5 = *(long *)(param_1 + 0x108), lVar5 != 0)) {
              if (*(char *)(*(long *)(param_1 + 0x20) + 0x14) == '\0') {
                UnityEngine_GameObject__SetActive_5868b78(lVar5,1,0);
                puVar2 = PTR_DAT_0606d8f8;
                if ((bRam0000000006471f44 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0606d8f8,0,*(undefined8 *)PTR_DAT_0607c588);
                  bRam0000000006471f44 = 1;
                }
                uVar8 = *(undefined8 *)(param_1 + 0x70);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
                if ((uVar9 & 1) == 0) {
                  return;
                }
                plVar6 = *(long **)(param_1 + 0x70);
                if (plVar6 != (long *)0x0) {
                  (**(code **)(*plVar6 + 0x1f8))
                            (_UNK_012b5f30,plVar6,0,0,0,0,0,0,*(undefined8 *)(*plVar6 + 0x200));
                  if ((*(long *)(param_1 + 0x70) != 0) &&
                     (lVar5 = UnityEngine_Component__get_gameObject_58657f8
                                        (*(long *)(param_1 + 0x70),0), lVar5 != 0)) {
                    if (pcRam00000000064806b0 == (code *)0x0) {
                      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam00000000064806b0)(lVar5,0);
                    return;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              UnityEngine_GameObject__SetActive_5868b78(lVar5,0,0);
              plVar6 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_SpeedRace_2aa91ec
                                         (param_1);
              uStack_28 = 0;
              System_Nullable_int____ctor_37d569c
                        (&uStack_28,param_2 + 1,*(undefined8 *)PTR_DAT_0606d978);
              uVar8 = uStack_28;
              if (plVar6 != (long *)0x0) {
                lVar5 = *plVar6;
                uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar9 != 0) {
                  piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06075638) {
                      puVar7 = (undefined8 *)(lVar5 + (long)(*piVar10 + 0x23) * 0x10 + 0x138);
                      goto LAB_02ba9828;
                    }
                    uVar9 = uVar9 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar9 != 0);
                }
                puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06075638,0x23);
LAB_02ba9828:
                uVar8 = (*(code *)*puVar7)(plVar6,uVar8,puVar7[1]);
                _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetReward_38c1e5c
                          (param_1,uVar8,*(undefined8 *)PTR_DAT_0607c588);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02ba9860:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

