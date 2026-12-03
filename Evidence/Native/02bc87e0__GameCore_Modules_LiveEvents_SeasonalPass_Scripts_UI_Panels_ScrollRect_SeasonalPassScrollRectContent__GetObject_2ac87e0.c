/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.SeasonalPassScrollRectContent$$GetObject
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent__GetObject (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent_o* __this, int32_t dataIndex, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o* data, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.SeasonalPassScrollRectContent$$GetObject
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent__GetObject
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent_o*
   __this, int32_t dataIndex,
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o*
   data, int32_t direction, const MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent__GetObject_2ac87e0
                 (long param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_0607ccc0;
  if ((bRam000000000646e77d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072728);
    FUN_028c25b8(PTR_DAT_0607ccc0);
    FUN_028c25b8(PTR_DAT_0607ccc8);
    bRam000000000646e77d = 1;
  }
  plVar2 = (long *)_GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___GetObject_3864b58
                             (param_1,param_2,param_3,param_4,*(undefined8 *)puVar1);
  if (plVar2 != (long *)0x0) {
    lVar4 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06072728) {
          puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_02bc88b4;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06072728,0);
LAB_02bc88b4:
    lVar4 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_RectTransform__get_offsetMin_58731e8(lVar4,0);
    UnityEngine_RectTransform__set_offsetMin_587323c(0,lVar4,0);
    UnityEngine_RectTransform__get_offsetMax_5873330(lVar4,0);
    UnityEngine_RectTransform__set_offsetMax_58733d0(0,lVar4,0);
    if (*(long *)(param_1 + 0xa8) != 0) {
      UnityEngine_Events_UnityEvent_object__bool___Invoke_3c33440
                (*(long *)(param_1 + 0xa8),plVar2,1,*(undefined8 *)PTR_DAT_0607ccc8);
    }
  }
  return plVar2;
}

