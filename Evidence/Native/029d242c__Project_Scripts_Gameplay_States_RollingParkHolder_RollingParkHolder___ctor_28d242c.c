/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$.ctor
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder___ctor (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t stateType, _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* stateData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$.ctor
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder___ctor
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t stateType,
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* stateData, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder___ctor_28d242c
               (long param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  puVar2 = PTR_DAT_06071888;
  puVar1 = PTR_DAT_06071880;
  if ((bRam000000000646d602 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071888);
    FUN_028c25b8(PTR_DAT_06071880);
    bRam000000000646d602 = 1;
  }
  _Project_Scripts_Gameplay_Items_States_HolderState___ctor_2b685a8(param_1,param_2,param_3,0);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Queue_bool____ctor_3889b54(uVar4,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar4);
  if (param_4 != 0) {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_4 + 0x38);
    uVar3 = _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__CalculateDurability_28d24f0
                      (param_1);
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

