/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$get_LogKey
System_String_o* _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__get_LogKey (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$get_LogKey
   System_String_o*
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__get_LogKey
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__get_LogKey_28de06c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint auStack_34 [3];
  
  if ((bRam000000000646d678 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646d678 = 1;
  }
  lVar4 = *(long *)(param_1 + 0x38);
  if ((lVar4 == 0) || (*(int *)(lVar4 + 0x18) < 1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = System_Collections_Generic_List_int___get_Item_358b24c
                      (lVar4,0,*(undefined8 *)PTR_DAT_06071140);
  }
  puVar2 = PTR_DAT_0607b830;
  puVar1 = PTR_DAT_0606e950;
  if ((bRam000000000646ec7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950,uVar3,0);
    FUN_028c25b8(PTR_DAT_0607b830);
    bRam000000000646ec7b = 1;
  }
  uVar5 = _Project_Scripts_Gameplay_BoardStateLogging_SnapshotLogCodes_Snapshot_States__ForType_2b602ec
                    (0x11);
  auStack_34[0] = uVar3;
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,auStack_34);
  System_String__Format_4d385c0(*(undefined8 *)puVar2,uVar5,uVar6,0);
  return;
}

