/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__Close (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__Close
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, System_Action_o* callback,
   bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_UserProfile_Scripts_UserProfilePanel__Close_2998e80
          (long param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_06070fe0;
  if ((bRam000000000646dd6a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06071028);
    FUN_028c25b8(PTR_DAT_06076b38);
    bRam000000000646dd6a = 1;
  }
  puVar3 = PTR_DAT_06076b38;
  puVar1 = PTR_DAT_0606e0d8;
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x130);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar3,0);
  plVar6 = (long *)System_Delegate__Remove_4ef969c(uVar8,uVar5,0);
  if (plVar6 == (long *)0x0) {
    lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
    *(undefined8 *)(lVar7 + 0x130) = 0;
LAB_02a98f94:
    thunk_FUN_028d9024(lVar7 + 0x130,plVar6);
    puVar2 = PTR_DAT_060713c8;
    if (*(char *)(param_1 + 0x162) != '\0') {
      *(undefined1 *)(param_1 + 0x162) = 0;
      if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogProfileClosed_2948978
                (**(long **)(*(long *)puVar2 + 0xb8),0);
    }
    puVar2 = PTR_DAT_06071028;
    _GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4(param_1,param_2,param_3 & 1,0);
    _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ClearPoolObjects_2999044(param_1);
    _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__SetLoadingObjectState_29991f4(param_1,0)
    ;
    *(undefined8 *)(param_1 + 0x158) = 0;
    thunk_FUN_028d9024(param_1 + 0x158,0);
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar4 + 0xb8) + 0x10);
  }
  lVar4 = *(long *)puVar1;
  if (*plVar6 == lVar4) {
    lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
    *(long **)(lVar7 + 0x130) = plVar6;
    if (*plVar6 == lVar4) goto LAB_02a98f94;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar6);
}

