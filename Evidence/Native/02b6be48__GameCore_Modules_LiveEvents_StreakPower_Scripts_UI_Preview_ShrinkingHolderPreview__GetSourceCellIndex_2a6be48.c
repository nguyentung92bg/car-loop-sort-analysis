/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$GetSourceCellIndex
int32_t _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__GetSourceCellIndex (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, int32_t carIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$GetSourceCellIndex
   int32_t
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__GetSourceCellIndex
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   int32_t carIndex, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__GetSourceCellIndex_2a6be48
              (long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x30);
  if ((lVar4 != 0) && (*(long *)(param_1 + 0x40) != 0)) {
    iVar1 = *(int *)(lVar4 + 0x30);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = param_2 / iVar1;
    }
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = (*(int *)(lVar4 + 0x38) + *(int *)(*(long *)(param_1 + 0x40) + 0x18)) / iVar1;
    }
    return (param_2 - uVar2 * iVar1) + (iVar3 + ~uVar2) * iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

