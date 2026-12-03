/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ConvertExtraCardsToStarSavings
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ConvertExtraCardsToStarSavings (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ConvertExtraCardsToStarSavings
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ConvertExtraCardsToStarSavings
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ConvertExtraCardsToStarSavings_2b31af0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  if ((bRam000000000646eb10 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06074248);
    bRam000000000646eb10 = 1;
  }
  lVar6 = *(long *)(param_1 + 0x20);
  uVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TotalExtraStarCount_2b30834
                    (param_1);
  if (lVar6 != 0) {
    *(undefined4 *)(lVar6 + 0x6c) = uVar3;
    lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                      (param_1);
    puVar2 = PTR_DAT_06074248;
    puVar1 = PTR_DAT_06072888;
    if ((lVar6 != 0) && (lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0)) {
      if (0 < *(int *)(lVar6 + 0x18)) {
        iVar7 = 0;
        do {
          lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar6,iVar7,*(undefined8 *)puVar2);
          if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x18), lVar4 == 0)) goto LAB_02c31c44;
          if (0 < *(int *)(lVar4 + 0x18)) {
            iVar8 = 0;
            do {
              lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar4,iVar8,*(undefined8 *)puVar1);
              if (lVar5 == 0) goto LAB_02c31c44;
              if (1 < *(int *)(lVar5 + 0x20)) {
                lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar4,iVar8,*(undefined8 *)puVar1);
                if (lVar5 == 0) goto LAB_02c31c44;
                *(undefined4 *)(lVar5 + 0x20) = 1;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(lVar4 + 0x18));
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(lVar6 + 0x18));
      }
      *(undefined8 *)(param_1 + 0x88) = 0;
      return;
    }
  }
LAB_02c31c44:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

