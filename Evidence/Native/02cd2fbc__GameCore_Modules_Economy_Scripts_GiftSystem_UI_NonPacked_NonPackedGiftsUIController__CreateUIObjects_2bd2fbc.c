/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$CreateUIObjects
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__CreateUIObjects (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_array* packs, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$CreateUIObjects
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__CreateUIObjects
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_array* packs, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__CreateUIObjects_2bd2fbc
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  uint uVar16;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646f09b & 1) == 0) {
                    /* try { // try from 02cd2ff0 to 02dd3077 has its CatchHandler @ 02cd318c */
    FUN_028c25b8(PTR_DAT_060727f8);
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_06072800);
    FUN_028c25b8(PTR_DAT_060747b8);
    FUN_028c25b8(PTR_DAT_0607ab68);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_06072810);
    FUN_028c25b8(PTR_DAT_06072a18);
    bRam000000000646f09b = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
                    /* try { // try from 02cd3078 to 02dd311f has its CatchHandler @ 02cd2d68 */
  if ((param_2 != 0) && (*(long *)(param_1 + 0x78) != 0)) {
    _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__Rebuild_28f8a5c
              (*(long *)(param_1 + 0x78),*(undefined4 *)(param_2 + 0x18),0);
    puVar6 = PTR_DAT_060747a8;
    puVar5 = PTR_DAT_06072810;
    puVar4 = PTR_DAT_06072808;
    puVar3 = PTR_DAT_06072800;
    puVar2 = PTR_DAT_060727f8;
    uVar1 = *(uint *)(param_2 + 0x18);
    if (0 < (int)uVar1) {
      uVar16 = 0;
      do {
        if (uVar1 <= uVar16) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar15 = *(long *)(param_2 + (long)(int)uVar16 * 8 + 0x20);
        if (lVar15 == 0) goto LAB_02cd3358;
        plVar13 = (long *)(lVar15 + 0x10);
        lVar10 = *plVar13;
        if (lVar10 == 0) {
          if (**(long **)(*(long *)PTR_DAT_06072a18 + 0xb8) == 0) goto LAB_02cd3358;
          lVar10 = _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__get_UnpackedCollectionInfo_2bb6f2c
                             (**(long **)(*(long *)PTR_DAT_06072a18 + 0xb8),0);
          *plVar13 = lVar10;
          thunk_FUN_028d9024(plVar13,lVar10);
          lVar10 = *plVar13;
          if (lVar10 == 0) goto LAB_02cd3358;
        }
                    /* try { // try from 02cd3120 to 02dd3127 has its CatchHandler @ 02cd3170 */
        if (*(int *)(lVar10 + 0x18) - 1U < 2) {
          lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02cd3138 to 02dd3143 has its CatchHandler @ 02cd316c */
          _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack___ctor_2b97324(lVar10,0);
          if (lVar10 == 0) goto LAB_02cd3358;
          *(long *)(lVar10 + 0x10) = *plVar13;
          thunk_FUN_028d9024();
                    /* try { // try from 02cd3158 to 02dd315b has its CatchHandler @ 02cd3188 */
                    /* try { // try from 02cd315c to 02dd315f has its CatchHandler @ 02cd319c */
          uVar14 = *(undefined8 *)(lVar15 + 0x18);
                    /* try { // try from 02cd3160 to 02dd3163 has its CatchHandler @ 02cd3198 */
          uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02cd3164 to 02dd3167 has its CatchHandler @ 02cd3194 */
                    /* try { // try from 02cd3168 to 02dd316b has its CatchHandler @ 02cd31a8 */
                    /* catch() { ... } // from try @ 02cd3138 with catch @ 02cd316c
                       try { // try from 02cd316c to 02dd31bf has its CatchHandler @ 02cd2d68 */
                    /* catch() { ... } // from try @ 02cd3120 with catch @ 02cd3170 */
                    /* catch() { ... } // from try @ 02cd2eec with catch @ 02cd3174 */
                    /* catch() { ... } // from try @ 02cd2ef4 with catch @ 02cd3178 */
          System_Collections_Generic_List_object____ctor_35b30e4
                    (uVar7,uVar14,*(undefined8 *)PTR_DAT_0607ab68);
                    /* catch() { ... } // from try @ 02cd2ec4 with catch @ 02cd317c */
                    /* catch() { ... } // from try @ 02cd2eb8 with catch @ 02cd3180 */
          *(undefined8 *)(lVar10 + 0x18) = uVar7;
                    /* catch() { ... } // from try @ 02cd2e50 with catch @ 02cd3184 */
                    /* catch() { ... } // from try @ 02cd3158 with catch @ 02cd3188 */
          thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x18),uVar7);
                    /* catch() { ... } // from try @ 02cd2ff0 with catch @ 02cd318c */
                    /* catch() { ... } // from try @ 02cd2e84 with catch @ 02cd3190 */
                    /* catch() { ... } // from try @ 02cd2e68 with catch @ 02cd3194
                       catch() { ... } // from try @ 02cd3164 with catch @ 02cd3194 */
          _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController___CreateUIObjects_g__Create_75_0_2bd33b4
                    (param_1,lVar10);
                    /* catch() { ... } // from try @ 02cd2e5c with catch @ 02cd3198
                       catch() { ... } // from try @ 02cd3160 with catch @ 02cd3198 */
        }
        else {
                    /* catch() { ... } // from try @ 02cd2df0 with catch @ 02cd319c
                       catch() { ... } // from try @ 02cd315c with catch @ 02cd319c */
                    /* catch() { ... } // from try @ 02cd2f14 with catch @ 02cd31a0 */
          if (*(long *)(lVar15 + 0x18) == 0) goto LAB_02cd3358;
                    /* catch() { ... } // from try @ 02cd2dfc with catch @ 02cd31a4 */
                    /* catch() { ... } // from try @ 02cd2ea4 with catch @ 02cd31a8
                       catch() { ... } // from try @ 02cd3168 with catch @ 02cd31a8 */
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_98,*(long *)(lVar15 + 0x18),*(undefined8 *)PTR_DAT_060747b8);
                    /* try { // try from 02cd31c0 to 02dd31d7 has its CatchHandler @ 02cd32b4 */
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          uStack_70 = uStack_88;
          while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                   (&uStack_80,*(undefined8 *)puVar6), uVar7 = uStack_70,
                (uVar8 & 1) != 0) {
                    /* try { // try from 02cd31d8 to 02dd32a3 has its CatchHandler @ 02cd2d68 */
            lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack___ctor_2b97324(lVar15,0);
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            *(long *)(lVar15 + 0x10) = *plVar13;
            thunk_FUN_028d9024();
            lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
            System_Collections_Generic_List_object____ctor_35b2fbc(lVar10,*(undefined8 *)puVar4);
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar11 = *(long *)(lVar10 + 0x10);
            lVar12 = *(long *)puVar3;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02cd32b8 with catch @ 02cd32c4 */
              FUN_028c284c();
            }
            uVar1 = *(uint *)(lVar10 + 0x18);
            if (uVar1 < *(uint *)(lVar11 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
              puVar9 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
              *puVar9 = uVar7;
              thunk_FUN_028d9024(puVar9,uVar7);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar10,uVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
            }
            *(long *)(lVar15 + 0x18) = lVar10;
            thunk_FUN_028d9024((long *)(lVar15 + 0x18),lVar10);
            _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController___CreateUIObjects_g__Create_75_0_2bd33b4
                      (param_1,lVar15);
          }
                    /* try { // try from 02cd32a4 to 02dd32b3 has its CatchHandler @ 02cd32b4 */
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)PTR_DAT_060747a0);
        }
        uVar1 = *(uint *)(param_2 + 0x18);
                    /* catch() { ... } // from try @ 02cd31c0 with catch @ 02cd32b4
                       catch() { ... } // from try @ 02cd32a4 with catch @ 02cd32b4 */
        uVar16 = uVar16 + 1;
                    /* try { // try from 02cd32b8 to 02dd32bb has its CatchHandler @ 02cd32c4 */
                    /* try { // try from 02cd32bc to 02dd32c7 has its CatchHandler @ 02cd2d68 */
      } while ((int)uVar16 < (int)uVar1);
    }
    return;
  }
LAB_02cd3358:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

