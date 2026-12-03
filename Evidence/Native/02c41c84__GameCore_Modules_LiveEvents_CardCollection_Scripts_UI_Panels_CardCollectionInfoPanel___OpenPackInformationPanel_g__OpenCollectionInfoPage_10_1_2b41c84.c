/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionInfoPanel$$<OpenPackInformationPanel>g__OpenCollectionInfoPage|10_1
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionInfoPanel___OpenPackInformationPanel_g__OpenCollectionInfoPage_10_1 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionInfoPanel$$<OpenPackInformationPanel>g__OpenCollectionInfoPage|10_1
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionInfoPanel___OpenPackInformationPanel_g__OpenCollectionInfoPage_10_1
   (const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionInfoPanel___OpenPackInformationPanel_g__OpenCollectionInfoPage_10_1_2b41c84
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0606d950;
  if ((bRam000000000646eb96 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_0607f038);
    bRam000000000646eb96 = 1;
  }
  puVar2 = PTR_DAT_0607f038;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar2;
  if (pcRam000000000647ef38 == (code *)0x0) {
    pcRam000000000647ef38 = (code *)FUN_028c257c(&UNK_012897e7);
  }
                    /* WARNING: Could not recover jumptable at 0x0592f8b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000647ef38)(uVar3);
  return;
}

