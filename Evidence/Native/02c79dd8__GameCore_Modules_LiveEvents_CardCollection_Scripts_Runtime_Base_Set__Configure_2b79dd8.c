/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$Configure
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__Configure (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, int32_t setNo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$Configure
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__Configure
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, int32_t setNo,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__Configure_2b79dd8
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  
  if ((bRam000000000646ed79 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    bRam000000000646ed79 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x30) = param_2;
  puVar1 = PTR_DAT_06072888;
  if (lVar2 != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar3) {
        if (*(int *)(param_1 + 0x28) == 3) {
          *(undefined4 *)(param_1 + 0x28) = 7;
        }
        return;
      }
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar3,*(undefined8 *)puVar1);
      if (lVar2 == 0) break;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(param_1 + 0x30);
      *(int *)(lVar2 + 0x2c) = iVar3;
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__CheckState_2b79968();
      lVar2 = *(long *)(param_1 + 0x18);
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

