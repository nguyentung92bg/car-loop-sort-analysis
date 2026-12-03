/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.NotificationContainer$$SetContent
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer__SetContent (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.NotificationContainer$$SetContent
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer__SetContent
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_NotificationContainer__SetContent_2a34c84
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar3 = PTR_DAT_060796d8;
  if ((bRam000000000646e29a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607a378);
    FUN_028c25b8(PTR_DAT_0607a380);
    FUN_028c25b8(PTR_DAT_06079798);
    FUN_028c25b8(PTR_DAT_0607a388);
    FUN_028c25b8(PTR_DAT_0607a390);
    bRam000000000646e29a = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  uVar7 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetNotificationText_2a09b0c
                    (uVar7,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar7,0,0);
  puVar3 = PTR_DAT_0607a388;
  plVar4 = *(long **)(param_1 + 0x38);
  if (plVar4 == (long *)0x0) {
LAB_02b34da4:
    lVar6 = *(long *)(param_1 + 0x50);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a390);
    System_Predicate_object____ctor_3873ed0(uVar5,param_1,*(undefined8 *)puVar3,0);
    if (lVar6 == 0) goto LAB_02b34e5c;
    lVar6 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar6,uVar5,*(undefined8 *)PTR_DAT_0607a378);
    if (lVar6 == 0) goto LAB_02b34df8;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079798 + 0x130);
    if (((*(byte *)(*plVar4 + 0x130) < bVar1) ||
        (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079798))
       || (*(int *)((long)plVar4 + 0x7c) <= (int)plVar4[0xf])) goto LAB_02b34da4;
LAB_02b34df8:
    if ((*(long *)(param_1 + 0x50) == 0) ||
       (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_1 + 0x50),0,*(undefined8 *)PTR_DAT_0607a380), lVar6 == 0)
       ) goto LAB_02b34e5c;
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    UnityEngine_UI_Image__set_sprite_5953204
              (*(long *)(param_1 + 0x40),*(undefined8 *)(lVar6 + 0x18),0);
    plVar4 = *(long **)(param_1 + 0x48);
    if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b34e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x2a8))
                (*(undefined4 *)(lVar6 + 0x20),*(undefined4 *)(lVar6 + 0x24),
                 *(undefined4 *)(lVar6 + 0x28),*(undefined4 *)(lVar6 + 0x2c),plVar4,
                 *(undefined8 *)(*plVar4 + 0x2b0));
      return;
    }
  }
LAB_02b34e5c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

