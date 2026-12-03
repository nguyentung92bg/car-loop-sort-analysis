/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$HideNotificationObjectOnSelect
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__HideNotificationObjectOnSelect (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$HideNotificationObjectOnSelect
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__HideNotificationObjectOnSelect
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__HideNotificationObjectOnSelect_29ea010
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02aea018 to 02bea09f has its CatchHandler @ 02aea200 */
  if ((bRam000000000646e049 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e049 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
                    /* try { // try from 02aea0ac to 02bea0af has its CatchHandler @ 02aea204 */
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
     lVar4 != 0)) {
    iVar2 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar4,0);
    puVar1 = PTR_DAT_0606d8f8;
    if (iVar2 != 1) {
      return;
    }
    if ((bRam000000000646dfd9 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06076bb8);
      FUN_028c25b8(PTR_DAT_0606d8f8);
      bRam000000000646dfd9 = 1;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
    if ((uVar3 & 1) != 0) {
      lVar4 = *(long *)(param_1 + 0x58);
      uStack_38 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,2,*(undefined8 *)PTR_DAT_06076bb8);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54(lVar4,0,uStack_38,0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

