/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$GetCardPackRewardPoolObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__GetCardPackRewardPoolObject (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$GetCardPackRewardPoolObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__GetCardPackRewardPoolObject
   (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__GetCardPackRewardPoolObject_2aeb91c
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  float in_s3;
  float fVar3;
  float fVar4;
  
  puVar1 = PTR_DAT_06071438;
  if ((bRam000000000646e889 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d648);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e889 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (**(long **)(*(long *)puVar1 + 0xb8),0x573,*(undefined8 *)(param_1 + 0x38),0,0
                       ,0,0,*(undefined8 *)PTR_DAT_0607d648);
    if (cRam000000000646d45d == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d45d = '\x01';
    }
    if (*(long *)(param_1 + 0x38) != 0) {
      fVar4 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
      fVar3 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
      UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x38),0);
      if (lVar2 != 0) {
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetSizeDelta_2bb87a8
                  (fVar4 * in_s3,fVar3 * in_s3,lVar2,0);
                    /* try { // try from 02beba00 to 02ceba03 has its CatchHandler @ 02bebddc */
                    /* try { // try from 02beba08 to 02ceba13 has its CatchHandler @ 02bebdc8 */
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__Initialize_2bb87c4
                  (lVar2,param_2,0);
        return lVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02beba28 to 02ceba2b has its CatchHandler @ 02bebd98 */
  FUN_028c284c();
}

