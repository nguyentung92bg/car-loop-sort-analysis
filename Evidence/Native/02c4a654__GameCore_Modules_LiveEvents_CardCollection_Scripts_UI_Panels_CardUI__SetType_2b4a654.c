/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetType
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetType (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetType
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetType
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, int32_t type,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetType_2b4a654
               (long param_1,int param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0xb8);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (param_2 == 1) {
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

