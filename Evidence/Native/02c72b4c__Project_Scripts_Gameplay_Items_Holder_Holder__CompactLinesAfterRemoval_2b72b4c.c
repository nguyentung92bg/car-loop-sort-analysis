/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CompactLinesAfterRemoval
void _Project_Scripts_Gameplay_Items_Holder_Holder__CompactLinesAfterRemoval (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CompactLinesAfterRemoval
   void _Project_Scripts_Gameplay_Items_Holder_Holder__CompactLinesAfterRemoval
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__CompactLinesAfterRemoval_2b72b4c(long *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long lStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  
  puVar5 = PTR_DAT_060722f0;
  puVar3 = PTR_DAT_060722e8;
                    /* try { // try from 02c72b64 to 02d72b6b has its CatchHandler @ 02c72e84 */
                    /* try { // try from 02c72b70 to 02d72b7f has its CatchHandler @ 02c72e80 */
  if ((bRam000000000646ed25 & 1) == 0) {
                    /* try { // try from 02c72b8c to 02d72b93 has its CatchHandler @ 02c72e7c */
    FUN_028c25b8(PTR_DAT_0607a170);
                    /* try { // try from 02c72b98 to 02d72ba3 has its CatchHandler @ 02c72e78 */
    FUN_028c25b8(PTR_DAT_06075f20);
    FUN_028c25b8(PTR_DAT_0607a178);
    FUN_028c25b8(PTR_DAT_06075f28);
                    /* try { // try from 02c72bc0 to 02d72bc3 has its CatchHandler @ 02c72e60 */
    FUN_028c25b8(PTR_DAT_06075f30);
                    /* try { // try from 02c72bc8 to 02d72bd3 has its CatchHandler @ 02c72e74 */
    FUN_028c25b8(PTR_DAT_0607a180);
    FUN_028c25b8(PTR_DAT_060722f8);
                    /* try { // try from 02c72be8 to 02d72cb3 has its CatchHandler @ 02c72ef8 */
    FUN_028c25b8(PTR_DAT_0607a188);
    FUN_028c25b8(PTR_DAT_060722f0);
    FUN_028c25b8(PTR_DAT_060722e8);
    FUN_028c25b8(PTR_DAT_06075f38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646ed25 = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  lStack_a0 = 0;
  lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar12,*(undefined8 *)puVar5);
  puVar10 = PTR_DAT_0607a188;
  puVar9 = PTR_DAT_0607a178;
  puVar8 = PTR_DAT_06075f28;
  puVar7 = PTR_DAT_06075f20;
  puVar6 = PTR_DAT_060722f8;
  puVar4 = PTR_DAT_06071718;
  puVar5 = PTR_DAT_06071670;
  puVar3 = PTR_DAT_0606d8f8;
  if (param_1[6] != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_c8,param_1[6],*(undefined8 *)PTR_DAT_06075f38);
                    /* try { // try from 02c72cc4 to 02d72d4b has its CatchHandler @ 02c72ee8 */
    uVar11 = 0;
    uStack_88 = uStack_c0;
    uStack_90 = uStack_c8;
    lStack_80 = lStack_b8;
    while (uVar13 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_90,*(undefined8 *)puVar8), (uVar13 & 1) != 0) {
      if ((uVar11 & 1) == 0) {
        if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar16 = *(undefined8 *)(lStack_80 + 0x20);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02c72d50 to 02d72d57 has its CatchHandler @ 02c72f00 */
                    /* try { // try from 02c72d58 to 02d72dff has its CatchHandler @ 02c7277c */
        uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar16,0,0);
      }
      else {
        if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c72928 with catch @ 02c72efc
                       catch() { ... } // from try @ 02c72e54 with catch @ 02c72efc */
          FUN_028c284c();
        }
        plVar14 = *(long **)(lStack_80 + 0x20);
        if (plVar14 != (long *)0x0) {
          bVar1 = *(byte *)(*(long *)puVar4 + 0x130);
          if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
             (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar4)) {
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c72d50 with catch @ 02c72f00
                       catch() { ... } // from try @ 02c72e48 with catch @ 02c72f00 */
              FUN_028c284c();
            }
            System_Collections_Generic_HashSet_object___Add_4ad4be4
                      (lVar12,plVar14,*(undefined8 *)puVar6);
          }
        }
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_90,*(undefined8 *)puVar7);
    puVar3 = PTR_DAT_0607a170;
    if (lVar12 != 0) {
      System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
                (&uStack_c8,lVar12,*(undefined8 *)puVar10);
      uStack_a8 = uStack_c0;
      uStack_b0 = uStack_c8;
      lStack_a0 = lStack_b8;
      while (uVar13 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                                (&uStack_b0,*(undefined8 *)puVar9), (uVar13 & 1) != 0) {
        _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitFromCells_2b6b0e0
                  (param_1,lStack_a0,1);
      }
      System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                (&uStack_b0,*(undefined8 *)puVar3);
      System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
                (&uStack_c8,lVar12,*(undefined8 *)puVar10);
      puVar4 = PTR_DAT_06070c30;
      uVar2 = _UNK_012b5e5c;
      uStack_a8 = uStack_c0;
      uStack_b0 = uStack_c8;
      lStack_a0 = lStack_b8;
                    /* try { // try from 02c72e00 to 02d72e07 has its CatchHandler @ 02c72e5c */
      while( true ) {
        uVar13 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                           (&uStack_b0,*(undefined8 *)puVar9);
        lVar12 = lStack_a0;
        if ((uVar13 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c72a3c with catch @ 02c72eb4 */
                    /* catch() { ... } // from try @ 02c72a28 with catch @ 02c72eb8 */
                    /* catch() { ... } // from try @ 02c72a14 with catch @ 02c72ebc */
          System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                    (&uStack_b0,*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02c729c8 with catch @ 02c72ec0 */
                    /* catch() { ... } // from try @ 02c729bc with catch @ 02c72ec4 */
                    /* catch() { ... } // from try @ 02c729a4 with catch @ 02c72ec8 */
                    /* catch() { ... } // from try @ 02c72958 with catch @ 02c72ecc */
                    /* catch() { ... } // from try @ 02c7294c with catch @ 02c72ed0 */
          (**(code **)(*param_1 + 0x3a8))(param_1,*(undefined8 *)(*param_1 + 0x3b0));
                    /* catch() { ... } // from try @ 02c728d0 with catch @ 02c72ed4 */
                    /* catch() { ... } // from try @ 02c72894 with catch @ 02c72ed8 */
                    /* catch() { ... } // from try @ 02c72840 with catch @ 02c72edc */
                    /* catch() { ... } // from try @ 02c72834 with catch @ 02c72ee0 */
                    /* catch() { ... } // from try @ 02c72e4c with catch @ 02c72ee4 */
                    /* catch() { ... } // from try @ 02c72cc4 with catch @ 02c72ee8 */
                    /* catch() { ... } // from try @ 02c72a68 with catch @ 02c72eec */
                    /* catch() { ... } // from try @ 02c729e8 with catch @ 02c72ef0 */
                    /* catch() { ... } // from try @ 02c728bc with catch @ 02c72ef4
                       catch() { ... } // from try @ 02c72e50 with catch @ 02c72ef4 */
          return;
        }
                    /* try { // try from 02c72e18 to 02d72e23 has its CatchHandler @ 02c72e58 */
        _Project_Scripts_Gameplay_Items_Holder_Holder__AddUnitToCells_2b6a39c(param_1,lStack_a0,0,1)
        ;
        if (lVar12 == 0) break;
        uVar16 = UnityEngine_Component__get_transform_58657bc(lVar12,0);
                    /* try { // try from 02c72e48 to 02d72e4b has its CatchHandler @ 02c72f00 */
        _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__Position_2c81218
                  (*(undefined8 *)(lVar12 + 0x58),0);
                    /* try { // try from 02c72e4c to 02d72e4f has its CatchHandler @ 02c72ee4 */
                    /* try { // try from 02c72e50 to 02d72e53 has its CatchHandler @ 02c72ef4 */
                    /* try { // try from 02c72e54 to 02d72e57 has its CatchHandler @ 02c72efc */
                    /* catch() { ... } // from try @ 02c72e18 with catch @ 02c72e58
                       try { // try from 02c72e58 to 02d72f17 has its CatchHandler @ 02c7277c */
                    /* catch() { ... } // from try @ 02c72e00 with catch @ 02c72e5c */
        uVar16 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0(uVar16,0,0);
                    /* catch() { ... } // from try @ 02c72bc0 with catch @ 02c72e60 */
                    /* catch() { ... } // from try @ 02c72af4 with catch @ 02c72e64 */
                    /* catch() { ... } // from try @ 02c72970 with catch @ 02c72e68 */
        DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8(uVar16,6,*(undefined8 *)puVar5)
        ;
                    /* catch() { ... } // from try @ 02c728ec with catch @ 02c72e6c */
                    /* catch() { ... } // from try @ 02c72860 with catch @ 02c72e70 */
                    /* catch() { ... } // from try @ 02c72bc8 with catch @ 02c72e74 */
        uVar16 = UnityEngine_Component__get_transform_58657bc(lVar12,0);
                    /* catch() { ... } // from try @ 02c72b98 with catch @ 02c72e78 */
                    /* catch() { ... } // from try @ 02c72b8c with catch @ 02c72e7c */
                    /* catch() { ... } // from try @ 02c72b70 with catch @ 02c72e80 */
        if (cRam000000000646d550 == '\0') {
                    /* catch() { ... } // from try @ 02c72b64 with catch @ 02c72e84 */
                    /* catch() { ... } // from try @ 02c72b48 with catch @ 02c72e88 */
          FUN_028c25b8(puVar4);
                    /* catch() { ... } // from try @ 02c72b38 with catch @ 02c72e8c */
          cRam000000000646d550 = '\x01';
        }
                    /* catch() { ... } // from try @ 02c72b2c with catch @ 02c72e90 */
                    /* catch() { ... } // from try @ 02c72b1c with catch @ 02c72e94 */
        puVar15 = *(undefined4 **)(*(long *)puVar4 + 0xb8);
                    /* catch() { ... } // from try @ 02c72adc with catch @ 02c72e98 */
                    /* catch() { ... } // from try @ 02c72acc with catch @ 02c72e9c */
                    /* catch() { ... } // from try @ 02c72ac0 with catch @ 02c72ea0 */
                    /* catch() { ... } // from try @ 02c72aac with catch @ 02c72ea4 */
                    /* catch() { ... } // from try @ 02c72a9c with catch @ 02c72ea8 */
                    /* catch() { ... } // from try @ 02c72a88 with catch @ 02c72eac */
        DG_Tweening_ShortcutExtensions__DOLocalRotateQuaternion_2d57dc4
                  (*puVar15,puVar15[1],puVar15[2],puVar15[3],uVar2,uVar16,0);
                    /* catch() { ... } // from try @ 02c72a54 with catch @ 02c72eb0 */
      }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c72be8 with catch @ 02c72ef8 */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

