/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$AttachCancellationToken
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Utilities_Extensions_Extensions__AttachCancellationToken (UnityEngine_ParticleSystem_o* ps, System_Threading_CancellationToken_o ct, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$AttachCancellationToken
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__AttachCancellationToken
   (UnityEngine_ParticleSystem_o* ps, System_Threading_CancellationToken_o ct, const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__AttachCancellationToken_2d0b280
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06089aa0;
  if ((bRam000000000646fb2d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089aa0);
    bRam000000000646fb2d = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,0);
  lVar3 = *(long *)puVar1;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__AttachCancellationToken_d__94__MoveNext_2d15ce4
            (&uStack_80,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

