/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$ChangeSectionAsync
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSectionAsync (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t type, System_Nullable_float__o customDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$ChangeSectionAsync
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSectionAsync
   (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t type,
   System_Nullable_float__o customDuration, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSectionAsync_29dcbf0
               (undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060786a0;
  if ((bRam000000000646dfde & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060786a0);
    bRam000000000646dfde = 1;
  }
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_5c = (undefined4)param_3;
  uStack_58 = (undefined4)((ulong)param_3 >> 0x20);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  uStack_60 = param_2;
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSectionAsync_d__22__MoveNext_29dce34
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

