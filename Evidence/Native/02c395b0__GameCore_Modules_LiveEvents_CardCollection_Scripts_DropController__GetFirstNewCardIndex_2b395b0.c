/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$GetFirstNewCardIndex
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetFirstNewCardIndex (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, System_Collections_Generic_List_string__o* pulledCards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$GetFirstNewCardIndex
   int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetFirstNewCardIndex
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this,
   System_Collections_Generic_List_string__o* pulledCards, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetFirstNewCardIndex_2b395b0
              (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  
  if ((bRam000000000646eb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fc0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    bRam000000000646eb4f = 1;
  }
  puVar2 = PTR_DAT_06072fc0;
  puVar1 = PTR_DAT_0606f758;
  if ((param_2 != 0) && (0 < *(int *)(param_2 + 0x18))) {
    iVar5 = 0;
    do {
      lVar6 = *(long *)(param_1 + 0x28);
      uVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (param_2,iVar5,*(undefined8 *)puVar1);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                        (lVar6,uVar3,*(undefined8 *)puVar2);
      if ((uVar4 & 1) == 0) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 0x18));
  }
  return -1;
}

