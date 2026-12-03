/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$get_LogKey
System_String_o* _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__get_LogKey (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$get_LogKey
   System_String_o* _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__get_LogKey
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__get_LogKey_28f3d30(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_0607b830;
  puVar1 = PTR_DAT_0606e950;
  if (*(long *)(param_1 + 0x38) == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x1c);
  }
  if ((bRam000000000646ec7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950,uVar5,0);
    FUN_028c25b8(PTR_DAT_0607b830);
    bRam000000000646ec7b = 1;
  }
  uVar3 = _Project_Scripts_Gameplay_BoardStateLogging_SnapshotLogCodes_Snapshot_States__ForType_2b602ec
                    (0x16);
  uStack_34 = uVar5;
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
  System_String__Format_4d385c0(*(undefined8 *)puVar2,uVar3,uVar4,0);
  return;
}

