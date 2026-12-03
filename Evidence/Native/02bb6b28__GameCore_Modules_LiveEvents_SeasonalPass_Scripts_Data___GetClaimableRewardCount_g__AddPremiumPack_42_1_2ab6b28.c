/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$<GetClaimableRewardCount>g__AddPremiumPack|42_1
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddPremiumPack_42_1 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___c__DisplayClass42_0_o* , _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___c__DisplayClass42_1_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$<GetClaimableRewardCount>g__AddPremiumPack|42_1
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddPremiumPack_42_1
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___c__DisplayClass42_0_o* ,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___c__DisplayClass42_1_o* , const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data___GetClaimableRewardCount_g__AddPremiumPack_42_1_2ab6b28
               (long param_1,int *param_2,long *param_3)

{
  long lVar1;
  undefined8 uStack_28;
  
                    /* try { // try from 02bb6b38 to 02cb6b3f has its CatchHandler @ 02bb6ce0 */
                    /* try { // try from 02bb6b40 to 02cb6bf7 has its CatchHandler @ 02bb63b0 */
  if ((bRam000000000646e6e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e6e5 = 1;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    if (*param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar1 = *(long *)(*param_3 + 0x20);
    if ((lVar1 != 0) && (lVar1 = *(long *)(lVar1 + 0x18), lVar1 != 0)) {
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_28,*(undefined4 *)(lVar1 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
      if (((char)uStack_28 != '\0') && (0 < uStack_28._4_4_)) {
        *param_2 = *param_2 + 1;
      }
    }
  }
  return;
}

