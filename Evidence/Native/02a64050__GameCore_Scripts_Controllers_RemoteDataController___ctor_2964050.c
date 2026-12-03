/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$.ctor
void _GameCore_Scripts_Controllers_RemoteDataController___ctor (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$.ctor
   void _GameCore_Scripts_Controllers_RemoteDataController___ctor
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Controllers_RemoteDataController___ctor_2964050(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = PTR_DAT_06075a40;
  puVar2 = PTR_DAT_06075a38;
  puVar1 = PTR_DAT_06075a30;
  if ((bRam000000000646db7e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075a38);
    FUN_028c25b8(PTR_DAT_06075a30);
    FUN_028c25b8(PTR_DAT_06075a40);
    bRam000000000646db7e = 1;
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar4,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar4);
  puVar1 = PTR_DAT_0606d8f8;
  uVar4 = *(undefined8 *)puVar3;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

