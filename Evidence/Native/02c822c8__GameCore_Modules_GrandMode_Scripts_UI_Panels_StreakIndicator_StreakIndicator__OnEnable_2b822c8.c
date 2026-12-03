/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicator$$OnEnable
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__OnEnable (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c81fd4) */
/* WARNING: Removing unreachable block (ram,0x02c81fdc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicator$$OnEnable
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__OnEnable
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__OnEnable_2b822c8
               (long param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    return;
  }
  if ((bRam000000000646edc6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060803c0);
    FUN_028c25b8(PTR_DAT_060803c8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060803d0);
    bRam000000000646edc6 = 1;
  }
  if (cRam000000000646ee41 == '\0') {
    FUN_028c25b8(PTR_DAT_060724a0);
    cRam000000000646ee41 = '\x01';
  }
  if ((((**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) != 0) &&
       (lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(),
       lVar5 != 0)) && (*(long *)(lVar5 + 0x80) != 0)) && (param_1 != 0)) {
    lVar7 = *(long *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(long *)(lVar5 + 0x80) + 0x10);
    puVar4 = PTR_DAT_060803d0;
    puVar3 = PTR_DAT_060803c8;
    uVar2 = _UNK_012b5c00;
    if (lVar7 != 0) {
      iVar12 = 0;
      while( true ) {
        if (*(int *)(lVar7 + 0x18) <= iVar12) {
          return;
        }
        _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__InitializeSlice_2b822dc
                  (param_1,iVar12,iVar12 == *(int *)(param_1 + 0x34),0);
        if (*(long *)(param_1 + 0x20) == 0) break;
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x20),iVar12,*(undefined8 *)puVar3);
        uVar16 = 0x3f800000;
        uVar15 = 0x3f800000;
        uVar14 = 0x3f800000;
        uVar13 = 0x3f800000;
        if (iVar12 == *(int *)(param_1 + 0x34)) {
          lVar7 = *(long *)puVar4;
          cVar1 = *(char *)(param_1 + 0x31);
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
            lVar7 = *(long *)puVar4;
          }
          puVar8 = *(undefined4 **)(lVar7 + 0xb8);
          if (cVar1 == '\0') {
            lVar7 = 4;
            lVar10 = 8;
            lVar11 = 0xc;
            puVar9 = puVar8;
          }
          else {
            lVar7 = 0x14;
            lVar10 = 0x18;
            lVar11 = 0x1c;
            puVar9 = puVar8 + 4;
          }
          uVar13 = *puVar9;
          uVar14 = *(undefined4 *)((long)puVar8 + lVar7);
          uVar15 = *(undefined4 *)((long)puVar8 + lVar10);
          uVar16 = *(undefined4 *)((long)puVar8 + lVar11);
        }
        if ((lVar5 == 0) || (plVar6 = *(long **)(lVar5 + 0x20), plVar6 == (long *)0x0)) break;
        (**(code **)(*plVar6 + 0x2a8))
                  (uVar13,uVar14,uVar15,uVar16,plVar6,*(undefined8 *)(*plVar6 + 0x2b0));
        if ((*(long *)(param_1 + 0x20) == 0) ||
           (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x20),iVar12,*(undefined8 *)puVar3), lVar5 == 0))
        break;
        uVar13 = uVar2;
        if (iVar12 != *(int *)(param_1 + 0x34)) {
          uVar13 = 0x3f800000;
        }
        _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__SetTokenScale_2b825f0
                  (uVar13);
        lVar7 = *(long *)(param_1 + 0x20);
        iVar12 = iVar12 + 1;
        if (lVar7 == 0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

