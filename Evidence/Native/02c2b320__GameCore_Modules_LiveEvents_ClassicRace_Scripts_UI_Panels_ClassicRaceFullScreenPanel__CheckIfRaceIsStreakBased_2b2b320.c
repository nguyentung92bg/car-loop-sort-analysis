/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$CheckIfRaceIsStreakBased
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__CheckIfRaceIsStreakBased (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c27818) */
/* WARNING: Removing unreachable block (ram,0x02c27820) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$CheckIfRaceIsStreakBased
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__CheckIfRaceIsStreakBased
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__CheckIfRaceIsStreakBased_2b2b320
               (long param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
  puVar3 = PTR_DAT_0607e5d8;
                    /* try { // try from 02c2b33c to 02d2b363 has its CatchHandler @ 02c2b4c4 */
  if ((bRam000000000646eacd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e5d8);
    bRam000000000646eacd = 1;
  }
  lVar10 = _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RaceEventFullScreenPanel_object__object___get_LiveEvent_38c27c4
                     (param_1,*(undefined8 *)puVar3);
  if (lVar10 != 0) {
    uVar5 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_IsStreakBased_2b24500
                      ();
    if (*(long *)(param_1 + 0xa8) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xa8),uVar5 & 1,0);
      if ((uVar5 & 1) == 0) {
        return;
      }
      lVar10 = *(long *)(param_1 + 0xa0);
      if (lVar10 != 0) {
        if ((bRam000000000646eab3 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0607e3e8);
          FUN_028c25b8(PTR_DAT_0607e4f8);
          FUN_028c25b8(PTR_DAT_0607e500);
          FUN_028c25b8(PTR_DAT_06073898);
          FUN_028c25b8(PTR_DAT_0606da48);
          FUN_028c25b8(PTR_DAT_0607e508);
          bRam000000000646eab3 = 1;
        }
        lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__get_ClassicRace_2b27ab0
                          (lVar10);
        if ((((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) &&
            (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x58), lVar7 != 0)) && (lVar10 != 0)) {
          lVar6 = *(long *)(lVar10 + 0x28);
          *(undefined4 *)(lVar10 + 0x3c) = *(undefined4 *)(lVar7 + 0x10);
          puVar4 = PTR_DAT_0607e508;
          puVar3 = PTR_DAT_0607e500;
          uVar2 = _UNK_012b5f34;
          if (lVar6 != 0) {
            iVar15 = 0;
            do {
              if (*(int *)(lVar6 + 0x18) <= iVar15) {
                return;
              }
              lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar6,iVar15,*(undefined8 *)puVar3);
              _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice_2b27b54
                        (lVar10,iVar15,iVar15 == *(int *)(lVar10 + 0x3c),0);
              if (*(char *)(lVar10 + 0x3a) == '\0') {
                uVar19 = 0x3f800000;
                uVar18 = 0x3f800000;
                uVar17 = 0x3f800000;
                uVar16 = 0x3f800000;
                if (iVar15 == *(int *)(lVar10 + 0x3c)) {
                  lVar6 = *(long *)puVar4;
                  cVar1 = *(char *)(lVar10 + 0x39);
                  if (*(int *)(lVar6 + 0xe0) == 0) {
                    FUN_028c272c(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
                    lVar6 = *(long *)puVar4;
                  }
                  puVar11 = *(undefined4 **)(lVar6 + 0xb8);
                  if (cVar1 == '\0') {
                    lVar6 = 4;
                    lVar13 = 8;
                    lVar14 = 0xc;
                    puVar12 = puVar11;
                  }
                  else {
                    lVar6 = 0x14;
                    lVar13 = 0x18;
                    lVar14 = 0x1c;
                    puVar12 = puVar11 + 4;
                  }
                  uVar16 = *puVar12;
                  uVar17 = *(undefined4 *)((long)puVar11 + lVar6);
                  uVar18 = *(undefined4 *)((long)puVar11 + lVar13);
                  uVar19 = *(undefined4 *)((long)puVar11 + lVar14);
                }
                if ((lVar7 == 0) || (plVar8 = *(long **)(lVar7 + 0x20), plVar8 == (long *)0x0))
                break;
                (**(code **)(*plVar8 + 0x2a8))
                          (uVar16,uVar17,uVar18,uVar19,plVar8,*(undefined8 *)(*plVar8 + 0x2b0));
                uVar16 = uVar2;
                if (iVar15 != *(int *)(lVar10 + 0x3c)) {
                  uVar16 = 0x3f800000;
                }
                _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenScale_2b27e78
                          (uVar16,lVar7);
              }
              lVar6 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__get_ClassicRace_2b27ab0
                                (lVar10);
              if (((lVar6 == 0) ||
                  (lVar6 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_CurrentTemplate_2b24594
                                     (), lVar6 == 0)) ||
                 (uVar9 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_Template__GetMultiplierAsset_2b27f00
                                    (lVar6,iVar15), lVar7 == 0)) break;
              _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenVisuals_2b27f3c
                        (lVar7,uVar9);
              lVar6 = *(long *)(lVar10 + 0x28);
              iVar15 = iVar15 + 1;
              if (lVar6 == 0) break;
            } while( true );
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

