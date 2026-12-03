/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerPanel$$InitializeProgressBarPieces
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__InitializeProgressBarPieces (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerPanel$$InitializeProgressBarPieces
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__InitializeProgressBarPieces
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__InitializeProgressBarPieces_2a74e24
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  
  if ((bRam000000000646e4d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b870);
    bRam000000000646e4d4 = 1;
  }
  puVar1 = PTR_DAT_0607b870;
  if (*(long *)(param_1 + 0x68) != 0) {
    lVar3 = UnityEngine_Component__GetComponentsInChildren_object__3104ad4
                      (*(long *)(param_1 + 0x68),1,*(undefined8 *)PTR_DAT_0607b870);
    plVar6 = (long *)(param_1 + 0x78);
    *plVar6 = lVar3;
    thunk_FUN_028d9024(plVar6,lVar3);
    if (*(long *)(param_1 + 0x70) != 0) {
      lVar3 = UnityEngine_Component__GetComponentsInChildren_object__3104ad4
                        (*(long *)(param_1 + 0x70),1,*(undefined8 *)puVar1);
      plVar4 = (long *)(param_1 + 0x80);
      *plVar4 = lVar3;
      thunk_FUN_028d9024(plVar4,lVar3);
      lVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerPanel__get_LiveEvent_2a74d70
                        (param_1);
      if (lVar3 != 0) {
        iVar2 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                          ();
        lVar3 = *plVar6;
        if (lVar3 != 0) {
          lVar7 = 0;
          while( true ) {
            uVar5 = (uint)lVar7;
            if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar5) break;
            if (*(uint *)(lVar3 + 0x18) <= uVar5) goto LAB_02b74f80;
            lVar3 = *(long *)(lVar3 + lVar7 * 8 + 0x20);
            if ((lVar3 == 0) ||
               (lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0), lVar3 == 0))
            goto LAB_02b74f6c;
            UnityEngine_GameObject__SetActive_5868b78(lVar3,(int)uVar5 < iVar2,0);
            lVar3 = *plVar6;
            lVar7 = lVar7 + 1;
            if (lVar3 == 0) goto LAB_02b74f6c;
          }
          lVar3 = *plVar4;
          if (lVar3 != 0) {
            lVar7 = 0;
            goto LAB_02b74f24;
          }
        }
      }
    }
  }
  goto LAB_02b74f6c;
  while( true ) {
    UnityEngine_GameObject__SetActive_5868b78(lVar3,(int)uVar5 < iVar2,0);
    lVar3 = *plVar4;
    lVar7 = lVar7 + 1;
    if (lVar3 == 0) break;
LAB_02b74f24:
    uVar5 = (uint)lVar7;
    if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar5) {
      return;
    }
    if (*(uint *)(lVar3 + 0x18) <= uVar5) {
LAB_02b74f80:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar3 = *(long *)(lVar3 + lVar7 * 8 + 0x20);
    if ((lVar3 == 0) || (lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0), lVar3 == 0)
       ) break;
  }
LAB_02b74f6c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

