/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsResolvedForLevelCompletion
bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsResolvedForLevelCompletion (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsResolvedForLevelCompletion
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsResolvedForLevelCompletion
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__IsResolvedForLevelCompletion_2b6f660
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_0607fe18;
  if ((bRam000000000646ed0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_0607ff98);
    FUN_028c25b8(PTR_DAT_0607ffa0);
                    /* try { // try from 02c6f6ac to 02d6f6af has its CatchHandler @ 02c6fc7c */
    FUN_028c25b8(PTR_DAT_0607fe18);
    bRam000000000646ed0d = 1;
  }
  lVar3 = *(long *)puVar1;
                    /* try { // try from 02c6f6c4 to 02d6f6c7 has its CatchHandler @ 02c6fc68 */
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02c6f6cc to 02d6f6d7 has its CatchHandler @ 02c6fc78 */
    lVar3 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x38);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
                    /* try { // try from 02c6f6e8 to 02d6f78f has its CatchHandler @ 02c6fca4 */
      lVar3 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607ff98,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  if (param_1 != 0) {
    uVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__ContainsUnit_2b6bf38(param_1,lVar6);
    if ((uVar5 & 1) == 0) {
      uVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__CanReachMatch_2b6f30c(param_1);
      if ((uVar5 & 1) == 0) {
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
        lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x40);
        if (lVar6 == 0) {
          if (*(int *)(lVar3 + 0xe0) == 0) {
            FUN_028c272c();
            lVar3 = *(long *)puVar1;
          }
                    /* try { // try from 02c6f79c to 02d6f81b has its CatchHandler @ 02c70dbc */
          uVar7 = **(undefined8 **)(lVar3 + 0xb8);
          lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
          System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607ffa0,0);
          plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x40);
          *plVar4 = lVar6;
          thunk_FUN_028d9024(plVar4,lVar6);
        }
        uVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__ContainsUnit_2b6bf38(param_1,lVar6);
        uVar2 = uVar2 ^ 1;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

