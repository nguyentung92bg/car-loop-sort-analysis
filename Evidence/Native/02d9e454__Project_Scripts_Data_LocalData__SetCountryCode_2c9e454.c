/* IL2CPP: _Project.Scripts.Data.LocalData$$SetCountryCode
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Data_LocalData__SetCountryCode (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$SetCountryCode
   Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Data_LocalData__SetCountryCode (const
   MethodInfo* method); */

void _Project_Scripts_Data_LocalData__SetCountryCode_2c9e454(void)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06087868;
  if ((bRam000000000646f7cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087868);
    bRam000000000646f7cf = 1;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Data_LocalData__SetCountryCode_d__9__MoveNext_2ca0228(&uStack_50);
  FUN_029d9c44((ulong)&uStack_50 | 8,0);
  return;
}

