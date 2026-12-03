/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Punch
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Utilities_Extensions_Extensions__Punch (UnityEngine_Transform_o* transform, float scale, float duration, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Punch
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Utilities_Extensions_Extensions__Punch
   (UnityEngine_Transform_o* transform, float scale, float duration,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Punch_2d119e4
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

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
  
  puVar1 = PTR_DAT_06089c20;
  if ((bRam000000000646fb56 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089c20);
    bRam000000000646fb56 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 02e11a4c to 02f11a53 has its CatchHandler @ 02e11d3c */
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_3;
  thunk_FUN_028d9024(&uStack_68,param_3);
  uStack_60 = CONCAT44(param_2,param_1);
  uStack_58 = param_4;
                    /* try { // try from 02e11a6c to 02f11a6f has its CatchHandler @ 02e11d58 */
  thunk_FUN_028d9024(&uStack_58,0);
  lVar3 = *(long *)puVar1;
                    /* try { // try from 02e11a7c to 02f11a9f has its CatchHandler @ 02e11d1c */
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__Punch_d__152__MoveNext_2d17774
            (&uStack_80,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02e11ab4 to 02f11abb has its CatchHandler @ 02e11d38 */
  return;
}

