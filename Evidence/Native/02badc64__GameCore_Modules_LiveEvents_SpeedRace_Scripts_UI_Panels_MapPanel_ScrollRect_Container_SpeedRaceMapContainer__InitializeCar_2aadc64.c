/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.SpeedRaceMapContainer$$InitializeCar
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__InitializeCar (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.SpeedRaceMapContainer$$InitializeCar
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__InitializeCar
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__InitializeCar_2aadc64
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  int *piVar12;
  undefined8 uVar13;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e697 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfb8);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e697 = 1;
  }
  uVar13 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
  if ((uVar7 & 1) == 0) {
    return;
  }
  lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                    (param_1);
  if (((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) ||
     (lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UIController__get_SpeedRaceMapPanel_2a99a1c
                        (*(long *)(lVar8 + 0x28),0), lVar8 == 0)) goto LAB_02bae14c;
  if ((*(char *)(lVar8 + 0x88) != '\0') && (*(int *)(param_1 + 0x74) == 0)) {
    if ((*(long *)(param_1 + 0x40) != 0) &&
       (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0),
       lVar8 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar8,1,0);
      if (*(long *)(param_1 + 0x40) == 0) goto LAB_02bae14c;
      lVar8 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0);
      if ((*(long *)(param_1 + 0x48) == 0) ||
         (UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0x48),0), lVar8 == 0)
         ) goto LAB_02bae14c;
      UnityEngine_Transform__set_localPosition_5873194(lVar8,0);
      plVar10 = *(long **)(param_1 + 0x40);
      if (plVar10 == (long *)0x0) goto LAB_02bae14c;
      bVar3 = false;
      goto LAB_02bae0f0;
    }
    goto LAB_02bae14c;
  }
  lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                    (param_1);
  if (((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) ||
     (lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UIController__get_SpeedRaceMapPanel_2a99a1c
                        (*(long *)(lVar8 + 0x28),0), lVar8 == 0)) goto LAB_02bae14c;
  if (*(char *)(lVar8 + 0x89) == '\0') {
LAB_02badd54:
    lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                      (param_1);
    if (((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) ||
       (lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UIController__get_SpeedRaceMapPanel_2a99a1c
                          (*(long *)(lVar8 + 0x28),0), lVar8 == 0)) goto LAB_02bae14c;
    if (*(char *)(lVar8 + 0x89) != '\0') {
      iVar6 = *(int *)(param_1 + 0x74);
      lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                        (param_1);
      if (lVar8 == 0) goto LAB_02bae14c;
      iVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceCount_2a94d74
                        (lVar8,0);
      if (iVar6 == iVar4 + -1) {
        if (*(long *)(param_1 + 0x40) != 0) {
          lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0);
          lVar9 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                            (param_1);
          if ((lVar9 != 0) &&
             (plVar10 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                          (lVar9,0), plVar10 != (long *)0x0)) {
            lVar9 = *plVar10;
            uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar7 != 0) {
              piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
                  puVar11 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_02bae110;
                }
                uVar7 = uVar7 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar7 != 0);
            }
            puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
LAB_02bae110:
            iVar6 = (*(code *)*puVar11)(plVar10,puVar11[1]);
            if (lVar8 != 0) {
              uVar1 = *(uint *)(param_1 + 0x74);
              if (pcRam00000000064806b0 == (code *)0x0) {
                pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
              }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam00000000064806b0)
                        (lVar8,(iVar6 - 1U & ((int)(iVar6 - 1U) >> 0x1f ^ 0xffffffffU)) == uVar1);
              return;
            }
          }
        }
        goto LAB_02bae14c;
      }
    }
    iVar6 = *(int *)(param_1 + 0x74);
    lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                      (param_1);
    if (lVar8 == 0) goto LAB_02bae14c;
    iVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceCount_2a94d74(lVar8,0)
    ;
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_02bae14c;
    lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0);
    lVar9 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                      (param_1);
    if ((lVar9 == 0) ||
       (plVar10 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                    (lVar9,0), plVar10 == (long *)0x0)) goto LAB_02bae14c;
    lVar9 = *plVar10;
    uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar7 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar11 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02badf9c;
        }
        uVar7 = uVar7 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar7 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
LAB_02badf9c:
    iVar5 = (*(code *)*puVar11)(plVar10,puVar11[1]);
    if (lVar8 == 0) goto LAB_02bae14c;
    UnityEngine_GameObject__SetActive_5868b78(lVar8,iVar5 == *(int *)(param_1 + 0x74),0);
    if (iVar6 == iVar4 + -1) {
      return;
    }
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_02bae14c;
    lVar8 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0);
    if ((*(long *)(param_1 + 0x58) == 0) ||
       (UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0x58),0), lVar8 == 0))
    goto LAB_02bae14c;
    UnityEngine_Transform__set_localPosition_5873194(lVar8,0);
    plVar10 = *(long **)(param_1 + 0x40);
    if ((int)*(uint *)(param_1 + 0x74) % 2 == 1) {
      bVar3 = true;
    }
    else {
      if ((*(uint *)(param_1 + 0x74) & 1) == 0) goto LAB_02bae0cc;
LAB_02bae044:
      bVar3 = false;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x74);
    lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                      (param_1);
    if (lVar8 == 0) goto LAB_02bae14c;
    iVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceCount_2a94d74(lVar8,0)
    ;
    if (iVar6 == iVar4 + -1) goto LAB_02badd54;
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_02bae14c;
    lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0);
    lVar9 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                      (param_1);
    if ((lVar9 == 0) ||
       (plVar10 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                    (lVar9,0), plVar10 == (long *)0x0)) goto LAB_02bae14c;
    lVar9 = *plVar10;
    uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar7 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar11 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02bae058;
        }
        uVar7 = uVar7 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar7 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
LAB_02bae058:
    iVar6 = (*(code *)*puVar11)(plVar10,puVar11[1]);
    if (lVar8 == 0) goto LAB_02bae14c;
    UnityEngine_GameObject__SetActive_5868b78
              (lVar8,(iVar6 - 1U & ((int)(iVar6 - 1U) >> 0x1f ^ 0xffffffffU)) ==
                     *(uint *)(param_1 + 0x74),0);
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_02bae14c;
    lVar8 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x40),0);
    if ((*(long *)(param_1 + 0x58) == 0) ||
       (UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0x58),0), lVar8 == 0))
    goto LAB_02bae14c;
    UnityEngine_Transform__set_localPosition_5873194(lVar8,0);
    plVar10 = *(long **)(param_1 + 0x40);
    if ((*(byte *)(param_1 + 0x74) & 1) != 0) goto LAB_02bae044;
LAB_02bae0cc:
    lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                      (param_1);
    if (lVar8 == 0) goto LAB_02bae14c;
    iVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceState_2a9470c(lVar8,0)
    ;
    bVar3 = iVar6 == 1;
  }
  if (plVar10 != (long *)0x0) {
LAB_02bae0f0:
    *(bool *)(plVar10 + 0xb) = bVar3;
                    /* WARNING: Could not recover jumptable at 0x02df4428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar10 + 0x2c8))(plVar10,*(undefined8 *)(*plVar10 + 0x2d0));
    return;
  }
LAB_02bae14c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

