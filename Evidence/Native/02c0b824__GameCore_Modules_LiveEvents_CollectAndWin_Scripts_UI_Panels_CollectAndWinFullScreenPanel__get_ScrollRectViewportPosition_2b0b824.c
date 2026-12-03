/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$get_ScrollRectViewportPosition
UnityEngine_Vector3_o _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__get_ScrollRectViewportPosition (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$get_ScrollRectViewportPosition
   UnityEngine_Vector3_o
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__get_ScrollRectViewportPosition
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o*
   __this, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__get_ScrollRectViewportPosition_2b0b824
          (long param_1)

{
  long lVar1;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if (((*(long *)(param_1 + 0x58) != 0) &&
      (lVar1 = *(long *)(*(long *)(param_1 + 0x58) + 0x28), lVar1 != 0)) &&
     (lVar1 = UnityEngine_Component__get_transform_58657bc(lVar1,0), lVar1 != 0)) {
    uStack_28 = 0;
    uStack_30 = 0;
    if (pcRam0000000006480df8 == (code *)0x0) {
      pcRam0000000006480df8 = (code *)FUN_028c257c(&UNK_012aff80,0);
    }
    (*pcRam0000000006480df8)(lVar1,&uStack_30);
    return (undefined4)uStack_30;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

