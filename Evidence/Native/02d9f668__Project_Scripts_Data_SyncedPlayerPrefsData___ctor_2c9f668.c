/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$.ctor
void _Project_Scripts_Data_SyncedPlayerPrefsData___ctor (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$.ctor
   void _Project_Scripts_Data_SyncedPlayerPrefsData___ctor
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Data_SyncedPlayerPrefsData___ctor_2c9f668(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  puVar6 = PTR_DAT_060878f8;
  puVar5 = PTR_DAT_060878f0;
  puVar4 = PTR_DAT_06075830;
  puVar3 = PTR_DAT_06075820;
  puVar2 = PTR_DAT_0606e400;
  puVar1 = PTR_DAT_0606e3f8;
  if ((bRam000000000646f7e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060878f8);
    FUN_028c25b8(PTR_DAT_0606e400);
    FUN_028c25b8(PTR_DAT_06075820);
    FUN_028c25b8(PTR_DAT_0606e3f8);
    FUN_028c25b8(PTR_DAT_06075830);
    FUN_028c25b8(PTR_DAT_060878f0);
    bRam000000000646f7e8 = 1;
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar7,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x10) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar7);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_Dictionary_object__int____ctor_4742b70(uVar7,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar7);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_Dictionary_object__float____ctor_475b404(uVar7,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar7);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_1;
  return auVar8;
}

