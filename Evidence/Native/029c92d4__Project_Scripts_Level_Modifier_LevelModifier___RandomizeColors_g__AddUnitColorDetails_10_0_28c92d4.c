/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$<RandomizeColors>g__AddUnitColorDetails|10_0
void _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddUnitColorDetails_10_0 (_Project_Scripts_Data_GameUnitData_o* unitData, _Project_Scripts_Level_Modifier_LevelModifier___c__DisplayClass10_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Level.Modifier.LevelModifier$$<RandomizeColors>g__AddUnitColorDetails|10_0
   void _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddUnitColorDetails_10_0
   (_Project_Scripts_Data_GameUnitData_o* unitData,
   _Project_Scripts_Level_Modifier_LevelModifier___c__DisplayClass10_0_o* , const MethodInfo*
   method); */

void _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddUnitColorDetails_10_0_28c92d4
               (long *param_1,undefined8 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646d590 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060712f0);
    FUN_028c25b8(PTR_DAT_060712f8);
    FUN_028c25b8(PTR_DAT_06071300);
    FUN_028c25b8(PTR_DAT_060711d0);
    FUN_028c25b8(PTR_DAT_06071308);
    FUN_028c25b8(PTR_DAT_06071310);
    FUN_028c25b8(PTR_DAT_06071218);
    bRam000000000646d590 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071218 + 0x130);
    if (((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
        (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071218))
       && (lVar8 = _Project_Scripts_Data_GameUnits_VehicleData__get_VehicleID_2ca1794(param_1,0),
          lVar8 != 0)) {
      lVar8 = _Project_Scripts_Data_GameUnits_VehicleData__get_VehicleID_2ca1794(param_1,0);
      if (lVar8 == 0) {
LAB_029c968c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddColorDetails_10_1_28c8e78
                (*(undefined4 *)(lVar8 + 0x14),param_1,0,param_2);
    }
    puVar6 = PTR_DAT_06071310;
    puVar5 = PTR_DAT_06071308;
    puVar4 = PTR_DAT_060712f8;
    puVar3 = PTR_DAT_060712f0;
    puVar2 = PTR_DAT_060711d0;
    lVar8 = param_1[3];
    if ((lVar8 != 0) && (0 < (int)*(ulong *)(lVar8 + 0x18))) {
      uVar16 = 0;
      uVar12 = *(ulong *)(lVar8 + 0x18) & 0xffffffff;
      do {
        if (uVar12 <= uVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar15 = *(undefined8 *)(lVar8 + uVar16 * 8 + 0x20);
        plVar9 = (long *)thunk_FUN_0287a254(uVar15,*(undefined8 *)puVar2);
        if (plVar9 == (long *)0x0) {
LAB_029c94dc:
          plVar9 = (long *)thunk_FUN_0287a254(uVar15,*(undefined8 *)puVar5);
          if (plVar9 != (long *)0x0) {
            lVar13 = *plVar9;
            uVar12 = (ulong)*(ushort *)(lVar13 + 0x12e);
            if (uVar12 != 0) {
              piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
                  puVar10 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
                  goto LAB_029c9568;
                }
                uVar12 = uVar12 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar12 != 0);
            }
            puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
LAB_029c9568:
                    /* try { // try from 029c9568 to 02ac957b has its CatchHandler @ 029c96c4 */
            lVar13 = (*(code *)*puVar10)(plVar9,puVar10[1]);
            if (lVar13 != 0) {
              lVar13 = *plVar9;
              uVar12 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar12 != 0) {
                piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
                    puVar10 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
                    goto LAB_029c95c4;
                  }
                  uVar12 = uVar12 - 1;
                  piVar14 = piVar14 + 4;
                } while (uVar12 != 0);
              }
              puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
LAB_029c95c4:
              lVar13 = (*(code *)*puVar10)(plVar9,puVar10[1]);
              if (lVar13 == 0) goto LAB_029c968c;
                    /* try { // try from 029c95d4 to 02ac95e7 has its CatchHandler @ 029c96c0 */
              System_Collections_Generic_List_object___GetEnumerator_35b4388
                        (&uStack_98,lVar13,*(undefined8 *)puVar6);
              uStack_78 = uStack_90;
              uStack_80 = uStack_98;
              uStack_70 = uStack_88;
              while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                        (&uStack_80,*(undefined8 *)puVar4), (uVar12 & 1) != 0) {
                _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddUnitColorDetails_10_0_28c92d4
                          (uStack_70,param_2);
              }
              System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                        (&uStack_80,*(undefined8 *)puVar3);
            }
          }
        }
        else {
          lVar13 = *plVar9;
          uVar12 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar12 != 0) {
            piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
                    /* try { // try from 029c9454 to 02ac948b has its CatchHandler @ 029c90a0 */
              if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
                puVar10 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
                goto LAB_029c9488;
              }
              uVar12 = uVar12 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar12 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
LAB_029c9488:
                    /* try { // try from 029c948c to 02ac9493 has its CatchHandler @ 029c9498 */
          iVar7 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                    /* catch() { ... } // from try @ 029c9260 with catch @ 029c9494
                       try { // try from 029c9494 to 02ac94cb has its CatchHandler @ 029c90a0 */
                    /* catch() { ... } // from try @ 029c948c with catch @ 029c9498 */
          if (iVar7 == -1) goto LAB_029c94dc;
          lVar13 = *plVar9;
                    /* catch() { ... } // from try @ 029c9290 with catch @ 029c94a0 */
          uVar12 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar12 != 0) {
            piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
                puVar10 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
                goto LAB_029c953c;
              }
              uVar12 = uVar12 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar12 != 0);
          }
                    /* try { // try from 029c94cc to 02ac9567 has its CatchHandler @ 029c94cc
                       catch() { ... } // from try @ 029c94cc with catch @ 029c94cc
                       catch() { ... } // from try @ 029c9648 with catch @ 029c94cc */
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
LAB_029c953c:
          uVar11 = (*(code *)*puVar10)(plVar9,puVar10[1]);
          _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddColorDetails_10_1_28c8e78
                    (uVar11,0,uVar15,param_2);
        }
        uVar12 = (ulong)*(uint *)(lVar8 + 0x18);
        uVar16 = uVar16 + 1;
      } while ((long)uVar16 < (long)(int)*(uint *)(lVar8 + 0x18));
    }
  }
  return;
}

