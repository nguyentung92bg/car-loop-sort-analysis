/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$get_SystemTimeInMilliseconds
double _GameCore_Scripts_Utilities_Utils__get_SystemTimeInMilliseconds (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$get_SystemTimeInMilliseconds
   double _GameCore_Scripts_Utilities_Utils__get_SystemTimeInMilliseconds (const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_Utils__get_SystemTimeInMilliseconds_2d06578(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  undefined8 uStack_18;
  
  puVar2 = PTR_DAT_06072e90;
  if ((bRam000000000646faf4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646faf4 = 1;
  }
  puVar1 = PTR_DAT_06070ff8;
  uStack_18 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = System_DateTime__get_UtcNow_4e937d0(0);
  uStack_28 = 0;
  System_DateTime___ctor_4e90c2c(&uStack_28,0x7b2,1,1,0);
  uStack_18 = System_DateTime__op_Subtraction_4e951cc(uVar3,uStack_28,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  System_TimeSpan__get_TotalMilliseconds_4ec9b58(&uStack_18,0);
  return;
}

