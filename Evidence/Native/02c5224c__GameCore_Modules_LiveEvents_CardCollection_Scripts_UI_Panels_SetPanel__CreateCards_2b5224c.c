/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$CreateCards
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__CreateCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, System_Collections_Generic_List_Card__o* cards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$CreateCards
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__CreateCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this,
   System_Collections_Generic_List_Card__o* cards, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__CreateCards_2b5224c
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  
  if ((bRam000000000646ec14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f530);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06079a20);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ec14 = 1;
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__ResetCards_2b520cc
            (param_1);
  puVar5 = PTR_DAT_0607f530;
  puVar4 = PTR_DAT_06079a20;
  puVar3 = PTR_DAT_06072888;
  puVar2 = PTR_DAT_06071438;
  if (param_2 != 0) {
    if (0 < *(int *)(param_2 + 0x18)) {
      iVar13 = 0;
      do {
        lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_2,iVar13,*(undefined8 *)puVar3);
        if (((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
            (lVar7 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                               (**(long **)(*(long *)puVar2 + 0xb8),0x571,
                                *(undefined8 *)(param_1 + 0x30),0,0,0,0,*(undefined8 *)puVar4),
            lVar6 == 0)) || (lVar7 == 0)) goto LAB_02c5240c;
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__Initialize_2b43fc8
                  (lVar7,*(undefined8 *)(lVar6 + 0x10),1,0,0);
        lVar8 = *(long *)(param_1 + 0x78);
        if (lVar8 == 0) goto LAB_02c5240c;
        lVar10 = *(long *)(lVar8 + 0x10);
        lVar12 = *(long *)puVar5;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar10 == 0) goto LAB_02c5240c;
        uVar1 = *(uint *)(lVar8 + 0x18);
        if (uVar1 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar1 + 1;
          plVar11 = (long *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
          *plVar11 = lVar7;
          thunk_FUN_028d9024(plVar11,lVar7);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar8,lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70))
          ;
        }
        uVar9 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                          (lVar6,0);
        if ((uVar9 & 1) != 0) {
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__AddState_2b79a9c
                    (lVar6,4,0);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(param_2 + 0x18));
    }
    return;
  }
LAB_02c5240c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

