/* IL2CPP: _GameCore.Scripts.Gameplay.Data.Attempt$$.ctor
void _GameCore_Scripts_Gameplay_Data_Attempt___ctor (_GameCore_Scripts_Gameplay_Data_Attempt_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.Attempt$$.ctor
   void _GameCore_Scripts_Gameplay_Data_Attempt___ctor (_GameCore_Scripts_Gameplay_Data_Attempt_o*
   __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Gameplay_Data_Attempt___ctor_294c8d8(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_06072e90;
  if ((bRam000000000646daa0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646daa0 = 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = System_DateTime__get_UtcNow_4e937d0(0);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}

