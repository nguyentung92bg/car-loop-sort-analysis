/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$SetBadgeActive
void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__SetBadgeActive (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$SetBadgeActive
   void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__SetBadgeActive
   (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, bool isActive, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__SetBadgeActive_29da814
               (long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

