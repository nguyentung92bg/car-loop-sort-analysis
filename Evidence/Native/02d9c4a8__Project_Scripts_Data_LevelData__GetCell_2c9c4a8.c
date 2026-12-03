/* IL2CPP: _Project.Scripts.Data.LevelData$$GetCell
_Project_Scripts_Data_GridCellData_o* _Project_Scripts_Data_LevelData__GetCell (_Project_Scripts_Data_LevelData_o* __this, int32_t x, int32_t y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LevelData$$GetCell
   _Project_Scripts_Data_GridCellData_o* _Project_Scripts_Data_LevelData__GetCell
   (_Project_Scripts_Data_LevelData_o* __this, int32_t x, int32_t y, const MethodInfo* method); */

undefined8 _Project_Scripts_Data_LevelData__GetCell_2c9c4a8(long param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_06087800;
  if ((bRam000000000646f7c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087808);
    FUN_028c25b8(PTR_DAT_06087680);
    FUN_028c25b8(PTR_DAT_06087810);
    FUN_028c25b8(PTR_DAT_06087800);
    bRam000000000646f7c2 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02d9c518 to 02e9c527 has its CatchHandler @ 02d9c528 */
  _Project_Scripts_Data_LevelData___c__DisplayClass29_0___ctor_2c9e0c4(lVar3,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(int *)(lVar3 + 0x10) = param_2;
  *(int *)(lVar3 + 0x14) = param_3;
                    /* catch() { ... } // from try @ 02d9c434 with catch @ 02d9c528
                       catch() { ... } // from try @ 02d9c518 with catch @ 02d9c528 */
                    /* try { // try from 02d9c52c to 02e9c52f has its CatchHandler @ 02d9c538 */
                    /* try { // try from 02d9c530 to 02e9c53b has its CatchHandler @ 02d9c0d8 */
  if ((-1 < param_2) && (lVar7 = *(long *)(param_1 + 0x48), lVar7 != 0)) {
    iVar1 = *(int *)(param_1 + 0x38);
                    /* catch() { ... } // from try @ 02d9c52c with catch @ 02d9c538 */
    if (0x4a < iVar1) {
      iVar1 = 0x4b;
    }
    if (iVar1 < 2) {
      iVar1 = 1;
    }
    if ((-1 < param_3) && (param_2 < iVar1)) {
      iVar1 = *(int *)(param_1 + 0x3c);
      if (0x4a < iVar1) {
        iVar1 = 0x4b;
      }
      if (iVar1 < 2) {
        iVar1 = 1;
      }
      if (param_3 < iVar1) {
        lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087680);
        System_Predicate_object____ctor_3873ed0(lVar4,lVar3,*(undefined8 *)PTR_DAT_06087810,0);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException_4ec48fc
                    (8,0,*(undefined8 *)PTR_DAT_06087808);
        }
        if (0 < *(int *)(lVar7 + 0x18)) {
          uVar6 = 0;
          do {
            lVar3 = *(long *)(lVar7 + 0x10);
            if (lVar3 == 0) goto LAB_036b3ef8;
            if (*(uint *)(lVar3 + 0x18) <= uVar6) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (lVar4 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar5 = (**(code **)(lVar4 + 0x18))
                              (*(undefined8 *)(lVar4 + 0x40),
                               *(undefined8 *)(lVar3 + uVar6 * 8 + 0x20),
                               *(undefined8 *)(lVar4 + 0x28));
            if ((uVar5 & 1) != 0) {
              lVar3 = *(long *)(lVar7 + 0x10);
              if (lVar3 != 0) {
                if ((uint)uVar6 < *(uint *)(lVar3 + 0x18)) {
                  return *(undefined8 *)(lVar3 + uVar6 * 8 + 0x20);
                }
                goto LAB_036b3efc;
              }
              goto LAB_036b3ef8;
            }
            uVar6 = uVar6 + 1;
          } while ((long)uVar6 < (long)*(int *)(lVar7 + 0x18));
        }
        return 0;
      }
    }
  }
  return 0;
}

