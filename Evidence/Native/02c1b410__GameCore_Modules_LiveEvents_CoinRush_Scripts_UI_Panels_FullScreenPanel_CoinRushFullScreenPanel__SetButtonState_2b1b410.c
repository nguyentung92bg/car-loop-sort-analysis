/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetButtonState
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetButtonState (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, System_Nullable_bool__o isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$SetButtonState
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetButtonState
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, System_Nullable_bool__o isActive, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__SetButtonState_2b1b410
               (long param_1,ushort param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ushort auStack_24 [2];
  
  auStack_24[0] = param_2;
  if ((bRam000000000646ea4b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_0606da58);
    bRam000000000646ea4b = 1;
  }
  if ((param_2 & 0xff) == 0) {
    lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    if (lVar3 == 0) goto LAB_02c1b504;
    uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8();
    System_Nullable_bool____ctor_37d1534(auStack_24,~uVar2 & 1,*(undefined8 *)PTR_DAT_0606d980);
  }
  if (((*(long *)(param_1 + 0x38) != 0) &&
      (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x38),0), lVar3 != 0
      )) && (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0), puVar1 = PTR_DAT_0606da58,
            lVar3 != 0)) {
    lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0);
    uVar2 = System_Nullable_bool___get_Value_37d1550(auStack_24,*(undefined8 *)puVar1);
    if (lVar3 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,uVar2 & 1,0);
      return;
    }
  }
LAB_02c1b504:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

