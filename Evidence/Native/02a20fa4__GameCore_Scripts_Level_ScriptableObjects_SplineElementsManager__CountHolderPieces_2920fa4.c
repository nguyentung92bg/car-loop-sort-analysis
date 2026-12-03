/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CountHolderPieces
int32_t _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CountHolderPieces (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c6b07c) */
/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CountHolderPieces
   int32_t _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CountHolderPieces
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

int _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CountHolderPieces_2920fa4
              (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646eced & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe58,0,0);
    FUN_028c25b8(PTR_DAT_0607fe60);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646eced = 1;
  }
  if (*(long *)(param_2 + 0x48) != 0) {
    System_Collections_Generic_HashSet_object___Clear_4ad4094
              (*(long *)(param_2 + 0x48),*(undefined8 *)PTR_DAT_0607fe60);
    puVar3 = PTR_DAT_0607fe58;
    puVar2 = PTR_DAT_060721a8;
    puVar1 = PTR_DAT_0606d8f8;
    lVar5 = *(long *)(param_2 + 0x30);
    if (lVar5 != 0) {
      iVar7 = 0;
      iVar8 = *(int *)(lVar5 + 0x18) + -1;
      if (iVar8 < 0) {
        return 0;
      }
      do {
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar5,iVar8,*(undefined8 *)puVar2);
        if (lVar5 == 0) break;
        uVar9 = *(undefined8 *)(lVar5 + 0x20);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar9,0,0);
        if ((uVar6 & 1) != 0) {
          if (*(long *)(param_2 + 0x48) == 0) break;
          uVar4 = System_Collections_Generic_HashSet_object___Add_4ad4be4
                            (*(long *)(param_2 + 0x48),uVar9,*(undefined8 *)puVar3);
          iVar7 = iVar7 + (uVar4 & 1);
        }
        iVar8 = iVar8 + -1;
        if (iVar8 < 0) {
          return iVar7;
        }
        lVar5 = *(long *)(param_2 + 0x30);
      } while (lVar5 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

