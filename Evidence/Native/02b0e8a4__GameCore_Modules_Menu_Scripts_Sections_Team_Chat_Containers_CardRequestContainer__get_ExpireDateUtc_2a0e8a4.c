/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_ExpireDateUtc
System_DateTime_o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_ExpireDateUtc (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_ExpireDateUtc
   System_DateTime_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_ExpireDateUtc
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_ExpireDateUtc_2a0e8a4
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_30 [16];
  
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e19d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e19d = 1;
  }
  lVar3 = *(long *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646e167 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    bRam000000000646e167 = 1;
  }
  if (lVar3 != 0) {
    uVar2 = *(undefined8 *)(lVar3 + 0x60);
    if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auStack_30 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(uVar2,0);
    System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_30,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

