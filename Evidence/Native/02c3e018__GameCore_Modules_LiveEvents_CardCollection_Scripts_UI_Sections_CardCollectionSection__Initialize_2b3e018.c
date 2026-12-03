/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$Initialize
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$Initialize
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__Initialize_2b3e018
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  if ((bRam000000000646eb76 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ef38);
    FUN_028c25b8(PTR_DAT_0607ef40);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646eb76 = 1;
  }
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (lVar4 = *(long *)(*(long *)(param_1 + 0x78) + 0x100), lVar4 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (lVar4 = *(long *)(*(long *)(param_1 + 0x80) + 0x100), lVar4 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
      puVar3 = PTR_DAT_0607ef40;
      puVar2 = PTR_DAT_060713b0;
      if (*(long *)(param_1 + 0x78) != 0) {
        lVar4 = *(long *)(*(long *)(param_1 + 0x78) + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
        if (lVar4 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar5,0);
          puVar3 = PTR_DAT_0607ef38;
          if (*(long *)(param_1 + 0x80) != 0) {
            lVar4 = *(long *)(*(long *)(param_1 + 0x80) + 0x100);
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
            if (lVar4 != 0) {
              uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
                bRam000000000648113c = 1;
              }
              lVar6 = *(long *)(lVar4 + 0x18);
              if (lVar6 != 0) {
                lVar7 = *(long *)(lVar6 + 0x10);
                lVar9 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar7 != 0) {
                  uVar1 = *(uint *)(lVar6 + 0x18);
                  if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                    *(uint *)(lVar6 + 0x18) = uVar1 + 1;
                    puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar8 = uVar5;
                    thunk_FUN_028d9024(puVar8,uVar5);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar6,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar4 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

