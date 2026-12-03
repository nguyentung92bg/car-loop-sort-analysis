/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$.ctor
void _GameCore_Scripts_Controllers_LevelController___ctor (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$.ctor
   void _GameCore_Scripts_Controllers_LevelController___ctor
   (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Controllers_LevelController___ctor_296307c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06075970;
  puVar1 = PTR_DAT_06075968;
  if ((bRam000000000646db74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075970);
    FUN_028c25b8(PTR_DAT_06075968);
    bRam000000000646db74 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar3);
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

