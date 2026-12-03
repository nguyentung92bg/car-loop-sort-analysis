/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.DetailedRewardArea$$SetBoostersAmount
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetBoostersAmount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea_o* __this, System_String_o* boostersAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.DetailedRewardArea$$SetBoostersAmount
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetBoostersAmount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea_o*
   __this, System_String_o* boostersAmount, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetBoostersAmount_2b566fc
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646ec3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ec3b = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,param_2,0,0);
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0);
    uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
    if (lVar3 != 0) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar3,~uVar2 & 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

