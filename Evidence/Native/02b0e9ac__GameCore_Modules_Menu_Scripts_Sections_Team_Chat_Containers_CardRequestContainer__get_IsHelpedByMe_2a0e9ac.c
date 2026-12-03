/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_IsHelpedByMe
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsHelpedByMe (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_IsHelpedByMe
   bool 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsHelpedByMe
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsHelpedByMe_2a0e9ac
               (long param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e1a0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e1a0 = 1;
  }
  lVar5 = *(long *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646e174 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073170);
    bRam000000000646e174 = 1;
  }
  if (lVar5 != 0) {
    lVar5 = *(long *)(lVar5 + 0x48);
    uVar4 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
    if (lVar5 != 0) {
      if (*(int *)(lVar5 + 0x18) == 0) {
        bVar2 = false;
      }
      else {
        iVar3 = System_Array__IndexOf_object__32d529c
                          (*(undefined8 *)(lVar5 + 0x10),uVar4,0,*(int *)(lVar5 + 0x18),
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06073170 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                      0xc0) + 0x158));
        bVar2 = iVar3 != -1;
      }
      return bVar2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return false;
}

