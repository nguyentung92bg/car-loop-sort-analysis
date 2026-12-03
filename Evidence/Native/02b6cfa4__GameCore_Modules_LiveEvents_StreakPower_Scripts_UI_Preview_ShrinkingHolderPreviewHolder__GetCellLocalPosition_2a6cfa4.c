/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewHolder$$GetCellLocalPosition
UnityEngine_Vector3_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__GetCellLocalPosition (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o* __this, int32_t cellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewHolder$$GetCellLocalPosition
   UnityEngine_Vector3_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__GetCellLocalPosition
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o*
   __this, int32_t cellIndex, const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__GetCellLocalPosition_2a6cfa4
                (long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  fVar3 = (float)(param_2 - iVar2 * iVar1);
  return ((float)(iVar1 + -1) + (float)(iVar1 + -1)) * 0.5 - (fVar3 + fVar3);
}

