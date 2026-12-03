/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_IsReadyToShowBankRewardsPanelForActiveState
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForActiveState (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$get_IsReadyToShowBankRewardsPanelForActiveState
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForActiveState
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForActiveState_2ab6bf4
               (long *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
                    /* try { // try from 02bb6bf8 to 02cb6bff has its CatchHandler @ 02bb6ca4 */
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
                    /* try { // try from 02bb6c10 to 02cb6c1b has its CatchHandler @ 02bb6ca0 */
  if (iVar1 == 2) {
    if ((bRam000000000646e6ec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074720);
      bRam000000000646e6ec = 1;
    }
                    /* try { // try from 02bb6c38 to 02cb6c3b has its CatchHandler @ 02bb6d74 */
    uVar2 = 0;
                    /* try { // try from 02bb6c3c to 02cb6c3f has its CatchHandler @ 02bb6d84 */
                    /* try { // try from 02bb6c40 to 02cb6c43 has its CatchHandler @ 02bb6d80 */
    if ((param_1[4] == 0) || (uVar2 = 0, *(int *)(param_1[4] + 0x5c) == 0)) goto LAB_02bb6c64;
                    /* try { // try from 02bb6c44 to 02cb6c47 has its CatchHandler @ 02bb6d44 */
                    /* try { // try from 02bb6c48 to 02cb6c4b has its CatchHandler @ 02bb6d70 */
    uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidUserReachToMaxBankReward_2ab7ff0
                      (param_1);
                    /* try { // try from 02bb6c4c to 02cb6c4f has its CatchHandler @ 02bb6d7c */
    if ((uVar3 & 1) != 0) {
                    /* try { // try from 02bb6c50 to 02cb6c53 has its CatchHandler @ 02bb6d3c */
                    /* try { // try from 02bb6c54 to 02cb6c57 has its CatchHandler @ 02bb6d34 */
      uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidBonusBankRewardCollected_2ab8108
                        (param_1);
                    /* try { // try from 02bb6c58 to 02cb6c5b has its CatchHandler @ 02bb6d2c */
      uVar2 = uVar2 ^ 1;
                    /* try { // try from 02bb6c5c to 02cb6c5f has its CatchHandler @ 02bb6d24 */
      goto LAB_02bb6c64;
    }
  }
                    /* try { // try from 02bb6c60 to 02cb6c63 has its CatchHandler @ 02bb6d1c */
  uVar2 = 0;
LAB_02bb6c64:
                    /* try { // try from 02bb6c64 to 02cb6c67 has its CatchHandler @ 02bb6d64 */
                    /* try { // try from 02bb6c68 to 02cb6c6b has its CatchHandler @ 02bb6d60 */
                    /* try { // try from 02bb6c6c to 02cb6c6f has its CatchHandler @ 02bb6d04 */
                    /* try { // try from 02bb6c70 to 02cb6c73 has its CatchHandler @ 02bb6d5c */
  return uVar2 & 1;
}

