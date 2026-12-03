/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleObject$$ShowGifts
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__ShowGifts (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject_o* __this, UnityEngine_Vector3_o startPosition, System_Collections_Generic_List_IInventoryItemUIObject__o* rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleObject$$ShowGifts
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__ShowGifts
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject_o* __this,
   UnityEngine_Vector3_o startPosition, System_Collections_Generic_List_IInventoryItemUIObject__o*
   rewards, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__ShowGifts_2bc47f0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  undefined4 auStack_120 [2];
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_f8;
  undefined8 auStack_f0 [20];
  
  puVar1 = PTR_DAT_06081c18;
                    /* try { // try from 02cc47f4 to 02dc487b has its CatchHandler @ 02cc4a30 */
  if ((bRam000000000646f039 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081c18);
    bRam000000000646f039 = 1;
  }
  func_0x05c86c90(auStack_120,0,0xd0);
  thunk_FUN_028d9024(auStack_118,0);
  uStack_f8 = param_4;
  thunk_FUN_028d9024(&uStack_f8,param_4);
  uStack_108 = param_1;
  uStack_104 = param_2;
  uStack_100 = param_3;
  auStack_f0[0] = param_5;
                    /* try { // try from 02cc4888 to 02dc488f has its CatchHandler @ 02cc4a3c */
  thunk_FUN_028d9024(auStack_f0,param_5);
                    /* try { // try from 02cc489c to 02dc4907 has its CatchHandler @ 02cc4a40 */
  auStack_120[0] = 0xffffffff;
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject__ShowGifts_d__12__MoveNext_2bc54dc
            (auStack_120);
  FUN_029d9c44(auStack_118,0);
  return;
}

