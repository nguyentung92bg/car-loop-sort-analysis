/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$ChangeSection
void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSection (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionsController$$ChangeSection
   void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSection
   (_GameCore_Modules_Menu_Scripts_Sections_SectionsController_o* __this, int32_t type, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSection_29dc028
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  *(undefined1 *)(param_1 + 0x58) = 1;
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
  lStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  lStack_68 = param_1;
  thunk_FUN_028d9024(&lStack_68,param_1);
  uStack_5c = 0;
  uStack_58 = 0;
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

