/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$SetRewardClaimData
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetRewardClaimData (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t index, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$SetRewardClaimData
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetRewardClaimData
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t index, int32_t
   type, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetRewardClaimData_2ab8fe4
               (undefined8 param_1,undefined4 param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646e70b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c938);
    FUN_028c25b8(PTR_DAT_0607c8e0);
    FUN_028c25b8(PTR_DAT_0607c940);
    FUN_028c25b8(PTR_DAT_0607c948);
    bRam000000000646e70b = 1;
  }
  lVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList_2ab75d4
                    (param_1);
  if (lVar1 != 0) {
                    /* try { // try from 02bb9058 to 02cb905f has its CatchHandler @ 02bb9230 */
    uVar2 = System_Collections_Generic_Dictionary_int__object___ContainsKey_46c9ea8
                      (lVar1,param_2,*(undefined8 *)PTR_DAT_0607c8e0);
    if ((uVar2 & 1) == 0) {
      lVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList_2ab75d4
                        (param_1);
                    /* try { // try from 02bb9070 to 02cb907b has its CatchHandler @ 02bb922c */
      uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c948);
      System_Object___ctor_4ef61b4(uVar3,0);
      if (lVar1 == 0) goto LAB_02bb9104;
                    /* try { // try from 02bb90a0 to 02cb90ab has its CatchHandler @ 02bb9290 */
      System_Collections_Generic_Dictionary_int__object___Add_46c9cb4
                (lVar1,param_2,uVar3,*(undefined8 *)PTR_DAT_0607c938);
    }
    lVar1 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList_2ab75d4
                      (param_1);
                    /* try { // try from 02bb90c4 to 02cb90c7 has its CatchHandler @ 02bb929c */
                    /* try { // try from 02bb90cc to 02cb90d7 has its CatchHandler @ 02bb92a0 */
    if ((lVar1 != 0) &&
       (lVar1 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                          (lVar1,param_2,*(undefined8 *)PTR_DAT_0607c940), lVar1 != 0)) {
      if (param_3 == 2) {
                    /* try { // try from 02bb90ec to 02cb90f7 has its CatchHandler @ 02bb9294 */
        *(undefined1 *)(lVar1 + 0x11) = 1;
      }
      else if (param_3 == 0) {
                    /* try { // try from 02bb90e0 to 02cb90eb has its CatchHandler @ 02bb9298 */
        *(undefined1 *)(lVar1 + 0x10) = 1;
      }
      return;
    }
  }
LAB_02bb9104:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

