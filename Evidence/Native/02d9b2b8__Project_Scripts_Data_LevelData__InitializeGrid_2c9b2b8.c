/* IL2CPP: _Project.Scripts.Data.LevelData$$InitializeGrid
void _Project_Scripts_Data_LevelData__InitializeGrid (_Project_Scripts_Data_LevelData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LevelData$$InitializeGrid
   void _Project_Scripts_Data_LevelData__InitializeGrid (_Project_Scripts_Data_LevelData_o* __this,
   const MethodInfo* method); */

int _Project_Scripts_Data_LevelData__InitializeGrid_2c9b2b8(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  
  if ((bRam000000000646f7bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087678);
    FUN_028c25b8(PTR_DAT_06087670);
    FUN_028c25b8(PTR_DAT_06087668);
    FUN_028c25b8(PTR_DAT_06087680);
    FUN_028c25b8(PTR_DAT_06087688);
    FUN_028c25b8(PTR_DAT_06087690);
    bRam000000000646f7bf = 1;
  }
  puVar2 = PTR_DAT_06087690;
  plVar6 = (long *)(param_1 + 0x48);
  lVar5 = *plVar6;
  if (lVar5 == 0) {
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087668);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar5,*(undefined8 *)PTR_DAT_06087670);
                    /* try { // try from 02d9b358 to 02e9b367 has its CatchHandler @ 02d9b368 */
    *plVar6 = lVar5;
    thunk_FUN_028d9024(plVar6,lVar5);
                    /* catch() { ... } // from try @ 02d9b26c with catch @ 02d9b368
                       catch() { ... } // from try @ 02d9b358 with catch @ 02d9b368 */
    lVar5 = *plVar6;
  }
                    /* try { // try from 02d9b36c to 02e9b36f has its CatchHandler @ 02d9b378 */
  lVar3 = *(long *)puVar2;
                    /* try { // try from 02d9b370 to 02e9b37b has its CatchHandler @ 02d9b104 */
  if (*(int *)(lVar3 + 0xe0) == 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02d9b36c with catch @ 02d9b378
                        */
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
                    /* try { // try from 02d9b388 to 02e9b3fb has its CatchHandler @ 02d9b388
                       catch() { ... } // from try @ 02d9b388 with catch @ 02d9b388
                       catch() { ... } // from try @ 02d9b5b8 with catch @ 02d9b388
                       catch() { ... } // from try @ 02d9b6a4 with catch @ 02d9b388
                       catch() { ... } // from try @ 02d9b6fc with catch @ 02d9b388
                       catch() { ... } // from try @ 02d9b7e0 with catch @ 02d9b388 */
  if (lVar7 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    uVar9 = **(undefined8 **)(lVar3 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087680);
    System_Predicate_object____ctor_3873ed0(lVar7,uVar9,*(undefined8 *)PTR_DAT_06087688,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar6 = lVar7;
    thunk_FUN_028d9024(plVar6,lVar7);
  }
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02d9b40c to 02e9b40f has its CatchHandler @ 02d9b6b4 */
    FUN_028c284c();
  }
                    /* try { // try from 02d9b3fc to 02e9b403 has its CatchHandler @ 02d9b6bc */
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06087678);
  }
  uVar4 = (ulong)*(uint *)(lVar5 + 0x18);
  if ((int)*(uint *)(lVar5 + 0x18) < 1) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    do {
      lVar3 = *(long *)(lVar5 + 0x10);
      if (lVar3 == 0) goto LAB_036b514c;
      if (*(uint *)(lVar3 + 0x18) <= uVar12) goto LAB_036b5150;
      if (lVar7 == 0) goto LAB_036b514c;
      uVar4 = (**(code **)(lVar7 + 0x18))
                        (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar3 + uVar12 * 8 + 0x20),
                         *(undefined8 *)(lVar7 + 0x28));
      if ((uVar4 & 1) != 0) {
        uVar4 = (ulong)*(uint *)(lVar5 + 0x18);
        break;
      }
      uVar4 = (ulong)*(int *)(lVar5 + 0x18);
      uVar12 = uVar12 + 1;
    } while ((long)uVar12 < (long)uVar4);
  }
  if ((int)uVar4 <= (int)uVar12) {
    return 0;
  }
  uVar10 = uVar12 & 0xffffffff;
  do {
    uVar12 = (ulong)((int)uVar12 + 1);
    do {
      uVar8 = (uint)uVar10;
      if ((int)uVar4 <= (int)uVar12) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),uVar10,(int)uVar4 - uVar8,0);
        iVar1 = *(int *)(lVar5 + 0x18);
        *(uint *)(lVar5 + 0x18) = uVar8;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        return iVar1 - uVar8;
      }
      uVar12 = (ulong)(int)uVar12;
      do {
        lVar3 = *(long *)(lVar5 + 0x10);
        if (lVar3 == 0) goto LAB_036b514c;
        if (*(uint *)(lVar3 + 0x18) <= (uint)uVar12) goto LAB_036b5150;
        if (lVar7 == 0) goto LAB_036b514c;
        uVar4 = (**(code **)(lVar7 + 0x18))
                          (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar3 + uVar12 * 8 + 0x20),
                           *(undefined8 *)(lVar7 + 0x28));
        if ((uVar4 & 1) == 0) {
          uVar4 = (ulong)*(uint *)(lVar5 + 0x18);
          break;
        }
        uVar4 = (ulong)*(int *)(lVar5 + 0x18);
        uVar12 = uVar12 + 1;
      } while ((long)uVar12 < (long)uVar4);
      uVar11 = (uint)uVar12;
    } while ((int)uVar4 <= (int)uVar11);
    lVar3 = *(long *)(lVar5 + 0x10);
    if (lVar3 == 0) {
LAB_036b514c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((*(uint *)(lVar3 + 0x18) <= uVar11) || (*(uint *)(lVar3 + 0x18) <= uVar8)) {
LAB_036b5150:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined8 *)(lVar3 + (long)(int)uVar8 * 8 + 0x20) =
         *(undefined8 *)(lVar3 + (long)(int)uVar11 * 8 + 0x20);
    thunk_FUN_028d9024();
    uVar4 = (ulong)*(uint *)(lVar5 + 0x18);
    uVar10 = (ulong)(uVar8 + 1);
  } while( true );
}

