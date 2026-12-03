/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.SaveChangesPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_UserProfile_Scripts_SaveChangesPanel__Close (_GameCore_Modules_UserProfile_Scripts_SaveChangesPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.SaveChangesPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_UserProfile_Scripts_SaveChangesPanel__Close
   (_GameCore_Modules_UserProfile_Scripts_SaveChangesPanel_o* __this, System_Action_o* callback,
   bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_UserProfile_Scripts_SaveChangesPanel__Close_2998a9c
          (long param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000646dd67 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646dd67 = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Close_2d23c14(param_1,param_2,param_3 & 1,0);
  *(undefined8 *)(param_1 + 0x50) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),0);
  *(undefined8 *)(param_1 + 0x58) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),0);
  *(undefined8 *)(param_1 + 0x60) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}

