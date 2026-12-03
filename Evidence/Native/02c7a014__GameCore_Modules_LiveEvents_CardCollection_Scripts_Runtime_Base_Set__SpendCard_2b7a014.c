/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$SpendCard
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__SpendCard (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, System_String_o* cardID, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$SpendCard
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__SpendCard
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, System_String_o*
   cardID, int32_t count, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__SpendCard_2b7a014
               (long param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  
  if ((bRam000000000646ed7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    bRam000000000646ed7b = 1;
  }
  puVar1 = PTR_DAT_06072888;
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar5) {
        return;
      }
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar5,*(undefined8 *)puVar1);
      if (lVar2 == 0) break;
      uVar3 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar2 + 0x10),param_2,0);
      if ((uVar3 & 1) != 0) {
        if (*(long *)(param_1 + 0x18) != 0) {
          lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(param_1 + 0x18),iVar5,*(undefined8 *)puVar1);
          if (((*(long *)(param_1 + 0x18) != 0) &&
              (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (*(long *)(param_1 + 0x18),iVar5,*(undefined8 *)puVar1), lVar4 != 0
              )) && (lVar2 != 0)) {
            param_3 = *(int *)(lVar4 + 0x20) - param_3;
            if (param_3 < 2) {
              param_3 = 1;
            }
            *(int *)(lVar2 + 0x20) = param_3;
            return;
          }
        }
        break;
      }
      lVar2 = *(long *)(param_1 + 0x18);
      iVar5 = iVar5 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

