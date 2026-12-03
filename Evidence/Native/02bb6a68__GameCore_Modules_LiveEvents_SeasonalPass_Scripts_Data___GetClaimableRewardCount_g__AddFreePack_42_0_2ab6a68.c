/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$<GetClaimableRewardCount>g__AddFreePack|42_0
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddFreePack_42_0 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___c__DisplayClass42_0_o* , _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___c__DisplayClass42_1_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$<GetClaimableRewardCount>g__AddFreePack|42_0
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddFreePack_42_0
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___c__DisplayClass42_0_o* ,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___c__DisplayClass42_1_o* , const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddFreePack_42_0_2ab6a68
               (undefined8 param_1,int *param_2,long *param_3)

{
  long lVar1;
  undefined8 uStack_28;
  
  if ((bRam000000000646e6e4 & 1) == 0) {
                    /* try { // try from 02bb6a90 to 02cb6a93 has its CatchHandler @ 02bb6d74 */
    FUN_028c25b8(PTR_DAT_060778c0);
                    /* try { // try from 02bb6a98 to 02cb6aaf has its CatchHandler @ 02bb6d48 */
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02bb6ab0 to 02cb6abb has its CatchHandler @ 02bb6d84 */
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* try { // try from 02bb6abc to 02cb6acf has its CatchHandler @ 02bb6d80 */
    bRam000000000646e6e4 = 1;
  }
  if (*param_3 != 0) {
    lVar1 = *(long *)(*param_3 + 0x18);
    if ((lVar1 != 0) && (lVar1 = *(long *)(lVar1 + 0x18), lVar1 != 0)) {
                    /* try { // try from 02bb6adc to 02cb6ae3 has its CatchHandler @ 02bb6d40 */
      uStack_28 = 0;
                    /* try { // try from 02bb6aec to 02cb6af3 has its CatchHandler @ 02bb6d70 */
      System_Nullable_int____ctor_37d569c
                (&uStack_28,*(undefined4 *)(lVar1 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
                    /* try { // try from 02bb6b04 to 02cb6b1b has its CatchHandler @ 02bb6d7c */
      if (((char)uStack_28 != '\0') && (0 < uStack_28._4_4_)) {
        *param_2 = *param_2 + 1;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

