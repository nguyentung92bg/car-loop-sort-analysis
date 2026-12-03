/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$get_LeftSetNo
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_LeftSetNo (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$get_LeftSetNo
   int32_t
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_LeftSetNo
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_LeftSetNo_2b4c7a4
                (long param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uStack_18;
  
  uVar1 = *(int *)(param_1 + 0xa0) - 1;
  if (uVar1 != 0) {
    return (ulong)uVar1;
  }
  if ((bRam000000000646ebe5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646ebe5 = 1;
  }
  pcVar4 = (char *)(param_1 + 0x60);
  if (*pcVar4 == '\0') {
    lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_LiveEvent_2b4c4b8
                      (param_1);
    if (((lVar2 == 0) ||
        (lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                           (lVar2,0), lVar2 == 0)) || (*(long *)(lVar2 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_18 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_18,*(undefined4 *)(*(long *)(lVar2 + 0x18) + 0x18),
               *(undefined8 *)PTR_DAT_0606d978);
    *(undefined8 *)pcVar4 = uStack_18;
  }
  uVar3 = System_Nullable_int___get_Value_37d56b4(pcVar4,*(undefined8 *)PTR_DAT_0606e3c0);
  return uVar3;
}

