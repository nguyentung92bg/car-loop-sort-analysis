/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RewardView$$CreatePackItems
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RewardView__CreatePackItems (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RewardView$$CreatePackItems
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RewardView__CreatePackItems
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RewardView_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RewardView__CreatePackItems_2b77924
               (long *param_1,long param_2,uint param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
                    /* try { // try from 02c77934 to 02d779ff has its CatchHandler @ 02c773bc */
  if ((bRam000000000646ed58 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_060800c0);
    FUN_028c25b8(PTR_DAT_060800c8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646ed58 = 1;
  }
  if (((param_1[0x15] != 0) &&
      (lVar7 = System_Lazy_object___get_Value_34b5d60(param_1[0x15],*(undefined8 *)PTR_DAT_06074238)
      , lVar7 != 0)) && (*(long *)(lVar7 + 0x40) != 0)) {
    lVar7 = *(long *)(*(long *)(lVar7 + 0x40) + 0x20);
    uVar10 = *(undefined8 *)PTR_DAT_060800c0;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
    if (lVar7 != 0) {
      plVar8 = (long *)_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetBundle__GetAsset_2d22194
                                 (lVar7,uVar10,param_1[0x14],0);
      if (plVar8 != (long *)0x0) {
                    /* try { // try from 02c77a00 to 02d77a0f has its CatchHandler @ 02c77a10 */
        bVar1 = *(byte *)(*(long *)PTR_DAT_060800c8 + 0x130);
                    /* catch() { ... } // from try @ 02c7791c with catch @ 02c77a10
                       catch() { ... } // from try @ 02c77a00 with catch @ 02c77a10 */
                    /* try { // try from 02c77a14 to 02d77a17 has its CatchHandler @ 02c77a20 */
                    /* try { // try from 02c77a18 to 02d77a23 has its CatchHandler @ 02c773bc */
                    /* catch() { ... } // from try @ 02c77a14 with catch @ 02c77a20 */
        if ((bVar1 <= *(byte *)(*plVar8 + 0x130)) &&
           (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060800c8
           )) {
          lVar7 = plVar8[3];
          *(long *)((long)param_1 + 0x74) = plVar8[4];
          *(long *)((long)param_1 + 0x6c) = lVar7;
        }
      }
      if ((bRam000000000646e883 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060747a0,param_2,param_3 & 1,0);
        FUN_028c25b8(PTR_DAT_060747a8);
        FUN_028c25b8(PTR_DAT_060747b0);
        FUN_028c25b8(PTR_DAT_06072cb0);
        FUN_028c25b8(PTR_DAT_060747b8);
        FUN_028c25b8(PTR_DAT_06076c40);
        FUN_028c25b8(PTR_DAT_06076c38);
        bRam000000000646e883 = 1;
      }
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      plVar8 = param_1 + 0x12;
      if (*plVar8 == 0) {
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076c38);
        System_Collections_Generic_List_object____ctor_35b2fbc
                  (lVar7,*(undefined8 *)PTR_DAT_06076c40);
        *plVar8 = lVar7;
        thunk_FUN_028d9024(plVar8,lVar7);
      }
      puVar4 = PTR_DAT_060747a8;
      puVar3 = PTR_DAT_060747a0;
      puVar2 = PTR_DAT_06072cb0;
      if ((param_2 == 0) || (*(long *)(param_2 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,*(long *)(param_2 + 0x18),*(undefined8 *)PTR_DAT_060747b8);
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      do {
        do {
          uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_60,*(undefined8 *)puVar4);
          if ((uVar5 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_60,*(undefined8 *)puVar3);
            return;
          }
          plVar8 = (long *)(**(code **)(*param_1 + 0x228))
                                     (param_1,uStack_50,*(undefined8 *)(*param_1 + 0x230));
        } while ((plVar8 == (long *)0x0) ||
                (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView__AddPoolObject_2aeaad4
                           (param_1,plVar8), (param_3 & 1) == 0));
        lVar7 = *plVar8;
        uVar5 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar5 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 4) * 0x10 + 0x138);
              goto LAB_02bead7c;
            }
            uVar5 = uVar5 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar5 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,4);
LAB_02bead7c:
        lVar7 = (*(code *)*puVar6)(plVar8,puVar6[1]);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar10 = UnityEngine_GameObject__get_transform_5868abc(lVar7,0);
        (**(code **)(*param_1 + 0x218))(param_1,uVar10,*(undefined8 *)(*param_1 + 0x220));
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

