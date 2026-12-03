/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$HandOverCardPacks
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__HandOverCardPacks (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_array* cardPackUIs, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$HandOverCardPacks
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__HandOverCardPacks
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_array* cardPackUIs, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__HandOverCardPacks_2bd2d60
               (long param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  
                    /* try { // try from 02cd2d68 to 02dd2def has its CatchHandler @ 02cd2d68
                       catch() { ... } // from try @ 02cd2d68 with catch @ 02cd2d68
                       catch() { ... } // from try @ 02cd3078 with catch @ 02cd2d68
                       catch() { ... } // from try @ 02cd316c with catch @ 02cd2d68
                       catch() { ... } // from try @ 02cd31d8 with catch @ 02cd2d68
                       catch() { ... } // from try @ 02cd32bc with catch @ 02cd2d68 */
  if ((bRam000000000646f09a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b40);
    FUN_028c25b8(PTR_DAT_06076b48);
    FUN_028c25b8(PTR_DAT_06076b50);
    FUN_028c25b8(PTR_DAT_06076b60);
    FUN_028c25b8(PTR_DAT_060819a8);
    FUN_028c25b8(PTR_DAT_06081fd8);
    FUN_028c25b8(PTR_DAT_06072a18);
    bRam000000000646f09a = 1;
  }
  puVar7 = PTR_DAT_06081fd8;
  puVar6 = PTR_DAT_060819a8;
  puVar5 = PTR_DAT_06076b60;
  puVar4 = PTR_DAT_06076b48;
  puVar3 = PTR_DAT_06076b40;
  puVar2 = PTR_DAT_06072a18;
  uStack_80 = 0;
  uStack_78 = 0;
                    /* try { // try from 02cd2df0 to 02dd2df7 has its CatchHandler @ 02cd319c */
  plStack_70 = (long *)0x0;
  if (param_2 == 0) {
LAB_02cd2f80:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02cd2dfc to 02dd2e33 has its CatchHandler @ 02cd31a4 */
  if (0 < (int)*(ulong *)(param_2 + 0x18)) {
    uVar11 = 0;
    uVar9 = *(ulong *)(param_2 + 0x18) & 0xffffffff;
    do {
      if (uVar9 <= uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (*(long *)(param_1 + 0xb0) == 0) goto LAB_02cd2f80;
                    /* try { // try from 02cd2e50 to 02dd2e57 has its CatchHandler @ 02cd3184 */
      uVar10 = *(undefined8 *)(param_2 + uVar11 * 8 + 0x20);
                    /* try { // try from 02cd2e5c to 02dd2e63 has its CatchHandler @ 02cd3198 */
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_98,*(long *)(param_1 + 0xb0),*(undefined8 *)puVar5);
                    /* try { // try from 02cd2e68 to 02dd2e6f has its CatchHandler @ 02cd3194 */
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      plStack_70 = plStack_88;
      while (uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_80,*(undefined8 *)puVar4), (uVar9 & 1) != 0) {
                    /* try { // try from 02cd2e84 to 02dd2ea3 has its CatchHandler @ 02cd3190 */
        if (plStack_70 != (long *)0x0) {
          bVar1 = *(byte *)(*(long *)puVar7 + 0x130);
                    /* try { // try from 02cd2ea4 to 02dd2eb7 has its CatchHandler @ 02cd31a8 */
          if ((bVar1 <= *(byte *)(*plStack_70 + 0x130)) &&
             (*(long *)(*(long *)(*plStack_70 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar7)) {
                    /* try { // try from 02cd2eb8 to 02dd2ebf has its CatchHandler @ 02cd3180 */
            if (plStack_70[0xe] == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* try { // try from 02cd2ec4 to 02dd2ecf has its CatchHandler @ 02cd317c */
            System_Collections_Generic_List_object___Remove_35b4ea8
                      (plStack_70[0xe],uVar10,*(undefined8 *)puVar6);
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_80,*(undefined8 *)puVar3);
      if (*(long *)(param_1 + 0xb0) == 0) goto LAB_02cd2f80;
      System_Collections_Generic_List_object___Remove_35b4ea8
                (*(long *)(param_1 + 0xb0),uVar10,*(undefined8 *)puVar6);
                    /* try { // try from 02cd2eec to 02dd2eef has its CatchHandler @ 02cd3174 */
                    /* try { // try from 02cd2ef4 to 02dd2eff has its CatchHandler @ 02cd3178 */
      if ((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
         (lVar8 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38), lVar8 == 0))
      goto LAB_02cd2f80;
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__TakeInCardPackUI_2bb8fd8
                (lVar8,uVar10,0);
      uVar9 = (ulong)*(uint *)(param_2 + 0x18);
                    /* try { // try from 02cd2f14 to 02dd2fdf has its CatchHandler @ 02cd31a0 */
      uVar11 = uVar11 + 1;
    } while ((long)uVar11 < (long)(int)*(uint *)(param_2 + 0x18));
  }
  return;
}

