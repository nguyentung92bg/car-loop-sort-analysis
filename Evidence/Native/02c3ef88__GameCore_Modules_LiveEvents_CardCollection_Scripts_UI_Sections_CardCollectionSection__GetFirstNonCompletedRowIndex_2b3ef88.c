/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$GetFirstNonCompletedRowIndex
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__GetFirstNonCompletedRowIndex (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, System_Collections_Generic_List_CombinedSets__o* combinedSets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$GetFirstNonCompletedRowIndex
   int32_t
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__GetFirstNonCompletedRowIndex
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   System_Collections_Generic_List_CombinedSets__o* combinedSets, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__GetFirstNonCompletedRowIndex_2b3ef88
              (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646eb7d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e850);
    FUN_028c25b8(PTR_DAT_0607e858);
    FUN_028c25b8(PTR_DAT_0607e860);
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e878);
    FUN_028c25b8(PTR_DAT_0607ef70);
    FUN_028c25b8(PTR_DAT_0607ef78);
    FUN_028c25b8(PTR_DAT_06074250);
    bRam000000000646eb7d = 1;
  }
  puVar7 = PTR_DAT_0607ef78;
  puVar6 = PTR_DAT_0607e878;
  puVar5 = PTR_DAT_0607e858;
  puVar4 = PTR_DAT_0607e850;
  puVar3 = PTR_DAT_06074250;
  puVar2 = PTR_DAT_06074230;
  puVar1 = PTR_DAT_060711c8;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if (param_2 != 0) {
    if (0 < *(int *)(param_2 + 0x18)) {
      iVar11 = 0;
      do {
        lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_2,iVar11,*(undefined8 *)puVar7);
        if ((lVar8 == 0) || (*(long *)(lVar8 + 0x18) == 0)) goto LAB_02c3f1ac;
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,*(long *)(lVar8 + 0x18),*(undefined8 *)puVar6);
        uStack_80 = CONCAT44(uStack_94,uStack_98);
        uStack_78 = uStack_90;
        lStack_70 = lStack_88;
        while (uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_80,*(undefined8 *)puVar5), (uVar9 & 1) != 0) {
          if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uStack_98 = *(undefined4 *)(lStack_70 + 0x28);
          uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_98);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                            (uVar10,1,*(undefined8 *)puVar2);
          if ((uVar9 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_80,*(undefined8 *)puVar4);
            return iVar11;
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)puVar4);
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(param_2 + 0x18));
    }
    return 0;
  }
LAB_02c3f1ac:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

