/* IL2CPP: _GameCore.Scripts.SROptions.LocalConfigs$$.ctor
void _GameCore_Scripts_SROptions_LocalConfigs___ctor (_GameCore_Scripts_SROptions_LocalConfigs_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.LocalConfigs$$.ctor
   void _GameCore_Scripts_SROptions_LocalConfigs___ctor (_GameCore_Scripts_SROptions_LocalConfigs_o*
   __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_SROptions_LocalConfigs___ctor_290236c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0606e110;
  puVar1 = PTR_DAT_0606e108;
                    /* try { // try from 02a0237c to 02b0244f has its CatchHandler @ 02a022e4 */
  if ((bRam000000000646d7df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e108);
    FUN_028c25b8(PTR_DAT_0606e110);
    bRam000000000646d7df = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar3,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

