/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicator$$Initialize
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__Initialize (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator_o* __this, System_Nullable_int__o index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicator$$Initialize
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__Initialize
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator_o* __this,
   System_Nullable_int__o index, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__Initialize_2b81f60
               (long param_1,ulong param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  if ((bRam000000000646edc6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060803c0);
    FUN_028c25b8(PTR_DAT_060803c8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060803d0);
    bRam000000000646edc6 = 1;
  }
  if ((param_2 & 0xff) == 0) {
    if (cRam000000000646ee41 == '\0') {
      FUN_028c25b8(PTR_DAT_060724a0);
      cRam000000000646ee41 = '\x01';
    }
    if (((**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) == 0) ||
        (lVar6 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(),
        lVar6 == 0)) || (*(long *)(lVar6 + 0x80) == 0)) goto LAB_02c8215c;
    uVar8 = *(undefined4 *)(*(long *)(lVar6 + 0x80) + 0x10);
  }
  else {
    uVar8 = (undefined4)(param_2 >> 0x20);
  }
  if (param_1 != 0) {
    lVar6 = *(long *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x34) = uVar8;
    puVar3 = PTR_DAT_060803d0;
    puVar2 = PTR_DAT_060803c8;
    uVar8 = _UNK_012b5c00;
    if (lVar6 != 0) {
      iVar12 = 0;
      while( true ) {
        if (*(int *)(lVar6 + 0x18) <= iVar12) {
          return;
        }
        _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicator__InitializeSlice_2b822dc
                  (param_1,iVar12,iVar12 == *(int *)(param_1 + 0x34),0);
        if (*(long *)(param_1 + 0x20) == 0) break;
        lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x20),iVar12,*(undefined8 *)puVar2);
        uVar16 = 0x3f800000;
        uVar15 = 0x3f800000;
        uVar14 = 0x3f800000;
        uVar13 = 0x3f800000;
        if (iVar12 == *(int *)(param_1 + 0x34)) {
          lVar4 = *(long *)puVar3;
          cVar1 = *(char *)(param_1 + 0x31);
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
            lVar4 = *(long *)puVar3;
          }
          puVar7 = *(undefined4 **)(lVar4 + 0xb8);
          if (cVar1 == '\0') {
            lVar4 = 4;
            lVar10 = 8;
            lVar11 = 0xc;
            puVar9 = puVar7;
          }
          else {
            lVar4 = 0x14;
            lVar10 = 0x18;
            lVar11 = 0x1c;
            puVar9 = puVar7 + 4;
          }
          uVar13 = *puVar9;
          uVar14 = *(undefined4 *)((long)puVar7 + lVar4);
          uVar15 = *(undefined4 *)((long)puVar7 + lVar10);
          uVar16 = *(undefined4 *)((long)puVar7 + lVar11);
        }
        if ((lVar6 == 0) || (plVar5 = *(long **)(lVar6 + 0x20), plVar5 == (long *)0x0)) break;
        (**(code **)(*plVar5 + 0x2a8))
                  (uVar13,uVar14,uVar15,uVar16,plVar5,*(undefined8 *)(*plVar5 + 0x2b0));
        if ((*(long *)(param_1 + 0x20) == 0) ||
           (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x20),iVar12,*(undefined8 *)puVar2), lVar6 == 0))
        break;
        uVar13 = uVar8;
        if (iVar12 != *(int *)(param_1 + 0x34)) {
          uVar13 = 0x3f800000;
        }
        _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__SetTokenScale_2b825f0
                  (uVar13);
        lVar6 = *(long *)(param_1 + 0x20);
        iVar12 = iVar12 + 1;
        if (lVar6 == 0) break;
      }
    }
  }
LAB_02c8215c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

