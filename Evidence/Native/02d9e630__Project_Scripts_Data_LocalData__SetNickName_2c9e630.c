/* IL2CPP: _Project.Scripts.Data.LocalData$$SetNickName
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Data_LocalData__SetNickName (System_String_o* targetNickName, bool syncWithCloud, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$SetNickName
   Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Data_LocalData__SetNickName (System_String_o*
   targetNickName, bool syncWithCloud, const MethodInfo* method); */

void _Project_Scripts_Data_LocalData__SetNickName_2c9e630(undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06087870;
  if ((bRam000000000646f7d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087870);
    bRam000000000646f7d2 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = CONCAT71(uStack_50._1_7_,param_2) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Data_LocalData__SetNickName_d__13__MoveNext_2ca08c4(&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

