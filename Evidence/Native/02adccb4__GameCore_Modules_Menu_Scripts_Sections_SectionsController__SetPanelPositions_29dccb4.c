/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$SetPanelPositions
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_SectionsController__SetPanelPositions (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, System_Nullable_float__o customDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$SetPanelPositions
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_SectionsController__SetPanelPositions
   (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, System_Nullable_float__o
   customDuration, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__SetPanelPositions_29dccb4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060786a8;
  if ((bRam000000000646dfe0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060786a8);
    bRam000000000646dfe0 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  uStack_40 = param_2;
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Sections_SectionsController__SetPanelPositions_d__24__MoveNext_29dd3d8
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

