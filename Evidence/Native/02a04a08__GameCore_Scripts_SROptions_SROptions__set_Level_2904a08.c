/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_Level
void _GameCore_Scripts_SROptions_SROptions__set_Level (_GameCore_Scripts_SROptions_SROptions_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_Level
   void _GameCore_Scripts_SROptions_SROptions__set_Level (_GameCore_Scripts_SROptions_SROptions_o*
   __this, int32_t value, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__set_Level_2904a08(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_060728e0;
  puVar1 = PTR_DAT_0606e950;
  if ((bRam000000000646d803 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_060728e0);
    bRam000000000646d803 = 1;
  }
  *(undefined4 *)(param_1 + 0x38) = param_2;
  uStack_34 = param_2;
  uVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
  _GameCore_Scripts_SROptions_SROptions__OnValueChanged_2904a94(param_1,*(undefined8 *)puVar2,uVar3)
  ;
  return;
}

