/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$.ctor
void _Project_Scripts_Backend_Services_TeamService___ctor (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$.ctor
   void _Project_Scripts_Backend_Services_TeamService___ctor
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Backend_Services_TeamService___ctor_2cca708(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  puVar7 = PTR_DAT_06078970;
  puVar6 = PTR_DAT_06078968;
  puVar5 = PTR_DAT_06073328;
  puVar4 = PTR_DAT_06072fd0;
  puVar3 = PTR_DAT_06071028;
  puVar2 = PTR_DAT_0606dee0;
  puVar1 = PTR_DAT_0606ded8;
  if ((bRam000000000646f946 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073328);
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_06078970);
    FUN_028c25b8(PTR_DAT_0606dee0);
    FUN_028c25b8(PTR_DAT_06078968);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646f946 = 1;
  }
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(uVar8,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x50) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(uVar8,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x58) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar8,*(undefined8 *)puVar7);
  *(undefined8 *)(param_1 + 0x60) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),uVar8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar8,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x68) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar8);
  lVar9 = *(long *)puVar3;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar3;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x10);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x18);
  *(undefined8 *)(param_1 + 0x80) = uVar8;
  thunk_FUN_028d9024(param_1 + 0x80,0);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_1;
  return auVar10;
}

