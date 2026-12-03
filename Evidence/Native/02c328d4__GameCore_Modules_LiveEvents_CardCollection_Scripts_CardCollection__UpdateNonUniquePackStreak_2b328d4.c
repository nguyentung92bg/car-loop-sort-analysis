/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$UpdateNonUniquePackStreak
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__UpdateNonUniquePackStreak (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, System_Collections_Generic_List_string__o* pulledCardIDs, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$UpdateNonUniquePackStreak
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__UpdateNonUniquePackStreak
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this,
   System_Collections_Generic_List_string__o* pulledCardIDs, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__UpdateNonUniquePackStreak_2b328d4
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  
  if ((bRam000000000646eb16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    bRam000000000646eb16 = 1;
  }
  puVar1 = PTR_DAT_0606f758;
  if (param_2 != 0) {
    if (0 < *(int *)(param_2 + 0x18)) {
      iVar5 = 0;
      do {
        uVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_2,iVar5,*(undefined8 *)puVar1);
        lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                          (param_1,uVar2);
        if ((lVar3 != 0) &&
           (uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                              (lVar3,0), (uVar4 & 1) == 0)) {
          lVar3 = *(long *)(param_1 + 0x20);
          if (lVar3 == 0) goto LAB_02c329ac;
          iVar5 = 0;
          goto LAB_02c32998;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_2 + 0x18));
    }
    lVar3 = *(long *)(param_1 + 0x20);
    if (lVar3 != 0) {
      iVar5 = *(int *)(lVar3 + 0x74) + 1;
LAB_02c32998:
      *(int *)(lVar3 + 0x74) = iVar5;
      return;
    }
  }
LAB_02c329ac:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

