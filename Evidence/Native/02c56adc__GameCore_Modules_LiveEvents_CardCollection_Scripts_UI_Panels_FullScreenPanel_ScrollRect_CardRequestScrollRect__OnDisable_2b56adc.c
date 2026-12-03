/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.CardRequestScrollRect$$OnDisable
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_CardRequestScrollRect__OnDisable (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_CardRequestScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.CardRequestScrollRect$$OnDisable
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_CardRequestScrollRect__OnDisable
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_CardRequestScrollRect_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_CardRequestScrollRect__OnDisable_2b56adc
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  
  puVar4 = PTR_DAT_0607f680;
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646ec40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a68);
    FUN_028c25b8(PTR_DAT_0607f678);
    FUN_028c25b8(PTR_DAT_0607f680);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ec40 = 1;
  }
  puVar3 = PTR_DAT_0607f678;
  puVar2 = PTR_DAT_06072a68;
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___OnDisable_3868fe8
            (param_1,*(undefined8 *)puVar4);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x38);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_int__Int32Enum____ctor_37a1d44(uVar6,param_1,*(undefined8 *)puVar3,0);
  lVar5 = System_Delegate__Remove_4ef969c(uVar8,uVar6,0);
  if (lVar5 == 0) {
    lVar7 = 0;
    plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar9 = 0;
  }
  else {
    uVar6 = *(undefined8 *)puVar2;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
    plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar9 = lVar7;
    uVar6 = *(undefined8 *)puVar2;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
  }
  thunk_FUN_028d9024(plVar9,lVar7);
                    /* WARNING: Could not recover jumptable at 0x02c56c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  return;
}

