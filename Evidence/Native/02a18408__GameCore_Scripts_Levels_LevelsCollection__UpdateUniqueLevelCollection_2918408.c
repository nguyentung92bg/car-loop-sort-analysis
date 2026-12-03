/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$UpdateUniqueLevelCollection
void _GameCore_Scripts_Levels_LevelsCollection__UpdateUniqueLevelCollection (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o* newUniqueLevels, bool force, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$UpdateUniqueLevelCollection
   void _GameCore_Scripts_Levels_LevelsCollection__UpdateUniqueLevelCollection
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o*
   newUniqueLevels, bool force, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelsCollection__UpdateUniqueLevelCollection_2918408
               (long param_1,long param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uStack_58;
  int iStack_54;
  
  if ((bRam000000000646d8dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06073100);
    FUN_028c25b8(PTR_DAT_06073240);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06073248);
    FUN_028c25b8(PTR_DAT_06073250);
    FUN_028c25b8(PTR_DAT_06073258);
    FUN_028c25b8(PTR_DAT_06073260);
    FUN_028c25b8(PTR_DAT_06073268);
    bRam000000000646d8dd = 1;
  }
  if ((param_2 == 0) ||
     (lVar5 = _GameCore_Scripts_Levels_LevelsCollection__GetPlayableLevelIds_291aed4
                        (param_1,*(undefined8 *)(param_2 + 0x18)), puVar4 = PTR_DAT_0606e950,
     puVar3 = PTR_DAT_0606d9b0, lVar5 == 0)) goto LAB_02a18824;
  iVar1 = *(int *)(lVar5 + 0x18);
  if (iVar1 == 0) {
    uVar6 = *(undefined8 *)PTR_DAT_06073258;
    if ((bRam000000000646fb8d & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
      bRam000000000646fb8d = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar3 = PTR_DAT_0606d9b0;
    if ((bRam000000000647f2a5 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
      FUN_028c25b8(PTR_DAT_06070f30);
      bRam000000000647f2a5 = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d647 == '\0') {
      FUN_028c25b8(PTR_DAT_0606d9b0);
      cRam000000000646d647 = '\x01';
    }
    lVar5 = *(long *)puVar3;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar3;
    }
    plVar14 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
    if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar5 = *plVar14;
    uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar8 != 0) {
      piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06070f30) {
          puVar9 = (undefined8 *)(lVar5 + (long)(*piVar11 + 6) * 0x10 + 0x138);
          goto LAB_059358a0;
        }
        uVar8 = uVar8 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar8 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar14,*(long *)PTR_DAT_06070f30,6);
LAB_059358a0:
                    /* WARNING: Could not recover jumptable at 0x059358c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar9)(plVar14,0,uVar6,0,puVar9[1]);
    return;
  }
  if ((param_3 & 1) == 0) {
    lVar15 = *(long *)(param_1 + 0x18);
    if (lVar15 == 0) goto LAB_02a18824;
    if (*(long *)(param_2 + 0x10) == *(long *)(lVar15 + 0x10)) {
      if (*(long *)(lVar15 + 0x18) == 0) goto LAB_02a18824;
      bVar12 = iVar1 <= *(int *)(*(long *)(lVar15 + 0x18) + 0x18);
    }
    else {
      bVar12 = true;
    }
    if ((*(long *)(param_2 + 0x10) <= *(long *)(lVar15 + 0x10)) && (bVar12)) {
      return;
    }
    if (*(long *)(lVar15 + 0x18) == 0) goto LAB_02a18824;
    iVar2 = *(int *)(*(long *)(lVar15 + 0x18) + 0x18);
    if (iVar1 < iVar2) {
      iStack_54 = iVar2;
      uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_54);
      uStack_58 = *(undefined4 *)(lVar5 + 0x18);
      uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_58);
      uVar6 = System_String__Format_4d385c0(*(undefined8 *)PTR_DAT_06073248,uVar6,uVar7,0);
      uVar6 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_06073250,uVar6,0);
      _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar6,0,0);
      lVar15 = *(long *)(param_1 + 0x18);
    }
  }
  else {
    lVar15 = *(long *)(param_1 + 0x18);
    if ((lVar15 == 0) || (*(long *)(lVar15 + 0x18) == 0)) goto LAB_02a18824;
    if (iVar1 < *(int *)(*(long *)(lVar15 + 0x18) + 0x18)) {
      iStack_54 = iVar1;
      uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_54);
      uVar6 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_06073260,uVar6,0);
      if ((*(long *)(param_1 + 0x18) == 0) ||
         (lVar5 = *(long *)(*(long *)(param_1 + 0x18) + 0x18), lVar5 == 0)) goto LAB_02a18824;
      uStack_58 = *(undefined4 *)(lVar5 + 0x18);
      uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_58);
      uVar7 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_06073268,uVar7,0);
      uVar6 = System_String__Concat_4d2ec84(uVar6,uVar7,0);
      _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar6,0,0);
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073100);
      _GameCore_Scripts_Levels_LevelCollection___ctor_291a1fc();
      puVar3 = PTR_DAT_0606ded8;
      lVar15 = *(long *)(param_1 + 0x18);
      if ((lVar15 == 0) || (lVar5 == 0)) goto LAB_02a18824;
      *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar15 + 0x10);
      uVar7 = *(undefined8 *)(lVar15 + 0x18);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      System_Collections_Generic_List_object____ctor_35b30e4
                (uVar6,uVar7,*(undefined8 *)PTR_DAT_06073240);
      *(undefined8 *)(lVar5 + 0x18) = uVar6;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x18),uVar6);
      uVar8 = _GameCore_Scripts_Levels_LevelsCollection__SetUniqueLevels_291a590(param_1,lVar5);
      if ((uVar8 & 1) == 0) {
        return;
      }
      goto LAB_02a18800;
    }
  }
  puVar3 = PTR_DAT_060710f8;
  if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
    uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
    lVar10 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar10 != 0) {
      uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(lVar10);
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073100);
      _GameCore_Scripts_Levels_LevelCollection___ctor_291a1fc();
      if (*(long *)(param_1 + 0x18) != 0) {
        uVar13 = *(undefined8 *)(param_2 + 0x10);
        uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x10);
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar13 = System_Math__Max_4eb3b94(uVar13,uVar16,0);
        if (lVar10 != 0) {
          *(undefined8 *)(lVar10 + 0x10) = uVar13;
          *(long *)(lVar10 + 0x18) = lVar5;
          uVar13 = thunk_FUN_028d9024((long *)(lVar10 + 0x18),lVar5);
          uVar6 = _GameCore_Scripts_Levels_LevelsCollection__ResolveNextLevelID_291bc30
                            (uVar13,lVar15,lVar10,uVar6,uVar7);
          if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
            _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec(uVar6,uVar6);
            _GameCore_Scripts_Levels_LevelsCollection__SetUniqueLevels_291a590(param_1,lVar10);
LAB_02a18800:
            _GameCore_Scripts_Levels_LevelsCollection__SaveUniqueLevelCollection_291a690(param_1);
            return;
          }
        }
      }
    }
  }
LAB_02a18824:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

