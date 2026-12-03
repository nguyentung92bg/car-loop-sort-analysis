/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$OnEventsStateUpdated
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__OnEventsStateUpdated (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$OnEventsStateUpdated
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__OnEventsStateUpdated
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this,
   int32_t state, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__OnEventsStateUpdated_2a9bb94
               (long param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  
  if ((bRam000000000646e624 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_0607c258);
    FUN_028c25b8(PTR_DAT_0607c260);
    FUN_028c25b8(PTR_DAT_0607c268);
    FUN_028c25b8(PTR_DAT_06078d20);
    FUN_028c25b8(PTR_DAT_0607b2d0);
    FUN_028c25b8(PTR_DAT_0607c270);
    bRam000000000646e624 = 1;
  }
  plVar7 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                             (param_1);
  if (plVar7 == (long *)0x0) goto LAB_02b9bde8;
  iVar6 = (**(code **)(*plVar7 + 0x198))(plVar7,*(undefined8 *)(*plVar7 + 0x1a0));
  if (iVar6 == 2) {
    lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                      (param_1);
    if (lVar8 == 0) goto LAB_02b9bde8;
    if ((bRam000000000646e5cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075628);
      bRam000000000646e5cb = 1;
    }
    plVar7 = *(long **)(lVar8 + 0x20);
    if (plVar7 == (long *)0x0) goto LAB_02b9bde8;
    lVar8 = *plVar7;
    uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06074830) {
          puVar9 = (undefined8 *)(lVar8 + (long)(*piVar14 + 2) * 0x10 + 0x138);
          goto LAB_02b9bcdc;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074830,2);
LAB_02b9bcdc:
    uVar13 = (*(code *)*puVar9)(plVar7,puVar9[1]);
    lVar8 = *(long *)(param_1 + 0x50);
    if ((uVar13 & 1) != 0) goto LAB_02b9bcf0;
    lVar11 = 0;
    bVar2 = false;
    lVar12 = lVar8;
  }
  else {
    lVar8 = *(long *)(param_1 + 0x50);
LAB_02b9bcf0:
    bVar2 = true;
    lVar12 = 0;
    lVar11 = lVar8;
  }
  puVar5 = PTR_DAT_0607c270;
  puVar4 = PTR_DAT_0607c268;
  puVar9 = (undefined8 *)PTR_DAT_0607c260;
  puVar1 = (undefined8 *)PTR_DAT_0607c258;
  puVar3 = PTR_DAT_060711c8;
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (!bVar2) {
    puVar9 = (undefined8 *)puVar5;
    puVar1 = (undefined8 *)puVar4;
  }
  if (!bVar2) {
    lVar11 = lVar12;
  }
  uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar1,*puVar9,0);
  puVar9 = (undefined8 *)PTR_DAT_0607b2d0;
  puVar4 = PTR_DAT_06078d20;
  if (lVar11 == 0) {
LAB_02b9bde8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  TMPro_TMP_Text__SetText_5783364(lVar11,uVar10,1,0);
  lVar8 = *(long *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (!bVar2) {
    puVar9 = (undefined8 *)puVar4;
  }
  uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar9,0,0);
  if (lVar8 == 0) goto LAB_02b9bde8;
  TMPro_TMP_Text__SetText_5783364(lVar8,uVar10,1,0);
  if ((bRam000000000646e625 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607c290);
    bRam000000000646e625 = 1;
  }
  plVar7 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                             (param_1);
  if (plVar7 == (long *)0x0) goto LAB_02b9c1e4;
  iVar6 = (**(code **)(*plVar7 + 0x198))(plVar7,*(undefined8 *)(*plVar7 + 0x1a0));
  if (iVar6 == 2) {
    lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                      (param_1);
    if (lVar8 == 0) goto LAB_02b9c1e4;
    if ((bRam000000000646e5cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075628);
      bRam000000000646e5cb = 1;
    }
    plVar7 = *(long **)(lVar8 + 0x20);
    if (plVar7 == (long *)0x0) goto LAB_02b9c1e4;
    lVar8 = *plVar7;
    uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06074830) {
          puVar9 = (undefined8 *)(lVar8 + (long)(*piVar14 + 2) * 0x10 + 0x138);
          goto LAB_02b9c074;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074830,2);
LAB_02b9c074:
    uVar13 = (*(code *)*puVar9)(plVar7,puVar9[1]);
    if ((uVar13 & 1) == 0) {
      if ((*(long *)(param_1 + 0x68) == 0) ||
         (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0),
         lVar8 == 0)) goto LAB_02b9c1e4;
      UnityEngine_GameObject__SetActive_5868b78(lVar8,1,0);
      lVar8 = *(long *)(param_1 + 0x68);
      plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
      puVar3 = PTR_DAT_0607c290;
      if (plVar7 == (long *)0x0) goto LAB_02b9c1e4;
      if (*(long *)PTR_DAT_0607c290 == 0) {
        lVar11 = 0;
      }
      else {
        lVar11 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607c290,*(undefined8 *)(*plVar7 + 0x40));
        if (lVar11 == 0) goto LAB_02b9c1ec;
        lVar11 = *(long *)puVar3;
      }
      if ((int)plVar7[3] == 0) {
LAB_02b9c1e8:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar7[4] = lVar11;
      thunk_FUN_028d9024();
      lVar11 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                         (param_1);
      if (lVar11 != 0) {
        _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex_2a9468c();
        lVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&stack0xffffffffffffffdc);
        if ((lVar11 != 0) &&
           (lVar12 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar7 + 0x40)), lVar12 == 0)) {
LAB_02b9c1ec:
          uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar10,0);
        }
        if (*(uint *)(plVar7 + 3) < 2) goto LAB_02b9c1e8;
        plVar7[5] = lVar11;
        thunk_FUN_028d9024(plVar7 + 5,lVar11);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                           (plVar7,0);
        if (lVar8 != 0) {
          TMPro_TMP_Text__SetText_5783364(lVar8,uVar10,1,0);
          return;
        }
      }
      goto LAB_02b9c1e4;
    }
  }
  if ((*(long *)(param_1 + 0x68) != 0) &&
     (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0), lVar8 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar8,0);
    return;
  }
LAB_02b9c1e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

