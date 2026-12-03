/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$<SetButton>b__55_0
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer___SetButton_b__55_0 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$<SetButton>b__55_0
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer___SetButton_b__55_0
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer___SetButton_b__55_0_2b78af0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  puVar1 = PTR_DAT_06080120;
  if ((bRam000000000646ed67 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06080128);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06080130);
    FUN_028c25b8(PTR_DAT_06080120);
    bRam000000000646ed67 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar1 = PTR_DAT_06070fe8;
  if (lVar5 != 0) {
    *(long *)(lVar5 + 0x18) = param_1;
    thunk_FUN_028d9024((long *)(lVar5 + 0x18),param_1);
    lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar1);
    puVar4 = PTR_DAT_06080130;
    puVar3 = PTR_DAT_06072c60;
    puVar2 = PTR_DAT_060713f0;
    puVar1 = PTR_DAT_060713e8;
    if (lVar6 != 0) {
      uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar6,*(undefined8 *)PTR_DAT_06080128);
      puVar9 = (undefined8 *)(lVar5 + 0x10);
      *puVar9 = uVar7;
      thunk_FUN_028d9024(puVar9,uVar7);
      uVar10 = *puVar9;
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Func_UniTask____ctor_4a5557c(uVar7,lVar5,*(undefined8 *)puVar4,0);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar8,uVar10,uVar7,1,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar8,1,1,0);
      puVar1 = PTR_DAT_06076bb8;
      if ((bRam000000000646ed64 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06076bb8);
        bRam000000000646ed64 = 1;
      }
      lVar5 = *(long *)(param_1 + 0x80);
      System_Nullable_Int32Enum____ctor_37d5a58(&stack0xffffffffffffffc8,2,*(undefined8 *)puVar1);
      uVar7 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
      if (lVar5 != 0) {
        _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54(lVar5,0,0,uVar7,0);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

