/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$OnCardRequestAbilityUpdated
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnCardRequestAbilityUpdated (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, int32_t ability, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$OnCardRequestAbilityUpdated
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnCardRequestAbilityUpdated
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, int32_t ability,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__OnCardRequestAbilityUpdated_29f19c0
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  if ((bRam000000000646e090 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e090 = 1;
  }
  lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__get_CardCollection_29f0748
                    ();
  if ((lVar3 == 0) ||
     (uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAssetTransferAvailable_2b302f4
                        (lVar3,0), puVar1 = PTR_DAT_060727c8, (uVar4 & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
    if ((lVar3 == 0) ||
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
       lVar3 == 0)) goto LAB_02af10f4;
    uVar2 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar3,0);
  }
  if ((*(long *)(param_1 + 0x48) != 0) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0), lVar3 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar3,uVar2 & 1);
    return;
  }
LAB_02af10f4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

