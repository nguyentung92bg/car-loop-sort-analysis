/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$get_RewardAmount
int32_t _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_RewardAmount (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$get_RewardAmount
   int32_t
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_RewardAmount
   (const MethodInfo* method); */

undefined4
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_RewardAmount_2a34f6c
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e29d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e29d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
  if (((lVar2 != 0) &&
      (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078700),
      lVar2 != 0)) &&
     (lVar2 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar2,0), lVar2 != 0
     )) {
    return *(undefined4 *)(lVar2 + 0x30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

