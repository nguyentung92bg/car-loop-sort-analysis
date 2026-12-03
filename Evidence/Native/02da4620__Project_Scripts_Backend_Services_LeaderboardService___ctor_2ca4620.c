/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$.ctor
void _Project_Scripts_Backend_Services_LeaderboardService___ctor (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$.ctor
   void _Project_Scripts_Backend_Services_LeaderboardService___ctor
   (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Backend_Services_LeaderboardService___ctor_2ca4620(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_06087be0;
  puVar3 = PTR_DAT_06087bd8;
  puVar2 = PTR_DAT_06080508;
  puVar1 = PTR_DAT_06080500;
  if ((bRam000000000646f896 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087be0);
    FUN_028c25b8(PTR_DAT_06080508);
    FUN_028c25b8(PTR_DAT_06080500);
    FUN_028c25b8(PTR_DAT_06087bd8);
    bRam000000000646f896 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar5);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

