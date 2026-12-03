/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$ShowMilestonePanel
void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__ShowMilestonePanel (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$ShowMilestonePanel
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__ShowMilestonePanel
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__ShowMilestonePanel_2a46994
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06070fe8;
  if ((bRam000000000646e34d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607ab18);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646e34d = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar2 = PTR_DAT_06072c60;
  puVar1 = PTR_DAT_060713e8;
  if (lVar3 != 0) {
    uVar4 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar3,*(undefined8 *)PTR_DAT_0607ab18);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar5,uVar4,0,1,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar5,0,1,0);
                    /* WARNING: Could not recover jumptable at 0x02b46a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

