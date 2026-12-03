/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$CalculateDurability
int32_t _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__CalculateDurability (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$CalculateDurability
   int32_t _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__CalculateDurability
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const
   MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__CalculateDurability_28d24f0
          (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_06071868;
                    /* try { // try from 029d24fc to 02ad25f3 has its CatchHandler @ 029d24fc
                       catch() { ... } // from try @ 029d24fc with catch @ 029d24fc
                       catch() { ... } // from try @ 029d2600 with catch @ 029d24fc */
  if ((bRam000000000646d603 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_06071890);
    FUN_028c25b8(PTR_DAT_06071868);
    bRam000000000646d603 = 1;
  }
  lVar2 = *(long *)puVar1;
  lVar4 = *(long *)(param_1 + 0x30);
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar5 == 0) {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    uVar6 = **(undefined8 **)(lVar2 + 0xb8);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
    System_Predicate_object____ctor_3873ed0(lVar5,uVar6,*(undefined8 *)PTR_DAT_06071890,0);
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar3 = lVar5;
    thunk_FUN_028d9024(plVar3,lVar5);
  }
  if (lVar4 != 0) {
    if ((bRam000000000646ecee & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607fe78,lVar5,0);
      bRam000000000646ecee = 1;
    }
    lVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetIndependentGroups_2b6b6d8(lVar4,lVar5)
    ;
    if (lVar2 != 0) {
      return *(undefined4 *)(lVar2 + 0x18);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

