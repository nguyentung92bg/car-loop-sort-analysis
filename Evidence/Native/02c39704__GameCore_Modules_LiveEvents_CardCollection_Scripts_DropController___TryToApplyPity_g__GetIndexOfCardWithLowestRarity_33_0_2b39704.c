/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$<TryToApplyPity>g__GetIndexOfCardWithLowestRarity|33_0
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___TryToApplyPity_g__GetIndexOfCardWithLowestRarity_33_0 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___c__DisplayClass33_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$<TryToApplyPity>g__GetIndexOfCardWithLowestRarity|33_0
   int32_t
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___TryToApplyPity_g__GetIndexOfCardWithLowestRarity_33_0
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___c__DisplayClass33_0_o* ,
   const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController___TryToApplyPity_g__GetIndexOfCardWithLowestRarity_33_0_2b39704
              (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((bRam000000000646eb54 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    bRam000000000646eb54 = 1;
  }
  puVar1 = PTR_DAT_0606f758;
  lVar4 = *(long *)(param_2 + 8);
  if (lVar4 != 0) {
    iVar6 = 0;
    iVar7 = -1;
    iVar8 = 0x7fffffff;
    do {
      if (*(int *)(lVar4 + 0x18) <= iVar6) {
        return iVar7;
      }
      uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar6,*(undefined8 *)puVar1);
      iVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetCardRarity_2b39680
                        (param_1,uVar5);
      lVar4 = *(long *)(param_2 + 8);
      iVar2 = iVar6;
      if (iVar8 <= iVar3) {
        iVar3 = iVar8;
        iVar2 = iVar7;
      }
      iVar7 = iVar2;
      iVar6 = iVar6 + 1;
      iVar8 = iVar3;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

