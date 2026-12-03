/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$get_TotalSetsCount
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_TotalSetsCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$get_TotalSetsCount
   int32_t
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_TotalSetsCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_TotalSetsCount_2b4c548
               (long param_1)

{
  long lVar1;
  char *pcVar2;
  undefined8 uStack_18;
  
  if ((bRam000000000646ebe5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646ebe5 = 1;
  }
  pcVar2 = (char *)(param_1 + 0x60);
  if (*pcVar2 == '\0') {
    lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_LiveEvent_2b4c4b8
                      (param_1);
    if (((lVar1 == 0) ||
        (lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                           (lVar1,0), lVar1 == 0)) || (*(long *)(lVar1 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_18 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_18,*(undefined4 *)(*(long *)(lVar1 + 0x18) + 0x18),
               *(undefined8 *)PTR_DAT_0606d978);
    *(undefined8 *)pcVar2 = uStack_18;
  }
  System_Nullable_int___get_Value_37d56b4(pcVar2,*(undefined8 *)PTR_DAT_0606e3c0);
  return;
}

