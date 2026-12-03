/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoins$$.ctor
void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins___ctor (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoins$$.ctor
   void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins___ctor
   (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoins___ctor_2bea32c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06072810;
  puVar1 = PTR_DAT_06072808;
  if ((bRam000000000646f11f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_06072810);
    bRam000000000646f11f = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0xa0) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa0),uVar3);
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

