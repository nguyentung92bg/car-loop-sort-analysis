/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$HideNotificationObjectOnSelect
void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__HideNotificationObjectOnSelect (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.SectionButton$$HideNotificationObjectOnSelect
   void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__HideNotificationObjectOnSelect
   (_GameCore_Modules_Menu_Scripts_Sections_SectionButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_SectionButton__HideNotificationObjectOnSelect_29dc148
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dfd9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bb8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dfd9 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
    lVar3 = *(long *)(param_1 + 0x58);
    uStack_38 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,2,*(undefined8 *)PTR_DAT_06076bb8);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54(lVar3,0,uStack_38,0);
  }
  return;
}

