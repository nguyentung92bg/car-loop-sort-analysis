/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetLowestRowIndex
int32_t _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLowestRowIndex (_Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetLowestRowIndex
   int32_t _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLowestRowIndex
   (_Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method); */

int _Project_Scripts_Gameplay_Items_GameUnitHelper__GetLowestRowIndex_2b65ad4(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((bRam000000000646ecb1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646ecb1 = 1;
  }
  puVar2 = PTR_DAT_060721a8;
  if ((param_1 != 0) && (lVar3 = *(long *)(param_1 + 0x58), lVar3 != 0)) {
    iVar5 = 0;
    iVar6 = 0x7fffffff;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar5) {
        return iVar6;
      }
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar5,*(undefined8 *)puVar2);
      if (lVar3 == 0) break;
      if (*(long *)(lVar3 + 0x18) == 0) {
        iVar4 = -1;
      }
      else {
        iVar1 = *(int *)(*(long *)(lVar3 + 0x18) + 0x20);
        iVar4 = 0;
        if (iVar1 != 0) {
          iVar4 = *(int *)(lVar3 + 0x10) / iVar1;
        }
      }
      lVar3 = *(long *)(param_1 + 0x58);
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      iVar5 = iVar5 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

