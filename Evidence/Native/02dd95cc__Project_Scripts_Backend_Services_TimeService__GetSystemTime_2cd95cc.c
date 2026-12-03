/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$GetSystemTime
Cysharp_Threading_Tasks_UniTask_Nullable_long___o _Project_Scripts_Backend_Services_TimeService__GetSystemTime (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$GetSystemTime
   Cysharp_Threading_Tasks_UniTask_Nullable_long___o
   _Project_Scripts_Backend_Services_TimeService__GetSystemTime
   (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc
               (undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06088d50;
  if ((bRam000000000646f998 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088d58);
    FUN_028c25b8(PTR_DAT_06088d50);
                    /* try { // try from 02dd9618 to 02ed9637 has its CatchHandler @ 02dda3e0 */
    FUN_028c25b8(PTR_DAT_06088d60);
    bRam000000000646f998 = 1;
  }
  puVar2 = PTR_DAT_06088d60;
  uStack_50 = 0;
  uStack_a0 = 0;
                    /* try { // try from 02dd964c to 02ed964f has its CatchHandler @ 02dda3d8 */
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
                    /* try { // try from 02dd9654 to 02ed965f has its CatchHandler @ 02dda3dc */
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,param_2);
                    /* try { // try from 02dd9670 to 02ed9717 has its CatchHandler @ 02dda400 */
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TimeService__GetSystemTime_d__24__MoveNext_2cd9df8(&uStack_a0);
  FUN_02ddfa30(&uStack_c0,(ulong)&uStack_a0 | 8,*(undefined8 *)puVar2);
  param_1[1] = uStack_b8;
  *param_1 = uStack_c0;
  param_1[3] = uStack_a8;
  param_1[2] = uStack_b0;
  return;
}

