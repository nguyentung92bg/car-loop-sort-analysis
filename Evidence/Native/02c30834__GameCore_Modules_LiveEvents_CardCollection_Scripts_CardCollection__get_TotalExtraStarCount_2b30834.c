/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_TotalExtraStarCount
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_TotalExtraStarCount
   int32_t
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
              (long param_1)

{
  int iVar1;
  
  if ((bRam000000000646eb05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    bRam000000000646eb05 = 1;
  }
  iVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_ExtraStarCountFromDuplicatedCards_2b30668
                    (param_1);
  if (*(long *)(param_1 + 0x20) != 0) {
                    /* try { // try from 02c30874 to 02d3087f has its CatchHandler @ 02c30e0c */
    return *(int *)(*(long *)(param_1 + 0x20) + 0x6c) + iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

