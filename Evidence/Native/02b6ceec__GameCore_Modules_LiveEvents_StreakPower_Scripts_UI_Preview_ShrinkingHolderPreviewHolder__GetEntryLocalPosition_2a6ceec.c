/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewHolder$$GetEntryLocalPosition
UnityEngine_Vector3_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__GetEntryLocalPosition (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o* __this, int32_t cellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewHolder$$GetEntryLocalPosition
   UnityEngine_Vector3_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__GetEntryLocalPosition
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o*
   __this, int32_t cellIndex, const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder__GetEntryLocalPosition_2a6ceec
                (long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  iVar2 = (param_2 - iVar2 * iVar1) + iVar1 * (*(int *)(param_1 + 0x34) + -1);
  if (cRam000000000646d329 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d329 = '\x01';
  }
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = iVar2 / iVar1;
  }
  fVar4 = (float)(iVar2 - iVar3 * iVar1);
  return (((float)(iVar1 + -1) + (float)(iVar1 + -1)) * 0.5 - (fVar4 + fVar4)) +
         *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x48) * _UNK_012b5b1c;
}

