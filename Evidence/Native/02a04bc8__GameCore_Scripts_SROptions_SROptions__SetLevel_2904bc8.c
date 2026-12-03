/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$SetLevel
void _GameCore_Scripts_SROptions_SROptions__SetLevel (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$SetLevel
   void _GameCore_Scripts_SROptions_SROptions__SetLevel (_GameCore_Scripts_SROptions_SROptions_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__SetLevel_2904bc8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  int *piVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  
  puVar1 = PTR_DAT_060728f0;
  if ((bRam000000000646d804 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728f8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_06070ff0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06072900);
    FUN_028c25b8(PTR_DAT_060728d0);
    FUN_028c25b8(PTR_DAT_06072908);
    FUN_028c25b8(PTR_DAT_06072910);
    FUN_028c25b8(PTR_DAT_06072918);
    FUN_028c25b8(PTR_DAT_06072920);
    FUN_028c25b8(PTR_DAT_06072928);
    bRam000000000646d804 = 1;
  }
  iVar10 = *(int *)(param_1 + 0x38);
  lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar1);
  if (lVar11 != 0) {
    iVar10 = iVar10 + -1;
    uVar9 = _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex_2912f14(lVar11,0);
    puVar8 = PTR_DAT_06072928;
    puVar7 = PTR_DAT_06072920;
    puVar6 = PTR_DAT_06072918;
    puVar5 = PTR_DAT_06072910;
    puVar4 = PTR_DAT_06072908;
    puVar3 = PTR_DAT_06072900;
    puVar2 = PTR_DAT_060710f8;
    puVar1 = PTR_DAT_06071070;
    if (iVar10 < 0) {
      return;
    }
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      _GameCore_Scripts_Levels_LevelSystem__set_LevelIndex_2914620
                (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),iVar10,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0(*(undefined8 *)puVar6,0);
      _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0(*(undefined8 *)puVar7,0);
      _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0(*(undefined8 *)puVar5,0);
      _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0(*(undefined8 *)puVar8,0);
      _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0(*(undefined8 *)puVar4,0);
      _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0(*(undefined8 *)puVar3,0);
      puVar3 = PTR_DAT_060728f8;
      lVar11 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar11 != 0) {
        puVar12 = (undefined8 *)(lVar11 + 0x40);
        *puVar12 = 0;
        thunk_FUN_028d9024(puVar12,0);
        lVar11 = *(long *)puVar3;
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *(long *)puVar3;
        }
        *(undefined1 *)(*(long *)(lVar11 + 0xb8) + 8) = 1;
        if ((int)uVar9 < iVar10) {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt_2d02560
                    (*(undefined8 *)puVar8,iVar10 + ~uVar9,0);
        }
        puVar1 = PTR_DAT_06070ff0;
        lVar11 = **(long **)(*(long *)puVar2 + 0xb8);
        if (lVar11 != 0) {
          _GameCore_Scripts_Levels_LevelSystem__ValidateLevelIndex_2915500(lVar11,0,0);
          if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
            auVar21 = _GameCore_Scripts_Loading_SceneLoader__LoadScene_2904838
                                (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_060728d0
                                 ,0,0);
            puVar1 = PTR_DAT_06071028;
            uVar15 = auVar21._8_8_;
            plVar13 = auVar21._0_8_;
            if ((bRam000000000647c9d9 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0608e1a0,uVar15,0);
              FUN_028c25b8(PTR_DAT_060cfd10);
              FUN_028c25b8(PTR_DAT_060cfd18);
              FUN_028c25b8(PTR_DAT_060cfd20);
              FUN_028c25b8(PTR_DAT_06071028);
              bRam000000000647c9d9 = 1;
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            thunk_FUN_028d9024(&stack0xffffffffffffffb0,0);
            if (cRam000000000646d649 == '\0') {
              FUN_028c25b8(PTR_DAT_06071028);
              cRam000000000646d649 = '\x01';
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646d64a == '\0') {
              FUN_028c25b8(PTR_DAT_06071030);
              cRam000000000646d64a = '\x01';
            }
            puVar1 = PTR_DAT_06071030;
            if (plVar13 != (long *)0x0) {
              lVar11 = *plVar13;
              uVar18 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar18 != 0) {
                piVar19 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_06071030) {
                    puVar12 = (undefined8 *)(lVar11 + (long)*piVar19 * 0x10 + 0x138);
                    goto LAB_056a113c;
                  }
                  uVar18 = uVar18 - 1;
                  piVar19 = piVar19 + 4;
                } while (uVar18 != 0);
              }
              puVar12 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
              iVar10 = (*(code *)*puVar12)(plVar13,uVar15 & 0xffffffff,puVar12[1]);
              puVar2 = PTR_DAT_060cfd20;
              if (iVar10 == 0) {
                lVar11 = *(long *)PTR_DAT_060cfd20;
                if (*(int *)(lVar11 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar11 = *(long *)puVar2;
                }
                lVar16 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
                if (lVar16 == 0) {
                  if (*(int *)(lVar11 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar11 = *(long *)puVar2;
                  }
                  uVar20 = **(undefined8 **)(lVar11 + 0xb8);
                  lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
                  System_Action_object____ctor_3688f8c
                            (lVar16,uVar20,*(undefined8 *)PTR_DAT_060cfd18,0);
                  plVar14 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                  *plVar14 = lVar16;
                  thunk_FUN_028d9024(plVar14,lVar16);
                }
                uVar20 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                                   (plVar13,uVar15,*(undefined8 *)PTR_DAT_060cfd10);
                if (cRam0000000006473a1b == '\0') {
                  FUN_028c25b8(PTR_DAT_06071030);
                  cRam0000000006473a1b = '\x01';
                }
                lVar17 = *plVar13;
                lVar11 = *(long *)puVar1;
                uVar18 = (ulong)*(ushort *)(lVar17 + 0x12e);
                if (uVar18 != 0) {
                  piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar19 + -2) == lVar11) {
                      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar19 + 1) * 0x10 + 0x138);
                      goto LAB_056a12ec;
                    }
                    uVar18 = uVar18 - 1;
                    piVar19 = piVar19 + 4;
                  } while (uVar18 != 0);
                }
                puVar12 = (undefined8 *)FUN_028afe54(plVar13,lVar11,1);
LAB_056a12ec:
                (*(code *)*puVar12)(plVar13,lVar16,uVar20,uVar15 & 0xffffffff,puVar12[1]);
                return;
              }
            }
            if (cRam000000000646d64b == '\0') {
              FUN_028c25b8(PTR_DAT_06071030);
              cRam000000000646d64b = '\x01';
            }
            if (plVar13 != (long *)0x0) {
              lVar16 = *plVar13;
              lVar11 = *(long *)puVar1;
              uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
              if (uVar18 != 0) {
                piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar19 + -2) == lVar11) {
                    puVar12 = (undefined8 *)(lVar16 + (long)(*piVar19 + 2) * 0x10 + 0x138);
                    goto LAB_056a12c8;
                  }
                  uVar18 = uVar18 - 1;
                  piVar19 = piVar19 + 4;
                } while (uVar18 != 0);
              }
              puVar12 = (undefined8 *)FUN_028afe54(plVar13,lVar11,2);
LAB_056a12c8:
              (*(code *)*puVar12)(plVar13,uVar15 & 0xffffffff,puVar12[1]);
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

