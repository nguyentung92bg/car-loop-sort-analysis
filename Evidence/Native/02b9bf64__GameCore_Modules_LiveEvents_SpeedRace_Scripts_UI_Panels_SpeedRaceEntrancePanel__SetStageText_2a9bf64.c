/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$SetStageText
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__SetStageText (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$SetStageText
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__SetStageText
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__SetStageText_2a9bf64
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  int iStack_24;
  
                    /* try { // try from 02b9bf6c to 02c9bf6f has its CatchHandler @ 02b9c2b0 */
                    /* try { // try from 02b9bf74 to 02c9bf7f has its CatchHandler @ 02b9c2b4 */
  if ((bRam000000000646e625 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02b9bf94 to 02c9c05f has its CatchHandler @ 02b9c2cc */
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607c290);
    bRam000000000646e625 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                             (param_1);
  if (plVar3 == (long *)0x0) goto LAB_02b9c1e4;
  iVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
  if (iVar2 == 2) {
    lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                      (param_1);
    if (lVar4 == 0) goto LAB_02b9c1e4;
    if ((bRam000000000646e5cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075628);
      bRam000000000646e5cb = 1;
    }
    plVar3 = *(long **)(lVar4 + 0x20);
    if (plVar3 == (long *)0x0) goto LAB_02b9c1e4;
    lVar4 = *plVar3;
    uVar9 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06074830) {
                    /* try { // try from 02b9c070 to 02c9c10f has its CatchHandler @ 02b9c2d0 */
          puVar5 = (undefined8 *)(lVar4 + (long)(*piVar10 + 2) * 0x10 + 0x138);
          goto LAB_02b9c074;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06074830,2);
LAB_02b9c074:
    uVar9 = (*(code *)*puVar5)(plVar3,puVar5[1]);
    if ((uVar9 & 1) == 0) {
      if ((*(long *)(param_1 + 0x68) == 0) ||
         (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0),
         lVar4 == 0)) goto LAB_02b9c1e4;
      UnityEngine_GameObject__SetActive_5868b78(lVar4,1,0);
      lVar4 = *(long *)(param_1 + 0x68);
      plVar3 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
      puVar1 = PTR_DAT_0607c290;
      if (plVar3 == (long *)0x0) goto LAB_02b9c1e4;
      if (*(long *)PTR_DAT_0607c290 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607c290,*(undefined8 *)(*plVar3 + 0x40));
        if (lVar6 == 0) goto LAB_02b9c1ec;
        lVar6 = *(long *)puVar1;
      }
      if ((int)plVar3[3] == 0) {
LAB_02b9c1e8:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* try { // try from 02b9c128 to 02c9c147 has its CatchHandler @ 02b9c2d4 */
      plVar3[4] = lVar6;
      thunk_FUN_028d9024();
      lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__get_LiveEvent_2a9b960
                        (param_1);
      if (lVar6 != 0) {
        iStack_24 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex_2a9468c
                              ();
                    /* try { // try from 02b9c148 to 02c9c1a7 has its CatchHandler @ 02b9c2d8 */
        iStack_24 = iStack_24 + 1;
        lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_24);
        if ((lVar6 != 0) &&
           (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar7 == 0)) {
LAB_02b9c1ec:
          uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar8,0);
        }
        if (*(uint *)(plVar3 + 3) < 2) goto LAB_02b9c1e8;
        plVar3[5] = lVar6;
        thunk_FUN_028d9024(plVar3 + 5,lVar6);
                    /* try { // try from 02b9c1a8 to 02c9c24f has its CatchHandler @ 02b9be94 */
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar3,0);
        if (lVar4 != 0) {
          TMPro_TMP_Text__SetText_5783364(lVar4,uVar8,1,0);
          return;
        }
      }
      goto LAB_02b9c1e4;
    }
  }
  if ((*(long *)(param_1 + 0x68) != 0) &&
     (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0), lVar4 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar4,0);
    return;
  }
LAB_02b9c1e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

