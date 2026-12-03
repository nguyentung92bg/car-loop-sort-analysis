/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$SetUI
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__SetUI (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$SetUI
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__SetUI
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__SetUI_2a9bb98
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
                    /* try { // try from 02b9bc18 to 02c9bc23 has its CatchHandler @ 02b9bd64 */
    FUN_028c25b8(PTR_DAT_0607c270);
    bRam000000000646e624 = 1;
  }
                    /* try { // try from 02b9bc24 to 02c9bc2f has its CatchHandler @ 02b9bd50 */
  plVar7 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                             (param_1);
  if (plVar7 == (long *)0x0) goto LAB_02b9bde8;
                    /* try { // try from 02b9bc30 to 02c9bcef has its CatchHandler @ 02b9b8cc */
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
                    /* try { // try from 02b9bcf0 to 02c9bcf7 has its CatchHandler @ 02b9bd2c */
    bVar2 = true;
    lVar12 = 0;
    lVar11 = lVar8;
  }
                    /* try { // try from 02b9bd08 to 02c9bd13 has its CatchHandler @ 02b9bd28 */
  puVar5 = PTR_DAT_0607c270;
  puVar4 = PTR_DAT_0607c268;
  puVar9 = (undefined8 *)PTR_DAT_0607c260;
  puVar1 = (undefined8 *)PTR_DAT_0607c258;
  puVar3 = PTR_DAT_060711c8;
                    /* try { // try from 02b9bd18 to 02c9bd1b has its CatchHandler @ 02b9bd68 */
                    /* try { // try from 02b9bd1c to 02c9bd1f has its CatchHandler @ 02b9bd64 */
                    /* try { // try from 02b9bd20 to 02c9bd23 has its CatchHandler @ 02b9bd4c */
                    /* try { // try from 02b9bd24 to 02c9bd27 has its CatchHandler @ 02b9bd34 */
                    /* catch() { ... } // from try @ 02b9bd08 with catch @ 02b9bd28
                       try { // try from 02b9bd28 to 02c9bd7f has its CatchHandler @ 02b9b8cc */
                    /* catch() { ... } // from try @ 02b9bcf0 with catch @ 02b9bd2c */
                    /* catch() { ... } // from try @ 02b9ba44 with catch @ 02b9bd30 */
                    /* catch() { ... } // from try @ 02b9bd24 with catch @ 02b9bd34 */
                    /* catch() { ... } // from try @ 02b9ba38 with catch @ 02b9bd38 */
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02b9b9b8 with catch @ 02b9bd3c */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02b9b960 with catch @ 02b9bd40 */
                    /* catch() { ... } // from try @ 02b9b9c8 with catch @ 02b9bd44 */
  if (!bVar2) {
    puVar9 = (undefined8 *)puVar5;
    puVar1 = (undefined8 *)puVar4;
  }
                    /* catch() { ... } // from try @ 02b9ba80 with catch @ 02b9bd48 */
                    /* catch() { ... } // from try @ 02b9b9f8 with catch @ 02b9bd4c
                       catch() { ... } // from try @ 02b9bd20 with catch @ 02b9bd4c */
                    /* catch() { ... } // from try @ 02b9bc24 with catch @ 02b9bd50 */
                    /* catch() { ... } // from try @ 02b9b9ac with catch @ 02b9bd54 */
                    /* catch() { ... } // from try @ 02b9b954 with catch @ 02b9bd58 */
  if (!bVar2) {
    lVar11 = lVar12;
  }
                    /* catch() { ... } // from try @ 02b9bac8 with catch @ 02b9bd5c */
  uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar1,*puVar9,0);
  puVar9 = (undefined8 *)PTR_DAT_0607b2d0;
  puVar4 = PTR_DAT_06078d20;
                    /* catch() { ... } // from try @ 02b9bb90 with catch @ 02b9bd60 */
  if (lVar11 == 0) {
LAB_02b9bde8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02b9bc18 with catch @ 02b9bd64
                       catch() { ... } // from try @ 02b9bd1c with catch @ 02b9bd64 */
                    /* catch() { ... } // from try @ 02b9b9a4 with catch @ 02b9bd68
                       catch() { ... } // from try @ 02b9bd18 with catch @ 02b9bd68 */
                    /* try { // try from 02b9bd80 to 02c9bd97 has its CatchHandler @ 02b9be74 */
  TMPro_TMP_Text__SetText_5783364(lVar11,uVar10,1,0);
  lVar8 = *(long *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02b9bd98 to 02c9be63 has its CatchHandler @ 02b9b8cc */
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

