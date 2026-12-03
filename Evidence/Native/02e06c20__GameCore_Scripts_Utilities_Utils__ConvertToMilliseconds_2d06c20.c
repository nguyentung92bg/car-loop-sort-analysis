/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ConvertToMilliseconds
int32_t _GameCore_Scripts_Utilities_Utils__ConvertToMilliseconds (double seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ConvertToMilliseconds
   int32_t _GameCore_Scripts_Utilities_Utils__ConvertToMilliseconds (double seconds, const
   MethodInfo* method); */

int _GameCore_Scripts_Utilities_Utils__ConvertToMilliseconds_2d06c20(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  double dVar3;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06070ff8;
  if ((bRam000000000646faf6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646faf6 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_28 = System_TimeSpan__FromSeconds_4eca0dc(param_1,0);
  dVar3 = (double)System_TimeSpan__get_TotalMilliseconds_4ec9b58(&uStack_28,0);
  iVar1 = -0x80000000;
  if (dVar3 != INFINITY) {
    iVar1 = (int)dVar3;
  }
  return iVar1;
}

