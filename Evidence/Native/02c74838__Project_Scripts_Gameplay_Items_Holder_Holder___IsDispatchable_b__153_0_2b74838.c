/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$<IsDispatchable>b__153_0
bool _Project_Scripts_Gameplay_Items_Holder_Holder___IsDispatchable_b__153_0 (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$<IsDispatchable>b__153_0
   bool _Project_Scripts_Gameplay_Items_Holder_Holder___IsDispatchable_b__153_0
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

byte _Project_Scripts_Gameplay_Items_Holder_Holder___IsDispatchable_b__153_0_2b74838
               (long param_1,long param_2)

{
  undefined *puVar1;
  byte bVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ed3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ed3a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar3 & 1) != 0) {
    return 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480897 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,param_1,0);
    bRam0000000006480897 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam0000000006480824 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam0000000006480824 = 1;
  }
  if (param_2 == 0 && param_1 == 0) {
    bVar2 = 1;
  }
  else {
    if (param_1 == 0) {
      param_1 = param_2;
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
    }
    else {
      if (param_2 != 0) {
        bVar2 = param_2 == param_1;
        goto LAB_0596c408;
      }
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
    }
    bVar2 = UnityEngine_Object__IsNativeObjectAlive_586c47c(param_1);
    bVar2 = bVar2 ^ 1;
  }
LAB_0596c408:
  return bVar2 & 1;
}

