/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammer$$get_LogKey
System_String_o* _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer__get_LogKey (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredHammer.ColoredHammer$$get_LogKey
   System_String_o* _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer__get_LogKey
   (_Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer__get_LogKey_28f159c(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_34;
  
  puVar3 = PTR_DAT_0607b830;
  puVar2 = PTR_DAT_0606e950;
  uVar1 = *(undefined4 *)(param_1 + 0x38);
                    /* try { // try from 029f15a8 to 02af15b7 has its CatchHandler @ 029f16c8 */
  if ((bRam000000000646ec7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950,uVar1,0);
    FUN_028c25b8(PTR_DAT_0607b830);
    bRam000000000646ec7b = 1;
  }
  uVar4 = _Project_Scripts_Gameplay_BoardStateLogging_SnapshotLogCodes_Snapshot_States__ForType_2b602ec
                    (0xe);
  uStack_34 = uVar1;
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
  System_String__Format_4d385c0(*(undefined8 *)puVar3,uVar4,uVar5,0);
  return;
}

