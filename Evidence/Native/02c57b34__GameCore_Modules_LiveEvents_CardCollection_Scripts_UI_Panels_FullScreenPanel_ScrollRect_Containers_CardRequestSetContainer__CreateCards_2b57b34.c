/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$CreateCards
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__CreateCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$CreateCards
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__CreateCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__CreateCards_2b57b34
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar2 = PTR_DAT_06070fe8;
  if ((bRam000000000646ec4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_0607f6d0);
    FUN_028c25b8(PTR_DAT_0607f6d8);
    FUN_028c25b8(PTR_DAT_0607f6e0);
    FUN_028c25b8(PTR_DAT_0607f6e8);
    FUN_028c25b8(PTR_DAT_0607f6f0);
    FUN_028c25b8(PTR_DAT_0607f6f8);
    FUN_028c25b8(PTR_DAT_0607f700);
    FUN_028c25b8(PTR_DAT_06078ed8);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ec4d = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  if (lVar8 != 0) {
    lVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar8,*(undefined8 *)PTR_DAT_06078ed8);
    puVar6 = PTR_DAT_0607f6f0;
    puVar5 = PTR_DAT_0607f6e0;
    puVar4 = PTR_DAT_0607f6d0;
    puVar2 = PTR_DAT_0606d930;
    if ((*(long *)(param_1 + 0x28) != 0) &&
       (lVar9 = *(long *)(*(long *)(param_1 + 0x28) + 0x18), lVar9 != 0)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_98,lVar9,*(undefined8 *)PTR_DAT_0607f6f8);
      puVar3 = PTR_DAT_0606f198;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      uStack_70 = uStack_88;
      while( true ) {
        uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                           (&uStack_80,*(undefined8 *)puVar5);
        uVar7 = uStack_70;
        if ((uVar10 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)PTR_DAT_0607f6d8);
          return;
        }
        if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar9 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
        uVar11 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x58),0);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar9 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                          (lVar9,0x575,uVar11,0,0,0,0,*(undefined8 *)PTR_DAT_0607f700);
        if (lVar9 == 0) break;
        lVar12 = UnityEngine_Component__get_transform_58657bc(lVar9,0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(puVar3);
          cRam000000000646d551 = '\x01';
        }
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *(long *)(*(long *)puVar3 + 0xb8);
        UnityEngine_Transform__set_localScale_5874388
                  (*(undefined4 *)(lVar13 + 0xc),*(undefined4 *)(lVar13 + 0x10),
                   *(undefined4 *)(lVar13 + 0x14),lVar12,0);
        uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Action_object____ctor_3688f8c(uVar11,lVar8,*(undefined8 *)puVar4,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__Initialize_2b76cb8
                  (lVar9,uVar7,uVar11,*(undefined8 *)(lVar8 + 0x60),0);
        lVar12 = *(long *)(param_1 + 0x60);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *(long *)(lVar12 + 0x10);
        lVar15 = *(long *)puVar6;
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar1 = *(uint *)(lVar12 + 0x18);
        if (uVar1 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar12 + 0x18) = uVar1 + 1;
          plVar14 = (long *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
          *plVar14 = lVar9;
          thunk_FUN_028d9024(plVar14,lVar9);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar12,lVar9,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70)
                    );
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

