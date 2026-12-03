/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$Join
Cysharp_Threading_Tasks_UniTask_bool__o _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__Join (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$Join
   Cysharp_Threading_Tasks_UniTask_bool__o
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__Join
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__Join_2b85770(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_060804e0;
  if ((bRam000000000646eded & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_060804e0);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646eded = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__Join_d__34__MoveNext_2b878cc
            (&uStack_70);
  FUN_02a690d0((ulong)&uStack_70 | 8,*(undefined8 *)puVar1);
  return;
}

