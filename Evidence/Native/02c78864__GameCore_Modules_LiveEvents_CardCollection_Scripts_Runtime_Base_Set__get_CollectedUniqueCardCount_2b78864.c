/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$get_CollectedUniqueCardCount
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$get_CollectedUniqueCardCount
   int32_t
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
              (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  if ((bRam000000000646ed76 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    bRam000000000646ed76 = 1;
  }
  puVar1 = PTR_DAT_06072888;
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 != 0) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar5) {
        return iVar4;
      }
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar5,*(undefined8 *)puVar1);
      if (lVar3 == 0) break;
      lVar2 = *(long *)(param_1 + 0x18);
      iVar5 = iVar5 + 1;
      if (0 < *(int *)(lVar3 + 0x20)) {
        iVar4 = iVar4 + 1;
      }
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

