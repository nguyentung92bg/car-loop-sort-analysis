/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryAccumulateSingleUnitIDPriority
void _Project_Scripts_Gameplay_Items_Holder_Holder__TryAccumulateSingleUnitIDPriority (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, int32_t* priority, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryAccumulateSingleUnitIDPriority
   void _Project_Scripts_Gameplay_Items_Holder_Holder__TryAccumulateSingleUnitIDPriority
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, int32_t* priority, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__TryAccumulateSingleUnitIDPriority_2b73ddc
               (long *param_1,long *param_2,int *param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uStack_48;
  long lStack_38;
  
  puVar2 = PTR_DAT_0607fe18;
                    /* try { // try from 02c73de8 to 02d73ecf has its CatchHandler @ 02c73de8
                       catch() { ... } // from try @ 02c73de8 with catch @ 02c73de8
                       catch() { ... } // from try @ 02c7428c with catch @ 02c73de8
                       catch() { ... } // from try @ 02c7431c with catch @ 02c73de8
                       catch() { ... } // from try @ 02c7439c with catch @ 02c73de8
                       catch() { ... } // from try @ 02c743ec with catch @ 02c73de8 */
  if ((bRam000000000646ed32 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080020);
    FUN_028c25b8(PTR_DAT_060734a8);
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_06080028);
    FUN_028c25b8(PTR_DAT_0607fe18);
    bRam000000000646ed32 = 1;
  }
  lVar4 = *(long *)puVar2;
  lStack_38 = 0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x50);
  if (lVar7 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    uVar8 = **(undefined8 **)(lVar4 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
    System_Predicate_object____ctor_3873ed0(lVar7,uVar8,*(undefined8 *)PTR_DAT_06080028,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
    *plVar5 = lVar7;
    thunk_FUN_028d9024(plVar5,lVar7);
  }
                    /* try { // try from 02c73ed0 to 02d73edb has its CatchHandler @ 02c74364 */
  if (param_1 != (long *)0x0) {
                    /* try { // try from 02c73edc to 02d73ee3 has its CatchHandler @ 02c74354 */
    uVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetSingleRegisteredUnitID_2b6bd64
                      (param_1,&lStack_38,lVar7);
    lVar4 = lStack_38;
    if ((uVar6 & 1) != 0) {
      uStack_48 = 0;
                    /* try { // try from 02c73f00 to 02d73f03 has its CatchHandler @ 02c74350 */
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_48,7,*(undefined8 *)PTR_DAT_060734a8);
                    /* try { // try from 02c73f08 to 02d73f13 has its CatchHandler @ 02c7434c */
      uVar6 = (**(code **)(*param_1 + 0x2f8))
                        (param_1,lVar4,uStack_48,*(undefined8 *)(*param_1 + 0x300));
      if ((uVar6 & 1) != 0) {
        plVar5 = (long *)*param_2;
        if ((plVar5 != (long *)0x0) &&
           (uVar6 = (**(code **)(*plVar5 + 0x138))
                              (plVar5,lStack_38,*(undefined8 *)(*plVar5 + 0x140)), (uVar6 & 1) == 0)
           ) {
          return;
        }
                    /* try { // try from 02c73f44 to 02d73f63 has its CatchHandler @ 02c74360 */
        if (param_1[0x1e] != 0) {
          System_Collections_Generic_HashSet_Int32Enum___Add_4ad1f58
                    (param_1[0x1e],1,*(undefined8 *)PTR_DAT_06080020);
          iVar1 = *param_3;
          lVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8();
          if ((((lVar4 != 0) && (*(long *)(lVar4 + 0x40) != 0)) &&
              (lVar4 = *(long *)(*(long *)(lVar4 + 0x40) + 0x30), lVar4 != 0)) &&
             (lVar4 = *(long *)(lVar4 + 0x20), lVar4 != 0)) {
                    /* try { // try from 02c73f8c to 02d7404f has its CatchHandler @ 02c74368 */
            iVar3 = _Project_Scripts_Gameplay_TransferPriorityOrder__GetPriority_28c9c08(lVar4,1,0);
            *param_3 = iVar3 + iVar1;
            _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromUnits_2b74194
                      (param_1,param_2,param_3);
            if (*param_2 != 0) {
              return;
            }
            *param_2 = lStack_38;
            thunk_FUN_028d9024(param_2);
            return;
          }
        }
        goto LAB_02c73fd8;
      }
    }
    return;
  }
LAB_02c73fd8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

