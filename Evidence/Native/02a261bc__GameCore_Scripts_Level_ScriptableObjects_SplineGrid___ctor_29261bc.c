/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$.ctor
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid___ctor (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$.ctor
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid___ctor
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Level_ScriptableObjects_SplineGrid___ctor_29261bc(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06073808;
  puVar1 = PTR_DAT_060737c0;
  if ((bRam000000000646d92c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073808);
    FUN_028c25b8(PTR_DAT_060737c0);
    bRam000000000646d92c = 1;
  }
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_double____ctor_35776f4(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar3);
  *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

