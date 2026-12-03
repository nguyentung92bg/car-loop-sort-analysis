/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$ResetStarChests
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__ResetStarChests (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.StarShopPanel$$ResetStarChests
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__ResetStarChests
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarShopPanel__ResetStarChests_2b54ef4
               (long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  
  if ((bRam000000000646ec33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f600);
    FUN_028c25b8(PTR_DAT_0607f608);
    FUN_028c25b8(PTR_DAT_0607f610);
    bRam000000000646ec33 = 1;
  }
  puVar8 = PTR_DAT_0607f610;
  lVar4 = *(long *)(param_1 + 0x78);
  if (lVar4 != 0) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(lVar4 + 0x18);
      if (iVar1 <= iVar2) {
        *(undefined4 *)(lVar4 + 0x18) = 0;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (iVar1 < 1) {
          return;
        }
        puVar6 = *(undefined8 **)(lVar4 + 0x10);
        if (puVar6 == (undefined8 *)0x0) {
          thunk_FUN_0284d920(PTR_DAT_060852a8,0,iVar1,0);
          uVar7 = thunk_FUN_0287a350();
          uVar5 = thunk_FUN_0284d920(PTR_DAT_06094ad8);
          System_ArgumentNullException___ctor_4e2348c(uVar7,uVar5,0);
        }
        else {
          if (iVar1 < 0) {
            thunk_FUN_0284d920(PTR_DAT_0608ae90,0,iVar1,0);
            uVar7 = thunk_FUN_0287a350();
            puVar8 = PTR_DAT_060ac7f8;
          }
          else {
            iVar2 = FUN_028b51c8(puVar6,0);
            if (iVar2 < 1) {
              iVar3 = System_Array__get_Length_4ecb62c(puVar6);
              if (-iVar2 <= iVar3 - iVar1) {
                iVar3 = il2cpp_array_element_size(*puVar6);
                (*(code *)PTR_memset_060f2448)
                          ((long)puVar6 + (long)iVar3 * (long)-iVar2 + 0x20,0,(long)(iVar3 * iVar1))
                ;
                return;
              }
              thunk_FUN_0284d920(PTR_DAT_0608ae90);
              uVar7 = thunk_FUN_0287a350();
              puVar8 = PTR_DAT_060ac808;
            }
            else {
              thunk_FUN_0284d920(PTR_DAT_0608ae90);
              uVar7 = thunk_FUN_0287a350();
              puVar8 = PTR_DAT_060ac800;
            }
          }
          uVar5 = thunk_FUN_0284d920(puVar8);
          System_IndexOutOfRangeException___ctor_4eae268(uVar7,uVar5,0);
        }
        uVar5 = thunk_FUN_0284d920(PTR_DAT_060ac810);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar7,uVar5);
      }
      uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar2,*(undefined8 *)puVar8);
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uVar5,1,0);
      lVar4 = *(long *)(param_1 + 0x78);
      iVar2 = iVar2 + 1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

