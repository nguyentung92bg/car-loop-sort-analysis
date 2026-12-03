/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$UpdateSetNotificationObjectsStates
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateSetNotificationObjectsStates (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$UpdateSetNotificationObjectsStates
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateSetNotificationObjectsStates
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__UpdateSetNotificationObjectsStates_2b3f39c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  
  if ((bRam000000000646eb7f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ef80);
    FUN_028c25b8(PTR_DAT_0607ef88);
    FUN_028c25b8(PTR_DAT_0607ef90);
    FUN_028c25b8(PTR_DAT_0607ef98);
    FUN_028c25b8(PTR_DAT_0607efa0);
    bRam000000000646eb7f = 1;
  }
  puVar3 = PTR_DAT_0607efa0;
  puVar2 = PTR_DAT_0607ef98;
  puVar1 = PTR_DAT_0607ef90;
  lVar5 = *(long *)(param_1 + 0x68);
  if (lVar5 != 0) {
    iVar6 = 0;
    while (lVar5 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                             (lVar5,*(undefined8 *)puVar3), lVar5 != 0) {
      if (*(int *)(lVar5 + 0x18) <= iVar6) {
        return;
      }
      lVar5 = *(long *)(param_1 + 0x68);
      if (lVar5 == 0) break;
      iVar7 = 0;
      while( true ) {
        lVar5 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                          (lVar5,*(undefined8 *)puVar3);
        if (((lVar5 == 0) ||
            (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                               (lVar5,iVar6,*(undefined8 *)puVar2), lVar5 == 0)) ||
           (*(long *)(lVar5 + 0x50) == 0)) goto LAB_02c3f4f4;
        if (*(int *)(*(long *)(lVar5 + 0x50) + 0x18) <= iVar7) break;
        if ((((*(long *)(param_1 + 0x68) == 0) ||
             (lVar5 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                                (*(long *)(param_1 + 0x68),*(undefined8 *)puVar3), lVar5 == 0)) ||
            ((lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar5,iVar6,*(undefined8 *)puVar2), lVar5 == 0 ||
             ((*(long *)(lVar5 + 0x50) == 0 ||
              (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (*(long *)(lVar5 + 0x50),iVar7,*(undefined8 *)puVar1), lVar5 == 0))
             )))) || (*(long *)(lVar5 + 0x28) == 0)) goto LAB_02c3f4f4;
        uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_UnnotifiedUniqueCardCount_2b78568
                          (*(long *)(lVar5 + 0x28),0);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetNotificationObject_2b7860c
                  (lVar5,uVar4,0);
        lVar5 = *(long *)(param_1 + 0x68);
        iVar7 = iVar7 + 1;
        if (lVar5 == 0) goto LAB_02c3f4f4;
      }
      lVar5 = *(long *)(param_1 + 0x68);
      iVar6 = iVar6 + 1;
      if (lVar5 == 0) break;
    }
  }
LAB_02c3f4f4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

