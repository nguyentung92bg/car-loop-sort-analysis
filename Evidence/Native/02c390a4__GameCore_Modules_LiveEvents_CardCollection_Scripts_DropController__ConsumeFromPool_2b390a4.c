/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$ConsumeFromPool
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__ConsumeFromPool (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, System_Collections_Generic_List_string__o* pulledCards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$ConsumeFromPool
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__ConsumeFromPool
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this,
   System_Collections_Generic_List_string__o* pulledCards, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__ConsumeFromPool_2b390a4
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  int iStack_34;
  
  if ((bRam000000000646eb4c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075818);
    FUN_028c25b8(PTR_DAT_06075828);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    bRam000000000646eb4c = 1;
  }
  iStack_34 = 0;
  lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_RemainingCardCounts_2b381f8
                    (param_1);
  puVar3 = PTR_DAT_06075828;
  puVar2 = PTR_DAT_06075818;
  puVar1 = PTR_DAT_0606f758;
  if (param_2 != 0) {
    if (0 < *(int *)(param_2 + 0x18)) {
      iVar7 = 0;
      do {
        uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_2,iVar7,*(undefined8 *)puVar1);
        if (lVar4 == 0) goto LAB_02c391c0;
        uVar6 = System_Collections_Generic_Dictionary_object__int___TryGetValue_474542c
                          (lVar4,uVar5,&iStack_34,*(undefined8 *)puVar2);
        if ((0 < iStack_34) && ((uVar6 & 1) != 0)) {
          uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                            (param_2,iVar7,*(undefined8 *)puVar1);
          System_Collections_Generic_Dictionary_object__int___set_Item_4743938
                    (lVar4,uVar5,iStack_34 + -1,*(undefined8 *)puVar3);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(param_2 + 0x18));
    }
    return;
  }
LAB_02c391c0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

