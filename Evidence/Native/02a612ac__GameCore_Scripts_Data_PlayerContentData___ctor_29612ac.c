/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$.ctor
void _GameCore_Scripts_Data_PlayerContentData___ctor (_GameCore_Scripts_Data_PlayerContentData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Data.PlayerContentData$$.ctor
   void _GameCore_Scripts_Data_PlayerContentData___ctor (_GameCore_Scripts_Data_PlayerContentData_o*
   __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Data_PlayerContentData___ctor_29612ac(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06075830;
  puVar1 = PTR_DAT_06075820;
  if ((bRam000000000646db58 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075820);
    FUN_028c25b8(PTR_DAT_06075830);
    bRam000000000646db58 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_Dictionary_object__int____ctor_4742b70(uVar3,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

