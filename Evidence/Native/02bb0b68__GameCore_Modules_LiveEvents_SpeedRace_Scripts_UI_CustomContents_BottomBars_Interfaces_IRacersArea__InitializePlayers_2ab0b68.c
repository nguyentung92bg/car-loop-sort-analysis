/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$InitializePlayers
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__InitializePlayers (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o* __this, System_Collections_Generic_List_FakeRacer__o* racers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$InitializePlayers
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__InitializePlayers
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o*
   __this, System_Collections_Generic_List_FakeRacer__o* racers, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__InitializePlayers_2ab0b68
               (long *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  uint uVar16;
  long lVar17;
  undefined8 uVar18;
  uint uVar19;
  
                    /* catch() { ... } // from try @ 02bb0a74 with catch @ 02bb0b68
                       catch() { ... } // from try @ 02bb0b58 with catch @ 02bb0b68 */
  puVar5 = PTR_DAT_0607c6d8;
                    /* try { // try from 02bb0b6c to 02cb0b6f has its CatchHandler @ 02bb0b78 */
                    /* try { // try from 02bb0b70 to 02cb0b7b has its CatchHandler @ 02bb0454 */
                    /* catch() { ... } // from try @ 02bb0b6c with catch @ 02bb0b78 */
  if ((bRam000000000646e6ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c6d8);
    FUN_028c25b8(PTR_DAT_0607c6e0);
    FUN_028c25b8(PTR_DAT_0607c6e8);
    FUN_028c25b8(PTR_DAT_0607c058);
    FUN_028c25b8(PTR_DAT_0607c6f0);
    FUN_028c25b8(PTR_DAT_0607c6f8);
    FUN_028c25b8(PTR_DAT_0607c488);
    FUN_028c25b8(PTR_DAT_0607c700);
    FUN_028c25b8(PTR_DAT_0607c708);
    bRam000000000646e6ae = 1;
  }
  lVar13 = *param_1;
  uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
        puVar11 = (undefined8 *)(lVar13 + (long)(*piVar15 + 4) * 0x10 + 0x138);
        goto LAB_02bb0c64;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,4);
LAB_02bb0c64:
  lVar13 = (*(code *)*puVar11)(param_1,puVar11[1]);
  puVar7 = PTR_DAT_0607c708;
  if ((lVar13 != 0) && (param_2 != 0)) {
    uVar2 = *(uint *)(lVar13 + 0x18);
    iVar3 = *(int *)(param_2 + 0x18);
    lVar13 = *(long *)PTR_DAT_0607c708;
    if (*(int *)(lVar13 + 0xe0) == 0) {
      FUN_028c272c();
      lVar13 = *(long *)puVar7;
    }
    puVar6 = PTR_DAT_0607c6e0;
    lVar17 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
    if (lVar17 == 0) {
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
        lVar13 = *(long *)puVar7;
      }
      uVar18 = **(undefined8 **)(lVar13 + 0xb8);
      lVar17 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c488);
      System_Predicate_object____ctor_3873ed0(lVar17,uVar18,*(undefined8 *)PTR_DAT_0607c700,0);
      plVar12 = (long *)(*(long *)(*(long *)puVar7 + 0xb8) + 8);
      *plVar12 = lVar17;
      thunk_FUN_028d9024(plVar12,lVar17);
    }
    uVar8 = System_Collections_Generic_List_object___FindIndex_35b4048
                      (param_2,lVar17,*(undefined8 *)puVar6);
    lVar13 = *param_1;
    uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
          puVar11 = (undefined8 *)(lVar13 + (long)(*piVar15 + 7) * 0x10 + 0x138);
          goto LAB_02bb0d74;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,7);
LAB_02bb0d74:
    lVar13 = (*(code *)*puVar11)(param_1,puVar11[1]);
    if (lVar13 != 0) {
      iVar9 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacersToBeEliminated_2a94920
                        (lVar13,0);
      lVar13 = *param_1;
      iVar4 = iVar3 - iVar9;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (iVar9 < 1) {
        iVar4 = 0x7fffffff;
      }
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
            puVar11 = (undefined8 *)(lVar13 + (long)(*piVar15 + 7) * 0x10 + 0x138);
            goto LAB_02bb0df4;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,7);
