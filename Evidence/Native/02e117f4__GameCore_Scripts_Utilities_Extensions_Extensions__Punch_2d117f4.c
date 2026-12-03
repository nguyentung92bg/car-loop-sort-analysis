/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Punch
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Utilities_Extensions_Extensions__Punch (UnityEngine_Transform_o* transform, System_Nullable_ObjectType__o particleType, float scale, float duration, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Punch
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Utilities_Extensions_Extensions__Punch
   (UnityEngine_Transform_o* transform, System_Nullable_ObjectType__o particleType, float scale,
   float duration, System_Threading_CancellationToken_o cancellationToken, const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Punch_2d117f4
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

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
  
  puVar1 = PTR_DAT_06089c10;
  if ((bRam000000000646fb54 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089c10);
    bRam000000000646fb54 = 1;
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
  uStack_80 = param_3;
  thunk_FUN_028d9024(&uStack_80,param_3);
  uStack_70 = CONCAT44(param_2,param_1);
  uStack_88 = param_4;
  uStack_78 = param_5;
  thunk_FUN_028d9024(&uStack_78,0);
  lVar3 = *(long *)puVar1;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__Punch_d__150__MoveNext_2d16cd4
            (&uStack_a0,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

