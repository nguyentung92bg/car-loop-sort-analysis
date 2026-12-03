/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$get_LogKey
System_String_o* _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_LogKey (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$get_LogKey
   System_String_o* _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_LogKey
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_LogKey_28d21b0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint auStack_34 [3];
  
  uVar3 = _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_CoveredUnitCount_28d21cc
                    ();
  puVar2 = PTR_DAT_0607b830;
  puVar1 = PTR_DAT_0606e950;
  if ((bRam000000000646ec7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950,uVar3,0);
    FUN_028c25b8(PTR_DAT_0607b830);
    bRam000000000646ec7b = 1;
  }
  uVar4 = _Project_Scripts_Gameplay_BoardStateLogging_SnapshotLogCodes_Snapshot_States__ForType_2b602ec
                    (0x17);
  auStack_34[0] = uVar3;
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,auStack_34);
  System_String__Format_4d385c0(*(undefined8 *)puVar2,uVar4,uVar5,0);
  return;
}

