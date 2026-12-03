/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$CollectCard
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__CollectCard (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, System_String_o* cardID, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$CollectCard
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__CollectCard
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, System_String_o*
   cardID, int32_t count, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__CollectCard_2b79e94
               (long param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined4 uStack_54;
  
  if ((bRam000000000646ed7a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06074250);
    bRam000000000646ed7a = 1;
  }
  puVar4 = PTR_DAT_06074250;
  puVar3 = PTR_DAT_06074230;
  puVar2 = PTR_DAT_06072888;
  puVar1 = PTR_DAT_060711c8;
  if (param_3 < 1) {
    return;
  }
  lVar6 = *(long *)(param_1 + 0x18);
  if (lVar6 != 0) {
    iVar9 = 0;
    do {
      if (*(int *)(lVar6 + 0x18) <= iVar9) {
        return;
      }
      lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar6,iVar9,*(undefined8 *)puVar2);
      if (lVar6 == 0) break;
      uVar7 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar6 + 0x10),param_2,0);
      if ((uVar7 & 1) != 0) {
        *(int *)(lVar6 + 0x20) = *(int *)(lVar6 + 0x20) + param_3;
        *(uint *)(lVar6 + 0x24) = *(uint *)(lVar6 + 0x24) | 1;
        iVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                          (param_1);
        if (*(long *)(param_1 + 0x18) == 0) break;
        if (iVar5 == *(int *)(*(long *)(param_1 + 0x18) + 0x18)) {
          uStack_54 = *(undefined4 *)(param_1 + 0x28);
          uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_54);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                            (uVar8,1,*(undefined8 *)puVar3);
          if ((uVar7 & 1) == 0) {
            *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
          }
        }
      }
      lVar6 = *(long *)(param_1 + 0x18);
      iVar9 = iVar9 + 1;
    } while (lVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

