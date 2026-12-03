/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MoveToTarget
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToTarget (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, UnityEngine_Vector3_o targetPosition, float duration, int32_t ease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MoveToTarget
   Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToTarget
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, UnityEngine_Vector3_o targetPosition,
   float duration, int32_t ease, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToTarget_2b6a7b0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_0607fe40;
  if ((bRam000000000646ecda & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe40);
    bRam000000000646ecda = 1;
  }
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_88 = param_5;
  thunk_FUN_028d9024(&uStack_88,param_5);
  lVar3 = *(long *)puVar1;
  uStack_80 = CONCAT44(param_2,param_1);
  uStack_78 = CONCAT44(param_4,param_3);
  uStack_70 = CONCAT44(uStack_70._4_4_,param_6);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToTarget_d__2__MoveNext_2c80bbc
            (&uStack_a0,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

