/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$SetCameraSize
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__SetCameraSize (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, float size, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$SetCameraSize
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__SetCameraSize
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, float size,
   const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__SetCameraSize_2b7fef8
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646edbb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646edbb = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                        (**(long **)(*(long *)puVar1 + 0xb8),0), lVar2 != 0)) {
    if (pcRam000000000647f008 == (code *)0x0) {
      pcRam000000000647f008 = (code *)FUN_028c257c(&UNK_0129c101);
    }
                    /* WARNING: Could not recover jumptable at 0x05931cc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647f008)(param_1,lVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

