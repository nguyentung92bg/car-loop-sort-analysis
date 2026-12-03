/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$OnSceneLoadStepCompleted
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__OnSceneLoadStepCompleted (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, int32_t index, int32_t step, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$OnSceneLoadStepCompleted
   void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__OnSceneLoadStepCompleted
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, int32_t index, int32_t
   step, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__OnSceneLoadStepCompleted_2b85300
               (undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646ede9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072928);
    bRam000000000646ede9 = 1;
  }
  puVar1 = PTR_DAT_06072928;
  if (param_3 == 1) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar1,0);
    puVar1 = PTR_DAT_06080398;
    if ((uVar3 & 1) != 0) {
      if ((bRam000000000646edec & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075440);
        FUN_028c25b8(PTR_DAT_06080398);
        FUN_028c25b8(PTR_DAT_06075448);
        bRam000000000646edec = 1;
      }
      puVar2 = PTR_DAT_06075448;
      uStack_40 = 0;
      uStack_70 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_68 = 0;
      thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
      uStack_50 = param_1;
      thunk_FUN_028d9024(&uStack_50,param_1);
      uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
      if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
        FUN_028afdac();
      }
      _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__TryJoin_d__33__MoveNext_2b88178
                (&uStack_70);
      FUN_02a690d0((ulong)&uStack_70 | 8,*(undefined8 *)puVar2);
      return;
    }
  }
  return;
}

