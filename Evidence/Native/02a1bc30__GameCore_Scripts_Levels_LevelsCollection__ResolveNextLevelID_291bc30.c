/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$ResolveNextLevelID
System_String_o* _GameCore_Scripts_Levels_LevelsCollection__ResolveNextLevelID (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o* oldCollection, _GameCore_Scripts_Levels_LevelCollection_o* newCollection, System_String_o* currentID, System_Collections_Generic_List_string__o* playedIDs, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$ResolveNextLevelID
   System_String_o* _GameCore_Scripts_Levels_LevelsCollection__ResolveNextLevelID
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, _GameCore_Scripts_Levels_LevelCollection_o*
   oldCollection, _GameCore_Scripts_Levels_LevelCollection_o* newCollection, System_String_o*
   currentID, System_Collections_Generic_List_string__o* playedIDs, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Levels_LevelsCollection__ResolveNextLevelID_291bc30
          (undefined8 param_1,long param_2,long param_3,undefined8 param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  
  if ((bRam000000000646d8de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    bRam000000000646d8de = 1;
  }
  puVar2 = PTR_DAT_06072fe0;
  if ((((param_3 != 0) && (*(long *)(param_3 + 0x18) != 0)) &&
      (iVar4 = System_Collections_Generic_List_object___IndexOf_35b4530
                         (*(long *)(param_3 + 0x18),param_4,*(undefined8 *)PTR_DAT_06072fe0),
      param_2 != 0)) && (*(long *)(param_2 + 0x18) != 0)) {
    iVar5 = System_Collections_Generic_List_object___IndexOf_35b4530
                      (*(long *)(param_2 + 0x18),param_4,*(undefined8 *)puVar2);
    puVar3 = PTR_DAT_06073170;
    puVar1 = PTR_DAT_0606f758;
    if (iVar4 < 0) {
      if (iVar5 < 0) {
        lVar9 = *(long *)(param_3 + 0x18);
        if (lVar9 == 0) goto LAB_02a1be50;
        if (0 < *(int *)(lVar9 + 0x18)) {
          uVar10 = 0;
          uVar7 = *(undefined8 *)PTR_DAT_0606f758;
LAB_02a1be34:
          if (*(uint *)(lVar9 + 0x18) <= uVar10) {
            System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0,uVar10,uVar7);
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            if (uVar10 < *(uint *)(lVar9 + 0x18)) {
              return *(undefined8 *)(lVar9 + (long)(int)uVar10 * 8 + 0x20);
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
      else {
        do {
          iVar5 = iVar5 + 1;
          lVar9 = *(long *)(param_2 + 0x18);
          if (lVar9 == 0) goto LAB_02a1be50;
          if (*(int *)(lVar9 + 0x18) <= iVar5) {
            lVar9 = *(long *)(param_3 + 0x18);
                    /* try { // try from 02a1be24 to 02b1bec7 has its CatchHandler @ 02a1c170 */
            if (lVar9 == 0) goto LAB_02a1be50;
            uVar7 = *(undefined8 *)puVar1;
            uVar10 = *(int *)(lVar9 + 0x18) - 1;
            goto LAB_02a1be34;
          }
          param_4 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar9,iVar5,*(undefined8 *)puVar1);
          if (*(long *)(param_3 + 0x18) == 0) goto LAB_02a1be50;
                    /* try { // try from 02a1bdb8 to 02b1bde3 has its CatchHandler @ 02a1c164 */
          uVar8 = System_Collections_Generic_List_object___Contains_35b3b80
                            (*(long *)(param_3 + 0x18),param_4,*(undefined8 *)puVar3);
        } while ((uVar8 & 1) == 0);
      }
    }
    else if (iVar4 != 0) {
      iVar11 = 0;
      do {
        if (*(long *)(param_3 + 0x18) == 0) goto LAB_02a1be50;
        uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_3 + 0x18),iVar11,*(undefined8 *)puVar1);
        if (*(long *)(param_2 + 0x18) == 0) goto LAB_02a1be50;
        iVar6 = System_Collections_Generic_List_object___IndexOf_35b4530
                          (*(long *)(param_2 + 0x18),uVar7,*(undefined8 *)puVar2);
        if (param_5 == 0) {
          if ((-1 < iVar6) && (iVar5 <= iVar6)) {
            return uVar7;
          }
        }
        else {
          uVar8 = System_Collections_Generic_List_object___Contains_35b3b80
                            (param_5,uVar7,*(undefined8 *)PTR_DAT_06073170);
          if (((iVar5 <= iVar6) && (-1 < iVar6)) && ((uVar8 & 1) == 0)) {
            return uVar7;
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar4 != iVar11);
    }
    return param_4;
  }
LAB_02a1be50:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

