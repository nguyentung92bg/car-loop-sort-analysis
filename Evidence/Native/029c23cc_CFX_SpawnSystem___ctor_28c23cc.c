/* IL2CPP: CFX_SpawnSystem$$.ctor
void CFX_SpawnSystem___ctor (CFX_SpawnSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_SpawnSystem$$.ctor
   void CFX_SpawnSystem___ctor (CFX_SpawnSystem_o* __this, const MethodInfo* method); */

undefined1  [16] CFX_SpawnSystem___ctor_28c23cc(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  puVar6 = PTR_DAT_06070eb0;
  puVar5 = PTR_DAT_06070ea8;
  puVar4 = PTR_DAT_06070ea0;
  puVar3 = PTR_DAT_06070e98;
  puVar2 = PTR_DAT_06070e90;
  puVar1 = PTR_DAT_0606e818;
  if ((bRam000000000646d569 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ea0);
    FUN_028c25b8(PTR_DAT_06070eb0);
    FUN_028c25b8(PTR_DAT_06070ea8);
    FUN_028c25b8(PTR_DAT_06070e98);
    FUN_028c25b8(PTR_DAT_06070e90);
    FUN_028c25b8(PTR_DAT_0606e818);
    bRam000000000646d569 = 1;
  }
  uVar7 = FUN_028c269c(*(undefined8 *)puVar2,0);
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  thunk_FUN_028d9024();
  uVar7 = FUN_028c269c(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  thunk_FUN_028d9024();
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_Dictionary_int__object____ctor_46c8eb8(uVar7,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x38) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar7);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_Dictionary_int__int____ctor_46bebe4(uVar7,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0x40) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar7);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_1;
  return auVar8;
}

