/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$SetCurrentSet
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__SetCurrentSet (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, int32_t setNo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$SetCurrentSet
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__SetCurrentSet
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   int32_t setNo, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__SetCurrentSet_2b4cef4
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646ebef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ebef = 1;
  }
  uStack_24 = *(undefined4 *)(param_1 + 0xa0);
  uVar3 = *(undefined8 *)(param_1 + 0x50);
  uVar2 = System_Int32__ToString_4eb01e8(&uStack_24,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,uVar2,0,0);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  uStack_24 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_TotalSetsCount_2b4c548
                        (param_1);
  uVar2 = System_Int32__ToString_4eb01e8(&uStack_24,0);
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,uVar2,0,0);
  return;
}

