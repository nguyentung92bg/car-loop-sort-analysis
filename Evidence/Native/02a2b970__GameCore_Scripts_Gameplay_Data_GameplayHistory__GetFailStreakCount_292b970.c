/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetFailStreakCount
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetFailStreakCount (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$GetFailStreakCount
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetFailStreakCount (const MethodInfo*
   method); */

int _GameCore_Scripts_Gameplay_Data_GameplayHistory__GetFailStreakCount_292b970(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  
  puVar1 = PTR_DAT_06071148;
  if ((bRam000000000646d969 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d969 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x18) < 1) {
      return 0;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
    puVar2 = PTR_DAT_06073038;
    if ((lVar5 != 0) &&
       (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,*(int *)(lVar5 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038),
       lVar5 != 0)) {
      iVar6 = *(int *)(lVar5 + 0x10);
      iVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_VisibleLevel_292a3c4();
      if (iVar6 != iVar3) {
        return 0;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      if ((lVar5 != 0) &&
         (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar5,*(int *)(lVar5 + 0x18) + -1,*(undefined8 *)puVar2), lVar5 != 0))
      {
        if ((bRam000000000646d980 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06073ad8);
          FUN_028c25b8(PTR_DAT_06073ae8);
          bRam000000000646d980 = 1;
        }
        puVar1 = PTR_DAT_06073ae8;
        lVar4 = *(long *)(lVar5 + 0x20);
        if (lVar4 != 0) {
          iVar6 = 0;
          iVar3 = *(int *)(lVar4 + 0x18) + -1;
          if (iVar3 < 0) {
            return 0;
          }
          do {
            lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar4,iVar3,*(undefined8 *)puVar1);
            if (lVar4 == 0) break;
            if (*(int *)(lVar4 + 0x10) == 2) {
              return iVar6;
            }
            if (*(int *)(lVar4 + 0x10) == 3) {
              iVar6 = iVar6 + 1;
            }
            iVar3 = iVar3 + -1;
            if (iVar3 < 0) {
              return iVar6;
            }
            lVar4 = *(long *)(lVar5 + 0x20);
          } while (lVar4 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

