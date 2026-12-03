/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetWinStreakCount
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetWinStreakCount (System_Predicate_Attempt__o* match, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetWinStreakCount
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetWinStreakCount
   (System_Predicate_Attempt__o* match, const MethodInfo* method); */

int _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetWinStreakCount_292b660(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  
  puVar1 = PTR_DAT_06073b70;
  if ((bRam000000000646d968 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073b78);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    FUN_028c25b8(PTR_DAT_06073b80);
    FUN_028c25b8(PTR_DAT_06073b88);
    FUN_028c25b8(PTR_DAT_06073b70);
    bRam000000000646d968 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar1 = PTR_DAT_06071148;
  if (lVar7 != 0) {
    plVar10 = (long *)(lVar7 + 0x10);
    *plVar10 = param_1;
    thunk_FUN_028d9024(plVar10,param_1);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar8 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
    puVar4 = PTR_DAT_06073b88;
    puVar3 = PTR_DAT_06073b78;
    puVar2 = PTR_DAT_06073038;
    if (lVar8 != 0) {
      iVar11 = 0;
      iVar12 = *(int *)(lVar8 + 0x18) + -1;
      if (-1 < iVar12) {
        do {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar8 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
          if ((lVar8 == 0) ||
             (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar8,iVar12,*(undefined8 *)puVar2), lVar8 == 0))
          goto LAB_02a2b8bc;
          iVar6 = *(int *)(lVar8 + 0x10);
          iVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_VisibleLevel_292a3c4();
          if (iVar6 == iVar5) {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar8 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
            if ((lVar8 == 0) ||
               (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar8,iVar12,*(undefined8 *)puVar2), lVar8 == 0))
            goto LAB_02a2b8bc;
            iVar6 = _GameCore_Scripts_Gameplay_Data_GameplayData__GetFailCount_292b8c8();
            if (0 < iVar6) {
              return iVar11;
            }
          }
          else {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar8 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
            if ((lVar8 == 0) ||
               (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar8,iVar12,*(undefined8 *)puVar2), lVar8 == 0))
            goto LAB_02a2b8bc;
            iVar11 = iVar11 + 1;
            iVar6 = _GameCore_Scripts_Gameplay_Data_GameplayData__get_TryCount_292a638();
            if (1 < iVar6) {
              return iVar11;
            }
            if (*plVar10 != 0) {
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar8 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
              if ((lVar8 == 0) ||
                 (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar8,iVar12,*(undefined8 *)puVar2), lVar8 == 0))
              goto LAB_02a2b8bc;
              lVar13 = *(long *)(lVar7 + 0x18);
              lVar8 = *(long *)(lVar8 + 0x20);
              if (lVar13 == 0) {
                lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073b80);
                System_Predicate_object____ctor_3873ed0(lVar13,lVar7,*(undefined8 *)puVar4,0);
                *(long *)(lVar7 + 0x18) = lVar13;
                thunk_FUN_028d9024((long *)(lVar7 + 0x18),lVar13);
              }
              if (lVar8 == 0) goto LAB_02a2b8bc;
              uVar9 = System_Collections_Generic_List_object___Exists_35b3e1c
                                (lVar8,lVar13,*(undefined8 *)puVar3);
              if ((uVar9 & 1) != 0) {
                return iVar11;
              }
            }
          }
          iVar12 = iVar12 + -1;
        } while (-1 < iVar12);
      }
      return iVar11;
    }
  }
LAB_02a2b8bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

