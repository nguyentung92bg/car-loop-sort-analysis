/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$SetActiveRewardText
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__SetActiveRewardText (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$SetActiveRewardText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__SetActiveRewardText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer_o* __this,
   bool isActive, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__SetActiveRewardText_2a35318
               (long param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uStack_24;
  
  if ((bRam000000000646e2a0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e2a0 = 1;
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x60),param_2 & 1,0);
    if ((param_2 & 1) != 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x68);
      uStack_24 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_RewardAmount_2a34f6c
                            ();
      uVar1 = System_Int32__ToString_4eb01e8(&uStack_24,0);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar2,uVar1,0,0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