LAB_02bb0df4:
      lVar13 = (*(code *)*puVar11)(param_1,puVar11[1]);
      if (lVar13 != 0) {
        uVar10 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994
                           (lVar13,0);
        iVar9 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__GetRacersWindowStart_2ab1124
                          (param_2,uVar8,uVar2,uVar10);
        puVar7 = PTR_DAT_0607c6f8;
        if ((int)uVar2 < 1) {
          uVar16 = 0xffffffff;
        }
        else {
          uVar19 = 0;
          uVar16 = 0xffffffff;
          do {
            iVar1 = uVar19 + iVar9;
            if (iVar3 <= iVar1) {
              iVar1 = -1;
            }
            if (iVar1 < 0) {
              lVar13 = *param_1;
              uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar14 != 0) {
                piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
                    puVar11 = (undefined8 *)(lVar13 + (long)(*piVar15 + 4) * 0x10 + 0x138);
                    goto LAB_02bb1058;
                  }
                  uVar14 = uVar14 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar14 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,4);
LAB_02bb1058:
              lVar13 = (*(code *)*puVar11)(param_1,puVar11[1]);
              if (((lVar13 == 0) ||
                  (lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                                      (lVar13,uVar19,*(undefined8 *)puVar7), lVar13 == 0)) ||
                 (lVar13 = UnityEngine_Component__get_gameObject_58657f8(lVar13,0), lVar13 == 0))
              goto LAB_02bb1120;
              UnityEngine_GameObject__SetActive_5868b78(lVar13,0,0);
            }
            else {
              lVar13 = *param_1;
              uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar14 != 0) {
                piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
                    puVar11 = (undefined8 *)(lVar13 + (long)(*piVar15 + 4) * 0x10 + 0x138);
                    goto LAB_02bb0ee0;
                  }
                  uVar14 = uVar14 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar14 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,4);
LAB_02bb0ee0:
              lVar13 = (*(code *)*puVar11)(param_1,puVar11[1]);
              if (((lVar13 == 0) ||
                  (lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                                      (lVar13,uVar19,*(undefined8 *)puVar7), lVar13 == 0)) ||
                 (lVar13 = UnityEngine_Component__get_gameObject_58657f8(lVar13,0), lVar13 == 0))
              goto LAB_02bb1120;
              UnityEngine_GameObject__SetActive_5868b78(lVar13,1,0);
              lVar13 = *param_1;
              uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar14 != 0) {
                piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
                    puVar11 = (undefined8 *)(lVar13 + (long)(*piVar15 + 4) * 0x10 + 0x138);
                    goto LAB_02bb0f68;
                  }
                  uVar14 = uVar14 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar14 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,4);
LAB_02bb0f68:
              lVar13 = (*(code *)*puVar11)(param_1,puVar11[1]);
              if (lVar13 == 0) goto LAB_02bb1120;
              lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar13,uVar19,*(undefined8 *)puVar7);
              uVar18 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (param_2,iVar1,*(undefined8 *)PTR_DAT_0607c6f0);
              lVar17 = *param_1;
              uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
              if (uVar14 != 0) {
                piVar15 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
                    puVar11 = (undefined8 *)(lVar17 + (long)(*piVar15 + 7) * 0x10 + 0x138);
                    goto LAB_02bb0ff8;
                  }
                  uVar14 = uVar14 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar14 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,7);
LAB_02bb0ff8:
              lVar17 = (*(code *)*puVar11)(param_1,puVar11[1]);
              if ((lVar17 == 0) ||
                 (uVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994
                                    (lVar17,0), lVar13 == 0)) goto LAB_02bb1120;
              if (iVar4 <= iVar1 && 0x7fffffff < uVar16) {
                uVar16 = uVar19;
              }
              _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__Initialize_2aaf8b0
                        (lVar13,iVar1,uVar18,iVar4 <= iVar1,uVar8);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 != uVar2);
        }
        lVar13 = *param_1;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
              puVar11 = (undefined8 *)(lVar13 + (long)(*piVar15 + 0xb) * 0x10 + 0x138);
              goto LAB_02bb10f4;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,0xb);
LAB_02bb10f4:
                    /* WARNING: Could not recover jumptable at 0x02bb111c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar11)(param_1,uVar16,puVar11[1]);
        return;
      }
    }
  }
LAB_02bb1120:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

