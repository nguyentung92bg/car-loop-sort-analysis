/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$get_Reward
_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_Reward (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$get_Reward
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_Reward
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer_o* __this,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_Reward_2a3502c
          (void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_060723e0;
  if ((bRam000000000646e29e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    bRam000000000646e29e = 1;
  }
  uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_RewardAmount_2a34f6c
                    ();
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
            (uVar3,0,0,uVar2,0);
  return uVar3;
}

