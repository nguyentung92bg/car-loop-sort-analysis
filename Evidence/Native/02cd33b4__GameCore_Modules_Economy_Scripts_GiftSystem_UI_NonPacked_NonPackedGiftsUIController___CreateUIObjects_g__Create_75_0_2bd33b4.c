/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$<CreateUIObjects>g__Create|75_0
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController___CreateUIObjects_g__Create_75_0 (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$<CreateUIObjects>g__Create|75_0
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController___CreateUIObjects_g__Create_75_0
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController___CreateUIObjects_g__Create_75_0_2bd33b4
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if ((bRam000000000646f0a2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c00);
    FUN_028c25b8(PTR_DAT_06081fe0);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646f0a2 = 1;
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    lVar11 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    uVar5 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x78),0);
    if ((lVar11 != 0) &&
       (lVar11 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                           (lVar11,0xbbc,uVar5,0,0,0,0,*(undefined8 *)PTR_DAT_06081fe0), lVar11 != 0
       )) {
      plVar6 = (long *)UnityEngine_Component__get_transform_58657bc(lVar11,0);
      lVar7 = *(long *)(param_1 + 0x78);
      if ((lVar7 != 0) && (plVar6 != (long *)0x0)) {
        if (*plVar6 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc();
        }
        UnityEngine_RectTransform__set_sizeDelta_5872f2c
                  (*(undefined4 *)(lVar7 + 0x68),*(undefined4 *)(lVar7 + 0x6c),plVar6,0);
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__Initialize_2bd3cf8
                  (lVar11,param_2,0);
        lVar7 = UnityEngine_Component__get_transform_58657bc(lVar11,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        if (lVar7 != 0) {
          puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar8,puVar8[1],puVar8[2],lVar7,0);
          lVar7 = *(long *)(param_1 + 0xb0);
          if (lVar7 != 0) {
            lVar9 = *(long *)(lVar7 + 0x10);
            lVar10 = *(long *)PTR_DAT_06076c00;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar2 = *(uint *)(lVar7 + 0x18);
              if (uVar2 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)(lVar7 + 0x18) = uVar2 + 1;
                plVar6 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
                *plVar6 = lVar11;
              }
              else {
                uVar2 = *(uint *)(lVar7 + 0x18);
                System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                          (lVar7,uVar2 + 1,
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0
                                                                    ) + 0x70) + 0x20) + 0xc0) + 0x78
                            ));
                lVar9 = *(long *)(lVar7 + 0x10);
                *(uint *)(lVar7 + 0x18) = uVar2 + 1;
                if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                if (*(uint *)(lVar9 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                plVar6 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
                *plVar6 = lVar11;
              }
              if (iRam0000000006698fc8 != 0) {
                puVar1 = (ulong *)(((ulong)plVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                do {
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                  if (bVar4) {
                    *puVar1 = *puVar1 | 1L << ((ulong)plVar6 >> 0xc & 0x3f);
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

