/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$.ctor
void _GameCore_Scripts_Levels_LevelSystem___ctor (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$.ctor
   void _GameCore_Scripts_Levels_LevelSystem___ctor (_GameCore_Scripts_Levels_LevelSystem_o* __this,
   const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Levels_LevelSystem___ctor_2917028(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  puVar3 = PTR_DAT_060731b8;
  puVar2 = PTR_DAT_060731b0;
  puVar1 = PTR_DAT_060731a8;
  if ((bRam000000000646d8bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060731b0);
    FUN_028c25b8(PTR_DAT_060731a8);
    FUN_028c25b8(PTR_DAT_060731c0);
    FUN_028c25b8(PTR_DAT_060731c8);
    FUN_028c25b8(PTR_DAT_060731d0);
    FUN_028c25b8(PTR_DAT_060731d8);
    FUN_028c25b8(PTR_DAT_060731e0);
    FUN_028c25b8(PTR_DAT_060731b8);
    bRam000000000646d8bb = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_ItemID__int____ctor_4704e74(uVar5,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar5);
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar3;
  }
  puVar4 = PTR_DAT_060731d8;
  puVar2 = PTR_DAT_060731d0;
  puVar1 = PTR_DAT_060731c8;
  lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
  if (lVar8 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar3;
    }
    uVar5 = **(undefined8 **)(lVar6 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060731c0);
    System_Func_object____ctor_4a54dec(lVar8,uVar5,*(undefined8 *)PTR_DAT_060731e0,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x20);
    *plVar7 = lVar8;
    thunk_FUN_028d9024(plVar7,lVar8);
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Lazy_object____ctor_34b5560(uVar5,lVar8,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x70) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x70),uVar5);
  puVar1 = PTR_DAT_0606d8f8;
  uVar5 = *(undefined8 *)puVar4;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_1;
  return auVar9;
}

