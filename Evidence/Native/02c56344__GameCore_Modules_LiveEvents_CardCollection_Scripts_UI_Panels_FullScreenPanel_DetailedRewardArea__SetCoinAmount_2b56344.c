/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.DetailedRewardArea$$SetCoinAmount
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetCoinAmount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea_o* __this, int32_t coinAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.DetailedRewardArea$$SetCoinAmount
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetCoinAmount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea_o*
   __this, int32_t coinAmount, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_DetailedRewardArea__SetCoinAmount_2b56344
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  int iStack_24;
  
  puVar1 = PTR_DAT_060711c8;
  iStack_24 = param_2;
  if ((bRam000000000646ec39 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ec39 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = System_Int32__ToString_4eb01e8(&iStack_24,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,uVar2,0,0);
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x20),0), lVar3 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar3,0 < iStack_24,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

