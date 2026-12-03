/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CanReachMatch
bool _Project_Scripts_Gameplay_Items_Holder_Holder__CanReachMatch (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CanReachMatch
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__CanReachMatch
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__CanReachMatch_2b6f30c(long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uStack_38;
  long *plStack_28;
  
  if ((bRam000000000646ed0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060734a8);
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_060718c8);
    FUN_028c25b8(PTR_DAT_0607ff78);
    FUN_028c25b8(PTR_DAT_0607fe18);
    bRam000000000646ed0b = 1;
  }
  plStack_28 = (long *)0x0;
  uVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsEmpty_2b6c35c(param_1);
  if ((uVar3 & 1) == 0) {
    uStack_38 = CONCAT44(uStack_38._4_4_,(int)param_1[10]);
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_38);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar4,4,*(undefined8 *)PTR_DAT_060718a8);
    puVar1 = PTR_DAT_0607fe18;
    if ((uVar3 & 1) == 0) {
      lVar5 = *(long *)PTR_DAT_0607fe18;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x30);
      if (lVar7 == 0) {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar1;
        }
                    /* try { // try from 02c6f448 to 02d6f46b has its CatchHandler @ 02c6f4f4 */
        uVar4 = **(undefined8 **)(lVar5 + 0xb8);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
        System_Predicate_object____ctor_3873ed0(lVar7,uVar4,*(undefined8 *)PTR_DAT_0607ff78,0);
                    /* try { // try from 02c6f47c to 02d6f47f has its CatchHandler @ 02c6f4f0 */
        plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30);
        *plVar6 = lVar7;
        thunk_FUN_028d9024(plVar6,lVar7);
      }
                    /* try { // try from 02c6f490 to 02d6f497 has its CatchHandler @ 02c6f4ec */
      uVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetSingleRegisteredUnitID_2b6bd64
                        (param_1,&plStack_28,lVar7);
      if ((uVar3 & 1) != 0) {
        if (plStack_28 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar3 = (**(code **)(*plStack_28 + 0x198))(plStack_28,*(undefined8 *)(*plStack_28 + 0x1a0));
        plVar6 = plStack_28;
        if ((uVar3 & 1) != 0) {
                    /* try { // try from 02c6f4cc to 02d6f4cf has its CatchHandler @ 02c6f4f0 */
          uStack_38 = 0;
                    /* try { // try from 02c6f4d0 to 02d6f4d3 has its CatchHandler @ 02c6f4ec */
                    /* try { // try from 02c6f4d4 to 02d6f4d7 has its CatchHandler @ 02c6f4e8 */
          System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,7,*(undefined8 *)PTR_DAT_060734a8);
                    /* try { // try from 02c6f4d8 to 02d6f4db has its CatchHandler @ 02c6f4e4 */
                    /* try { // try from 02c6f4dc to 02d6f4df has its CatchHandler @ 02c6f4e0 */
                    /* catch() { ... } // from try @ 02c6f4dc with catch @ 02c6f4e0 */
                    /* catch() { ... } // from try @ 02c6f4d8 with catch @ 02c6f4e4 */
                    /* catch() { ... } // from try @ 02c6f4d4 with catch @ 02c6f4e8 */
                    /* catch() { ... } // from try @ 02c6f490 with catch @ 02c6f4ec
                       catch() { ... } // from try @ 02c6f4d0 with catch @ 02c6f4ec */
                    /* catch() { ... } // from try @ 02c6f47c with catch @ 02c6f4f0
                       catch() { ... } // from try @ 02c6f4cc with catch @ 02c6f4f0 */
          uVar2 = (**(code **)(*param_1 + 0x2f8))
                            (param_1,plVar6,uStack_38,*(undefined8 *)(*param_1 + 0x300));
                    /* catch() { ... } // from try @ 02c6f448 with catch @ 02c6f4f4 */
          goto LAB_02c6f3f4;
        }
                    /* try { // try from 02c6f504 to 02d6f507 has its CatchHandler @ 02c6fcbc */
        uVar3 = (**(code **)(*param_1 + 0x2f8))
                          (param_1,plStack_28,0,*(undefined8 *)(*param_1 + 0x300));
        if ((uVar3 & 1) != 0) {
                    /* try { // try from 02c6f520 to 02d6f527 has its CatchHandler @ 02c6fc8c */
          uVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__IsUnitIDExpectedByAnotherHolder_2b6f538
                            (param_1,plStack_28);
          uVar2 = uVar2 ^ 1;
          goto LAB_02c6f3f4;
        }
      }
      uVar2 = 0;
      goto LAB_02c6f3f4;
    }
  }
  uVar2 = 1;
LAB_02c6f3f4:
  return uVar2 & 1;
}

