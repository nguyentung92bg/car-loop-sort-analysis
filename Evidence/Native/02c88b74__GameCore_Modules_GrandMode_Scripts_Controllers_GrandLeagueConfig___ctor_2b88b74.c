/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeagueConfig$$.ctor
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeagueConfig___ctor (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeagueConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeagueConfig$$.ctor
   void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeagueConfig___ctor
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeagueConfig_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeagueConfig___ctor_2b88b74(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0606dee0;
  puVar1 = PTR_DAT_0606ded8;
  if ((bRam000000000646ee09 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dee0);
    FUN_028c25b8(PTR_DAT_0606ded8);
    bRam000000000646ee09 = 1;
  }
  *(undefined4 *)(param_1 + 0x1c) = 300;
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

