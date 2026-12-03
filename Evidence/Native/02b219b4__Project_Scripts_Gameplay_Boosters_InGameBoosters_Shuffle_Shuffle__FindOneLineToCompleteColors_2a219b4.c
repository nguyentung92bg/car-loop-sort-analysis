/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$FindOneLineToCompleteColors
System_Collections_Generic_List_GameUnitID__o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__FindOneLineToCompleteColors (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, System_Collections_Generic_List_Holder__o* otherHolders, System_Collections_Generic_HashSet_GameUnitID__o* shuffleIDs, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$FindOneLineToCompleteColors
   System_Collections_Generic_List_GameUnitID__o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__FindOneLineToCompleteColors
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   System_Collections_Generic_List_Holder__o* otherHolders,
   System_Collections_Generic_HashSet_GameUnitID__o* shuffleIDs, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__FindOneLineToCompleteColors_2a219b4
               (undefined8 param_1,long param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar4 = PTR_DAT_06079ed0;
  puVar3 = PTR_DAT_06079ec8;
  if ((bRam000000000646e22c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075e20);
    FUN_028c25b8(PTR_DAT_06075e28);
    FUN_028c25b8(PTR_DAT_06075e30);
    FUN_028c25b8(PTR_DAT_06079ee0);
    FUN_028c25b8(PTR_DAT_06079f08);
    FUN_028c25b8(PTR_DAT_06079f10);
    FUN_028c25b8(PTR_DAT_06075e38);
    FUN_028c25b8(PTR_DAT_06079ec8);
                    /* try { // try from 02b21a50 to 02c21a57 has its CatchHandler @ 02b21ae0 */
    FUN_028c25b8(PTR_DAT_06079ed0);
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646e22c = 1;
  }
                    /* try { // try from 02b21a74 to 02c21a77 has its CatchHandler @ 02b21ad0 */
  uStack_70 = 0;
  uStack_68 = 0;
                    /* try { // try from 02b21a78 to 02c21a87 has its CatchHandler @ 02b21adc */
  lStack_60 = 0;
  plStack_78 = (long *)0x0;
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar11,*(undefined8 *)puVar3);
  puVar8 = PTR_DAT_06079f10;
  puVar7 = PTR_DAT_06079f08;
  puVar6 = PTR_DAT_06079ee0;
  puVar5 = PTR_DAT_06075e28;
  puVar4 = PTR_DAT_06075e20;
  puVar3 = PTR_DAT_06071700;
                    /* try { // try from 02b21a90 to 02c21a9b has its CatchHandler @ 02b21ad4 */
  if (param_2 != 0) {
                    /* try { // try from 02b21a9c to 02c21ac7 has its CatchHandler @ 02b2198c */
                    /* try { // try from 02b21ac8 to 02c21acb has its CatchHandler @ 02b21ad8 */
                    /* try { // try from 02b21acc to 02c21af7 has its CatchHandler @ 02b2198c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b21a74 with catch @ 02b21ad0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b21a90 with catch @ 02b21ad4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b21ac8 with catch @ 02b21ad8
                        */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_90,param_2,*(undefined8 *)PTR_DAT_06075e38);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b21a78 with catch @ 02b21adc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b21a50 with catch @ 02b21ae0
                        */
    uStack_68 = uStack_88;
    uStack_70 = uStack_90;
    lStack_60 = lStack_80;
    while( true ) {
      uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                         (&uStack_70,*(undefined8 *)puVar5);
      lVar14 = lStack_60;
                    /* try { // try from 02b21af8 to 02c21afb has its CatchHandler @ 02b21b24 */
      if ((uVar12 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_70,*(undefined8 *)puVar4);
        return lVar11;
      }
                    /* try { // try from 02b21afc to 02c21b33 has its CatchHandler @ 02b2198c */
      if (lStack_60 == 0) break;
      iVar10 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFilledLineCount_2b73430
                         (lStack_60,0);
                    /* catch() { ... } // from try @ 02b21af8 with catch @ 02b21b24 */
                    /* try { // try from 02b21b34 to 02c21b3b has its CatchHandler @ 02b21b50 */
      if ((iVar10 == *(int *)(lVar14 + 0x24) + -1) &&
         (uVar12 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetSingleRegisteredUnitID_2b6bd64
                             (lVar14,&plStack_78,0,0), plVar9 = plStack_78, (uVar12 & 1) != 0)) {
                    /* try { // try from 02b21b3c to 02c21b47 has its CatchHandler @ 02b2198c */
        if (plStack_78 != (long *)0x0) {
                    /* try { // try from 02b21b48 to 02c21b4f has its CatchHandler @ 02b21b50 */
          bVar1 = *(byte *)(*(long *)puVar3 + 0x130);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b21b34 with catch @ 02b21b50
                       catch(type#2 @ 00000000) { ... } // from try @ 02b21b48 with catch @ 02b21b50
                        */
          if ((*(byte *)(*plStack_78 + 0x130) < bVar1) ||
             (*(long *)(*(long *)(*plStack_78 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar3)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(plStack_78);
          }
        }
        if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar12 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                           (param_3,plStack_78,*(undefined8 *)puVar6);
        if ((uVar12 & 1) != 0) {
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar12 = System_Collections_Generic_List_object___Contains_35b3b80
                             (lVar11,plVar9,*(undefined8 *)puVar8);
          if ((uVar12 & 1) == 0) {
            lVar14 = *(long *)(lVar11 + 0x10);
            lVar15 = *(long *)puVar7;
            *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar2 = *(uint *)(lVar11 + 0x18);
            if (uVar2 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar11 + 0x18) = uVar2 + 1;
              puVar13 = (undefined8 *)(lVar14 + (long)(int)uVar2 * 8 + 0x20);
              *puVar13 = plVar9;
              thunk_FUN_028d9024(puVar13,plVar9);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar11,plVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

