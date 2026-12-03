/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$get_LogKey
System_String_o* _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__get_LogKey (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$get_LogKey
   System_String_o* _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__get_LogKey
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__get_LogKey_28eb5ac(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  
  puVar4 = PTR_DAT_0607b830;
  puVar3 = PTR_DAT_0606e950;
  lVar1 = 0x40;
  if (*(char *)(param_1 + 0x44) != '\0') {
    lVar1 = 0x38;
  }
  uVar2 = *(undefined4 *)(param_1 + lVar1);
  if ((bRam000000000646ec7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950,uVar2,0);
    FUN_028c25b8(PTR_DAT_0607b830);
    bRam000000000646ec7b = 1;
  }
  uVar5 = _Project_Scripts_Gameplay_BoardStateLogging_SnapshotLogCodes_Snapshot_States__ForType_2b602ec
                    (0x12);
  uStack_34 = uVar2;
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_34);
  System_String__Format_4d385c0(*(undefined8 *)puVar4,uVar5,uVar6,0);
  return;
}

