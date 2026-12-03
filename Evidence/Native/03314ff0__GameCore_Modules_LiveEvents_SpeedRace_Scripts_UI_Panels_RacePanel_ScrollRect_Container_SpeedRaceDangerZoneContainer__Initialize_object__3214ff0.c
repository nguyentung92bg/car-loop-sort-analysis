/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRaceDangerZoneContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRaceDangerZoneContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRaceDangerZoneContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_3214FF0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRaceDangerZoneContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRaceDangerZoneContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRaceDangerZoneContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_3214FF0* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRaceDangerZoneContainer__Initialize_object__3214ff0
               (undefined1 param_1 [16],float param_2,long param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_18;
  float fStack_14;
  
  lVar1 = *(long *)(param_3 + 0x28);
  if (lVar1 != 0) {
    UnityEngine_RectTransform__get_anchorMin_5872b48(lVar1,0);
    UnityEngine_RectTransform__set_anchorMin_5872bd8(0,lVar1,0);
    lVar1 = *(long *)(param_3 + 0x28);
    if (lVar1 != 0) {
      UnityEngine_RectTransform__get_anchorMax_5872c64(lVar1,0);
      UnityEngine_RectTransform__set_anchorMax_5872cf4(0x3f800000,lVar1,0);
      lVar1 = *(long *)(param_3 + 0x28);
      if (lVar1 != 0) {
        UnityEngine_RectTransform__get_offsetMin_58731e8(lVar1,0);
        UnityEngine_RectTransform__set_offsetMin_587323c(0,lVar1,0);
        lVar1 = *(long *)(param_3 + 0x28);
        if (lVar1 != 0) {
          UnityEngine_RectTransform__get_offsetMax_5873330(lVar1,0);
          fVar7 = param_2;
          fVar2 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar1,0);
          fVar5 = fVar7;
          fVar3 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar1);
          fVar6 = fVar5;
          if (cRam000000000646d45d == '\0') {
            FUN_028c25b8(PTR_DAT_0606f2f8);
            cRam000000000646d45d = '\x01';
          }
          fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
          fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc);
          fVar4 = (float)UnityEngine_RectTransform__get_pivot_5872fb8(lVar1);
          fVar7 = fVar7 + fVar5 * (fVar9 - fVar6);
          fVar3 = 0.0 - (fVar2 + fVar3 * (fVar8 - fVar4));
          param_2 = param_2 - fVar7;
          fVar5 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar1);
          fVar7 = fVar7 + param_2;
          UnityEngine_RectTransform__set_sizeDelta_5872f2c(fVar5 + fVar3,lVar1);
          fVar6 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar1);
          fVar5 = fVar7;
          fVar2 = (float)UnityEngine_RectTransform__get_pivot_5872fb8(lVar1);
          fStack_18 = fVar6 + fVar3 * fVar2;
          fStack_14 = fVar7 + param_2 * fVar5;
          if (pcRam0000000006480d50 == (code *)0x0) {
            pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746);
          }
          (*pcRam0000000006480d50)(lVar1,&fStack_18);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

