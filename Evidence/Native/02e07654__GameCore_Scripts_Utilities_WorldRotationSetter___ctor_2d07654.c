/* IL2CPP: _GameCore.Scripts.Utilities.WorldRotationSetter$$.ctor
void _GameCore_Scripts_Utilities_WorldRotationSetter___ctor (_GameCore_Scripts_Utilities_WorldRotationSetter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.WorldRotationSetter$$.ctor
   void _GameCore_Scripts_Utilities_WorldRotationSetter___ctor
   (_GameCore_Scripts_Utilities_WorldRotationSetter_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_WorldRotationSetter___ctor_2d07654(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  uVar2 = **(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar3 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8) + 1);
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  return param_1;
}

