/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$GetFailCount
int32_t _GameCore_Scripts_Gameplay_Data_GameplayData__GetFailCount (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$GetFailCount
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayData__GetFailCount
   (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_Gameplay_Data_GameplayData__GetFailCount_292b8c8(long param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((bRam000000000646d980 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ad8);
    FUN_028c25b8(PTR_DAT_06073ae8);
    bRam000000000646d980 = 1;
  }
  puVar1 = PTR_DAT_06073ae8;
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 != 0) {
    iVar3 = 0;
    iVar4 = *(int *)(lVar2 + 0x18) + -1;
    if (iVar4 < 0) {
      return 0;
    }
    do {
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar4,*(undefined8 *)puVar1);
      if (lVar2 == 0) break;
      if (*(int *)(lVar2 + 0x10) == 2) {
        return iVar3;
      }
      if (*(int *)(lVar2 + 0x10) == 3) {
        iVar3 = iVar3 + 1;
      }
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        return iVar3;
      }
      lVar2 = *(long *)(param_1 + 0x20);
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

