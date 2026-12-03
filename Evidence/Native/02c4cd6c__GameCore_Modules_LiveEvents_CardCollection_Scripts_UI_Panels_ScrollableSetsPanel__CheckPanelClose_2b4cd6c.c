/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$CheckPanelClose
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__CheckPanelClose (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$CheckPanelClose
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__CheckPanelClose
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__CheckPanelClose_2b4cd6c
               (long *param_1)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  
  lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddlePanel_2b4c6d4
                    ();
  if ((lVar1 == 0) || (lVar1 = UnityEngine_Component__get_transform_58657bc(lVar1,0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar3 = (float)UnityEngine_Transform__get_position_5873c08(lVar1,0);
  if ((ABS(fVar3) <= _UNK_012b5e5c) &&
     (uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel___CheckPanelClose_g__IsPointerOverContent_45_0_2b4cdd8
                        (param_1), (uVar2 & 1) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x02c4cdd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
  return;
}

