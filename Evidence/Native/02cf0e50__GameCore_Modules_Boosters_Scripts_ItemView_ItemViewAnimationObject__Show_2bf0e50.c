/* IL2CPP: _GameCore.Modules.Boosters.Scripts.ItemView.ItemViewAnimationObject$$Show
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__Show (_GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject_o* __this, System_Nullable_Vector3__o targetPosition, bool playHapticEffect, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.ItemView.ItemViewAnimationObject$$Show
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__Show
   (_GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject_o* __this,
   System_Nullable_Vector3__o targetPosition, bool playHapticEffect, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__Show_2bf0e50
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulong uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060824c0;
                    /* try { // try from 02cf0e68 to 02df0e6f has its CatchHandler @ 02cf12c8 */
  if ((bRam000000000646f145 & 1) == 0) {
                    /* try { // try from 02cf0e7c to 02df0e83 has its CatchHandler @ 02cf12f8 */
    FUN_028c25b8(PTR_DAT_060824c0);
    bRam000000000646f145 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
                    /* try { // try from 02cf0ec4 to 02df0ecb has its CatchHandler @ 02cf12f0 */
  uStack_40 = CONCAT71(uStack_40._1_7_,param_4) & 0xffffffffffffff01;
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__Show_d__17__MoveNext_2bf1454
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

