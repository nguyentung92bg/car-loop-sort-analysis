/* IL2CPP: _Project.Scripts.Data.LevelData$$CreatePathCell
_Project_Scripts_Data_GridCellData_o* _Project_Scripts_Data_LevelData__CreatePathCell (_Project_Scripts_Data_LevelData_o* __this, int32_t x, int32_t y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LevelData$$CreatePathCell
   _Project_Scripts_Data_GridCellData_o* _Project_Scripts_Data_LevelData__CreatePathCell
   (_Project_Scripts_Data_LevelData_o* __this, int32_t x, int32_t y, const MethodInfo* method); */

long _Project_Scripts_Data_LevelData__CreatePathCell_2c9c5e0(long param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
                    /* try { // try from 02d9c5f0 to 02e9c667 has its CatchHandler @ 02d9c5f0
                       catch() { ... } // from try @ 02d9c5f0 with catch @ 02d9c5f0
                       catch() { ... } // from try @ 02d9c6a0 with catch @ 02d9c5f0
                       catch() { ... } // from try @ 02d9c754 with catch @ 02d9c5f0
                       catch() { ... } // from try @ 02d9c790 with catch @ 02d9c5f0
                       catch() { ... } // from try @ 02d9c87c with catch @ 02d9c5f0 */
  if ((bRam000000000646f7c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087818);
    FUN_028c25b8(PTR_DAT_06087720);
    FUN_028c25b8(PTR_DAT_06087670);
    FUN_028c25b8(PTR_DAT_06087668);
    bRam000000000646f7c3 = 1;
  }
  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (0x4a < iVar1) {
      iVar1 = 0x4b;
    }
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    if (param_3 < 0) {
      return 0;
    }
    if (iVar1 <= param_2) {
      return 0;
    }
                    /* try { // try from 02d9c668 to 02e9c693 has its CatchHandler @ 02d9c760 */
    iVar1 = *(int *)(param_1 + 0x3c);
    if (0x4a < iVar1) {
      iVar1 = 0x4b;
    }
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    if (param_3 < iVar1) {
      plVar7 = (long *)(param_1 + 0x48);
      if (*plVar7 == 0) {
                    /* try { // try from 02d9c698 to 02e9c69f has its CatchHandler @ 02d9c754 */
                    /* try { // try from 02d9c6a0 to 02e9c747 has its CatchHandler @ 02d9c5f0 */
        lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087668);
        System_Collections_Generic_List_object____ctor_35b2fbc
                  (lVar3,*(undefined8 *)PTR_DAT_06087670);
        *plVar7 = lVar3;
        thunk_FUN_028d9024(plVar7,lVar3);
      }
      lVar3 = _Project_Scripts_Data_LevelData__GetCell_2c9c4a8(param_1,param_2,param_3);
      if (lVar3 != 0) {
        return lVar3;
      }
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087818);
      System_Object___ctor_4ef61b4(lVar3,0);
      if (lVar3 != 0) {
        *(int *)(lVar3 + 0x10) = param_2;
        *(int *)(lVar3 + 0x14) = param_3;
        *(undefined4 *)(lVar3 + 0x18) = 1;
        lVar4 = *plVar7;
        if (lVar4 != 0) {
          lVar5 = *(long *)(lVar4 + 0x10);
          lVar6 = *(long *)PTR_DAT_06087720;
          *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
          if (lVar5 != 0) {
            uVar2 = *(uint *)(lVar4 + 0x18);
            if (uVar2 < *(uint *)(lVar5 + 0x18)) {
                    /* try { // try from 02d9c748 to 02e9c74b has its CatchHandler @ 02d9c75c */
                    /* try { // try from 02d9c74c to 02e9c74f has its CatchHandler @ 02d9c758 */
              *(uint *)(lVar4 + 0x18) = uVar2 + 1;
                    /* try { // try from 02d9c750 to 02e9c753 has its CatchHandler @ 02d9c760 */
              plVar7 = (long *)(lVar5 + (long)(int)uVar2 * 8 + 0x20);
              *plVar7 = lVar3;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9c698 with catch @ 02d9c754
                       try { // try from 02d9c754 to 02e9c777 has its CatchHandler @ 02d9c5f0 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9c74c with catch @ 02d9c758
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9c748 with catch @ 02d9c75c
                        */
              thunk_FUN_028d9024(plVar7,lVar3);
              return lVar3;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9c668 with catch @ 02d9c760
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02d9c750 with catch @ 02d9c760
                        */
            }
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar4,lVar3,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70)
                      );
            return lVar3;
                    /* try { // try from 02d9c790 to 02e9c863 has its CatchHandler @ 02d9c5f0 */
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* try { // try from 02d9c778 to 02e9c78f has its CatchHandler @ 02d9c874 */
  return 0;
}

