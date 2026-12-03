/* IL2CPP: _Project.Scripts.Data.LevelData$$SetEmpty
void _Project_Scripts_Data_LevelData__SetEmpty (_Project_Scripts_Data_LevelData_o* __this, int32_t x, int32_t y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LevelData$$SetEmpty
   void _Project_Scripts_Data_LevelData__SetEmpty (_Project_Scripts_Data_LevelData_o* __this,
   int32_t x, int32_t y, const MethodInfo* method); */

ulong _Project_Scripts_Data_LevelData__SetEmpty_2c9c798
                (long param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  
  puVar2 = PTR_DAT_06087820;
  if ((bRam000000000646f7c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087678);
    FUN_028c25b8(PTR_DAT_06087680);
    FUN_028c25b8(PTR_DAT_06087828);
    FUN_028c25b8(PTR_DAT_06087820);
    bRam000000000646f7c4 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  uVar5 = _Project_Scripts_Data_LevelData___c__DisplayClass31_0___ctor_2c9e108(lVar4,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar4 + 0x10) = param_2;
  *(undefined4 *)(lVar4 + 0x14) = param_3;
  puVar3 = PTR_DAT_06087828;
  puVar2 = PTR_DAT_06087678;
  lVar7 = *(long *)(param_1 + 0x48);
  if (lVar7 == 0) {
                    /* catch() { ... } // from try @ 02d9c778 with catch @ 02d9c874
                       catch() { ... } // from try @ 02d9c864 with catch @ 02d9c874 */
                    /* try { // try from 02d9c878 to 02e9c87b has its CatchHandler @ 02d9c884 */
                    /* try { // try from 02d9c87c to 02e9c887 has its CatchHandler @ 02d9c5f0 */
    return uVar5;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087680);
  System_Predicate_object____ctor_3873ed0(lVar6,lVar4,*(undefined8 *)puVar3,0);
                    /* try { // try from 02d9c864 to 02e9c873 has its CatchHandler @ 02d9c874 */
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)puVar2);
  }
  uVar5 = (ulong)*(uint *)(lVar7 + 0x18);
  if ((int)*(uint *)(lVar7 + 0x18) < 1) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      lVar4 = *(long *)(lVar7 + 0x10);
      if (lVar4 == 0) goto LAB_036b514c;
      if (*(uint *)(lVar4 + 0x18) <= uVar11) goto LAB_036b5150;
      if (lVar6 == 0) goto LAB_036b514c;
      uVar5 = (**(code **)(lVar6 + 0x18))
                        (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar4 + uVar11 * 8 + 0x20),
                         *(undefined8 *)(lVar6 + 0x28));
      if ((uVar5 & 1) != 0) {
        uVar5 = (ulong)*(uint *)(lVar7 + 0x18);
        break;
      }
      uVar5 = (ulong)*(int *)(lVar7 + 0x18);
      uVar11 = uVar11 + 1;
    } while ((long)uVar11 < (long)uVar5);
  }
  if ((int)uVar5 <= (int)uVar11) {
    return 0;
  }
  uVar9 = uVar11 & 0xffffffff;
  do {
    uVar11 = (ulong)((int)uVar11 + 1);
    do {
      uVar8 = (uint)uVar9;
      if ((int)uVar5 <= (int)uVar11) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x10),uVar9,(int)uVar5 - uVar8,0);
        iVar1 = *(int *)(lVar7 + 0x18);
        *(uint *)(lVar7 + 0x18) = uVar8;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        return (ulong)(iVar1 - uVar8);
      }
      uVar11 = (ulong)(int)uVar11;
      do {
        lVar4 = *(long *)(lVar7 + 0x10);
        if (lVar4 == 0) goto LAB_036b514c;
        if (*(uint *)(lVar4 + 0x18) <= (uint)uVar11) goto LAB_036b5150;
        if (lVar6 == 0) goto LAB_036b514c;
        uVar5 = (**(code **)(lVar6 + 0x18))
                          (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar4 + uVar11 * 8 + 0x20),
                           *(undefined8 *)(lVar6 + 0x28));
        if ((uVar5 & 1) == 0) {
          uVar5 = (ulong)*(uint *)(lVar7 + 0x18);
          break;
        }
        uVar5 = (ulong)*(int *)(lVar7 + 0x18);
        uVar11 = uVar11 + 1;
      } while ((long)uVar11 < (long)uVar5);
      uVar10 = (uint)uVar11;
    } while ((int)uVar5 <= (int)uVar10);
    lVar4 = *(long *)(lVar7 + 0x10);
    if (lVar4 == 0) {
LAB_036b514c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((*(uint *)(lVar4 + 0x18) <= uVar10) || (*(uint *)(lVar4 + 0x18) <= uVar8)) {
LAB_036b5150:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined8 *)(lVar4 + (long)(int)uVar8 * 8 + 0x20) =
         *(undefined8 *)(lVar4 + (long)(int)uVar10 * 8 + 0x20);
    thunk_FUN_028d9024();
    uVar5 = (ulong)*(uint *)(lVar7 + 0x18);
    uVar9 = (ulong)(uVar8 + 1);
  } while( true );
}

