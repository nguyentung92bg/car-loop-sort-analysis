/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$CheckWinPanelCommand
void _GameCore_Scripts_InAppReview_InAppReviewController__CheckWinPanelCommand (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, _GameCore_Scripts_Commands_Commands_BaseCommand_o* baseCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$CheckWinPanelCommand
   void _GameCore_Scripts_InAppReview_InAppReviewController__CheckWinPanelCommand
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this,
   _GameCore_Scripts_Commands_Commands_BaseCommand_o* baseCommand, const MethodInfo* method); */

void _GameCore_Scripts_InAppReview_InAppReviewController__CheckWinPanelCommand_2926c1c
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646d938 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06073888);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_06073890);
    bRam000000000646d938 = 1;
  }
  puVar2 = PTR_DAT_06070fe8;
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      uVar6 = *(undefined8 *)PTR_DAT_06073890;
      if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606ecf8);
      }
      uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
      if (lVar3 == 0) {
LAB_02a26da8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__DidPanelEverCreated_2d24724
                        (lVar3,uVar6,0);
      if ((uVar4 & 1) != 0) {
        lVar5 = param_2[7];
        lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)puVar2);
        if (lVar3 == 0) goto LAB_02a26da8;
        uVar6 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar3,*(undefined8 *)PTR_DAT_06073888);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
        }
        uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar5,uVar6,0);
        if (((uVar4 & 1) != 0) &&
           (uVar4 = _GameCore_Scripts_InAppReview_InAppReviewController__ReadyToShow_2926dac
                              (param_1), puVar2 = PTR_DAT_060738a0, (uVar4 & 1) != 0)) {
          if ((bRam000000000646d93a & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060738a0);
            bRam000000000646d93a = 1;
          }
          uStack_40 = 0;
          uStack_58 = 0;
          uStack_60 = 0;
          uStack_48 = 0;
          uStack_50 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          uStack_68 = 0;
          uStack_70 = 0;
          thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
          uStack_68 = param_1;
          thunk_FUN_028d9024(&uStack_68,param_1);
          uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
          if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
            FUN_028afdac();
          }
          _GameCore_Scripts_InAppReview_InAppReviewController__Rate_d__15__MoveNext_2927ae8
                    (&uStack_80);
          FUN_029d9c44((ulong)&uStack_80 | 8,0);
          return;
        }
      }
    }
  }
  return;
}

