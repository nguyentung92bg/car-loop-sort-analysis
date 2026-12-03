/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_FullyResponded
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_FullyResponded (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$get_FullyResponded
   bool 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_FullyResponded
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_FullyResponded_2a0e954
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  
  puVar2 = PTR_DAT_060796d8;
  if ((bRam000000000646e19f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e19f = 1;
  }
  plVar4 = *(long **)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646e162 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079740);
    bRam000000000646e162 = 1;
  }
  if (plVar4 != (long *)0x0) {
    if (*(int *)((long)plVar4 + 0x44) < (int)plVar4[8]) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06079740 + 0x130);
      if ((*(byte *)(*plVar4 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079740))
      {
        bVar3 = false;
      }
      else {
        bVar3 = (char)plVar4[0xe] != '\0';
      }
    }
    else {
      bVar3 = true;
    }
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

