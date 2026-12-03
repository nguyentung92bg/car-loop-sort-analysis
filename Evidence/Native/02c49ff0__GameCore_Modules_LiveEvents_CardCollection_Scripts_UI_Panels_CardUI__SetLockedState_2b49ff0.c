/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetLockedState
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLockedState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, bool isUnlocked, bool isGolden, int32_t rarity, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetLockedState
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLockedState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, bool isUnlocked,
   bool isGolden, int32_t rarity, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetLockedState_2b49ff0
               (long param_1,uint param_2,ulong param_3,int param_4)

{
  long lVar1;
  
  if (*(long *)(param_1 + 0x58) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x58),~param_2 & 1,0);
    if (*(long *)(param_1 + 0x78) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x78),param_2 & 1,0);
      if (*(long *)(param_1 + 0x80) != 0) {
        UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x80),param_2 & 1,0);
        lVar1 = *(long *)(param_1 + 0x70);
        if (lVar1 != 0) {
          if ((((param_3 & 1) != 0) && ((param_2 & 1) == 0)) && (4 < param_4)) {
            lVar1 = Coffee_UIExtensions_UIShiny__get__player_2cf6bec(lVar1,0);
            if (lVar1 != 0) {
              *(undefined4 *)(lVar1 + 0x20) = 0;
              *(undefined1 *)(lVar1 + 0x10) = 1;
              return;
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar1 = Coffee_UIExtensions_UIShiny__get__player_2cf6bec(lVar1,0);
          if (lVar1 != 0) {
            *(undefined1 *)(lVar1 + 0x10) = 0;
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

