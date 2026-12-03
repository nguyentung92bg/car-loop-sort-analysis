/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicator$$OnEnable
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__OnEnable (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c27818) */
/* WARNING: Removing unreachable block (ram,0x02c27820) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicator$$OnEnable
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__OnEnable
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__OnEnable_2b27b40
               (long param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  if (*(char *)(param_1 + 0x38) == '\0') {
    return;
  }
  if ((bRam000000000646eab3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3e8);
    FUN_028c25b8(PTR_DAT_0607e4f8);
    FUN_028c25b8(PTR_DAT_0607e500);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607e508);
    bRam000000000646eab3 = 1;
  }
  lVar6 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__get_ClassicRace_2b27ab0
                    (param_1);
  if ((((lVar6 != 0) && (*(long *)(lVar6 + 0x20) != 0)) &&
      (lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x58), lVar6 != 0)) && (param_1 != 0)) {
    lVar5 = *(long *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(lVar6 + 0x10);
    puVar4 = PTR_DAT_0607e508;
    puVar3 = PTR_DAT_0607e500;
    uVar2 = _UNK_012b5f34;
    if (lVar5 != 0) {
      iVar13 = 0;
      do {
        if (*(int *)(lVar5 + 0x18) <= iVar13) {
          return;
        }
        lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,iVar13,*(undefined8 *)puVar3);
        _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice_2b27b54
                  (param_1,iVar13,iVar13 == *(int *)(param_1 + 0x3c),0);
        if (*(char *)(param_1 + 0x3a) == '\0') {
          uVar17 = 0x3f800000;
          uVar16 = 0x3f800000;
          uVar15 = 0x3f800000;
          uVar14 = 0x3f800000;
          if (iVar13 == *(int *)(param_1 + 0x3c)) {
            lVar5 = *(long *)puVar4;
            cVar1 = *(char *)(param_1 + 0x39);
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
              lVar5 = *(long *)puVar4;
            }
            puVar9 = *(undefined4 **)(lVar5 + 0xb8);
            if (cVar1 == '\0') {
              lVar5 = 4;
              lVar11 = 8;
              lVar12 = 0xc;
              puVar10 = puVar9;
            }
            else {
              lVar5 = 0x14;
              lVar11 = 0x18;
              lVar12 = 0x1c;
              puVar10 = puVar9 + 4;
            }
            uVar14 = *puVar10;
            uVar15 = *(undefined4 *)((long)puVar9 + lVar5);
            uVar16 = *(undefined4 *)((long)puVar9 + lVar11);
            uVar17 = *(undefined4 *)((long)puVar9 + lVar12);
          }
          if ((lVar6 == 0) || (plVar7 = *(long **)(lVar6 + 0x20), plVar7 == (long *)0x0)) break;
          (**(code **)(*plVar7 + 0x2a8))
                    (uVar14,uVar15,uVar16,uVar17,plVar7,*(undefined8 *)(*plVar7 + 0x2b0));
          uVar14 = uVar2;
          if (iVar13 != *(int *)(param_1 + 0x3c)) {
            uVar14 = 0x3f800000;
          }
          _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenScale_2b27e78
                    (uVar14,lVar6);
        }
        lVar5 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__get_ClassicRace_2b27ab0
                          (param_1);
        if (((lVar5 == 0) ||
            (lVar5 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_CurrentTemplate_2b24594
                               (), lVar5 == 0)) ||
           (uVar8 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Templates_Template__GetMultiplierAsset_2b27f00
                              (lVar5,iVar13), lVar6 == 0)) break;
        _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenVisuals_2b27f3c
                  (lVar6,uVar8);
        lVar5 = *(long *)(param_1 + 0x28);
        iVar13 = iVar13 + 1;
        if (lVar5 == 0) break;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

