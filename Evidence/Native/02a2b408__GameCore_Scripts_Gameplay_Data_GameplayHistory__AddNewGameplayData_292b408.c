/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$AddNewGameplayData
void _GameCore_Scripts_Gameplay_Data_GameplayHistory__AddNewGameplayData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x036b5280) */
/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$AddNewGameplayData
   void _GameCore_Scripts_Gameplay_Data_GameplayHistory__AddNewGameplayData (const MethodInfo*
   method); */

void _GameCore_Scripts_Gameplay_Data_GameplayHistory__AddNewGameplayData_292b408(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar16;
  long *plVar17;
  long lVar18;
  undefined *puVar15;
  
  puVar15 = PTR_DAT_06071148;
  if ((bRam000000000646d967 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073b48);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073b50);
    FUN_028c25b8(PTR_DAT_06073b58);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d967 = 1;
  }
  puVar5 = PTR_DAT_06073b48;
  puVar4 = PTR_DAT_060710f8;
  if (*(int *)(*(long *)puVar15 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_VisibleLevel_292a3c4();
  uVar7 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_OriginalLevelIndex_292a414();
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Scripts_Gameplay_Data_GameplayData___ctor_292b5c4(lVar10,uVar6,uVar7);
  if ((**(long **)(*(long *)puVar4 + 0xb8) != 0) &&
     (uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60(), lVar10 != 0)) {
    *(undefined4 *)(lVar10 + 0x18) = uVar6;
    lVar11 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
    if (lVar11 != 0) {
      lVar16 = *(long *)(lVar11 + 0x10);
      lVar18 = *(long *)PTR_DAT_06073b50;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (lVar16 != 0) {
        uVar1 = *(uint *)(lVar11 + 0x18);
        if (uVar1 < *(uint *)(lVar16 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar1 + 1;
          plVar17 = (long *)(lVar16 + (long)(int)uVar1 * 8 + 0x20);
          *plVar17 = lVar10;
          thunk_FUN_028d9024(plVar17,lVar10);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar11,lVar10,
                     *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
        }
        lVar10 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
        if (lVar10 != 0) {
          if (*(int *)(lVar10 + 0x18) < 0x2e) {
            return;
          }
          if (*(int *)(*(long *)puVar15 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar10 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
          lVar11 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
          if ((lVar11 != 0) && (lVar10 != 0)) {
            iVar2 = *(int *)(lVar11 + 0x18) + -0x2d;
            if (iVar2 < 0) {
              System_ThrowHelper__ThrowArgumentOutOfRangeException_4ed3e10(0x10,4,0);
            }
            if (*(int *)(lVar10 + 0x18) < iVar2) {
              System_ThrowHelper__ThrowArgumentException_4ed394c(0x17,0);
            }
            if (iVar2 < 1) {
              return;
            }
            iVar3 = *(int *)(lVar10 + 0x18) - iVar2;
            *(int *)(lVar10 + 0x18) = iVar3;
            if (0 < iVar3) {
              System_Array__Copy_4ed5c64
                        (*(undefined8 *)(lVar10 + 0x10),iVar2,*(undefined8 *)(lVar10 + 0x10),0,iVar3
                         ,0);
              iVar3 = *(int *)(lVar10 + 0x18);
            }
            puVar12 = *(undefined8 **)(lVar10 + 0x10);
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (puVar12 == (undefined8 *)0x0) {
              thunk_FUN_0284d920(PTR_DAT_060852a8,iVar3,iVar2,0);
              uVar13 = thunk_FUN_0287a350();
              uVar14 = thunk_FUN_0284d920(PTR_DAT_06094ad8);
              System_ArgumentNullException___ctor_4e2348c(uVar13,uVar14,0);
            }
            else {
              if (iVar2 < 0) {
                thunk_FUN_0284d920(PTR_DAT_0608ae90,iVar3,iVar2,0);
                uVar13 = thunk_FUN_0287a350();
                puVar15 = PTR_DAT_060ac7f8;
              }
              else {
                iVar8 = FUN_028b51c8(puVar12,0);
                if (iVar3 < iVar8) {
                  thunk_FUN_0284d920(PTR_DAT_0608ae90);
                  uVar13 = thunk_FUN_0287a350();
                  puVar15 = PTR_DAT_060ac800;
                }
                else {
                  iVar9 = System_Array__get_Length_4ecb62c(puVar12);
                  if (iVar3 - iVar8 <= iVar9 - iVar2) {
                    iVar9 = il2cpp_array_element_size(*puVar12);
                    (*(code *)PTR_memset_060f2448)
                              ((long)puVar12 + (long)iVar9 * (long)(iVar3 - iVar8) + 0x20,0,
                               (long)(iVar9 * iVar2));
                    return;
                  }
                  thunk_FUN_0284d920(PTR_DAT_0608ae90);
                  uVar13 = thunk_FUN_0287a350();
                  puVar15 = PTR_DAT_060ac808;
                }
              }
              uVar14 = thunk_FUN_0284d920(puVar15);
              System_IndexOutOfRangeException___ctor_4eae268(uVar13,uVar14,0);
            }
            uVar14 = thunk_FUN_0284d920(PTR_DAT_060ac810);
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar13,uVar14);
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

