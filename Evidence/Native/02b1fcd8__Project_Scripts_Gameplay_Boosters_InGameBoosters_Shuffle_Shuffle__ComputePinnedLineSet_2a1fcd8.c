/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$ComputePinnedLineSet
System_Collections_Generic_HashSet_int__o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ComputePinnedLineSet (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b1ff94) */
/* WARNING: Removing unreachable block (ram,0x02b20020) */
/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$ComputePinnedLineSet
   System_Collections_Generic_HashSet_int__o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ComputePinnedLineSet
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ComputePinnedLineSet_2a1fcd8
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  
  puVar2 = PTR_DAT_06079e30;
  puVar1 = PTR_DAT_06079e28;
  if ((bRam000000000646e226 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079e10);
    FUN_028c25b8(PTR_DAT_06079e38);
    FUN_028c25b8(PTR_DAT_06079e30);
    FUN_028c25b8(PTR_DAT_06079e28);
    FUN_028c25b8(PTR_DAT_0606da20);
                    /* try { // try from 02b1fd50 to 02c1fd57 has its CatchHandler @ 02b1fdf8 */
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646e226 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_HashSet_int____ctor_4ace0a8(lVar6,*(undefined8 *)puVar2);
  puVar5 = PTR_DAT_06079e38;
  puVar4 = PTR_DAT_06079e10;
  puVar3 = PTR_DAT_060716a8;
  puVar2 = PTR_DAT_060716a0;
  puVar1 = PTR_DAT_0606e130;
  if (param_2 != 0) {
    if (0 < *(int *)(param_2 + 0x24)) {
                    /* try { // try from 02b1fdb8 to 02c1fdbb has its CatchHandler @ 02b1fdf0 */
                    /* try { // try from 02b1fdbc to 02c1fddf has its CatchHandler @ 02b1fc64 */
      iVar12 = 0;
      do {
        plVar7 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetLine_2b6bc6c
                                   (param_2,iVar12,0);
        if (plVar7 == (long *)0x0) goto LAB_02b2001c;
        lVar9 = *plVar7;
                    /* try { // try from 02b1fde0 to 02c1fde3 has its CatchHandler @ 02b1fdfc */
                    /* try { // try from 02b1fde4 to 02c1fde7 has its CatchHandler @ 02b1fdf4 */
                    /* try { // try from 02b1fde8 to 02c1fdeb has its CatchHandler @ 02b1fdfc */
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                    /* try { // try from 02b1fdec to 02c1fe13 has its CatchHandler @ 02b1fc64 */
        if (uVar10 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1fdb8 with catch @ 02b1fdf0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1fde4 with catch @ 02b1fdf4
                        */
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1fd50 with catch @ 02b1fdf8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1fde0 with catch @ 02b1fdfc
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1fde8 with catch @ 02b1fdfc
                        */
            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
              puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02b1fe2c;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
                    /* try { // try from 02b1fe14 to 02c1fe17 has its CatchHandler @ 02b1fe40 */
                    /* try { // try from 02b1fe18 to 02c1fe4f has its CatchHandler @ 02b1fc64 */
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_02b1fe2c:
        plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
        if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
LAB_02b1fe40:
                    /* catch() { ... } // from try @ 02b1fe14 with catch @ 02b1fe40 */
        lVar9 = *plVar7;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
                    /* try { // try from 02b1fe50 to 02c1fe57 has its CatchHandler @ 02b1fe6c */
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
                    /* try { // try from 02b1fe58 to 02c1fe63 has its CatchHandler @ 02b1fc64 */
            if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
              puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02b1fe8c;
            }
                    /* try { // try from 02b1fe64 to 02c1fe6b has its CatchHandler @ 02b1fe6c */
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b1fe50 with catch @ 02b1fe6c
                       catch(type#2 @ 00000000) { ... } // from try @ 02b1fe64 with catch @ 02b1fe6c
                        */
          } while (uVar10 != 0);
        }
                    /* try { // try from 02b1fe70 to 02c20317 has its CatchHandler @ 02b1fe70
                       catch() { ... } // from try @ 02b1fe70 with catch @ 02b1fe70
                       catch() { ... } // from try @ 02b20510 with catch @ 02b1fe70
                       catch() { ... } // from try @ 02b2056c with catch @ 02b1fe70
                       catch() { ... } // from try @ 02b205d8 with catch @ 02b1fe70
                       catch() { ... } // from try @ 02b205ec with catch @ 02b1fe70
                       catch() { ... } // from try @ 02b20640 with catch @ 02b1fe70
                       catch() { ... } // from try @ 02b2068c with catch @ 02b1fe70
                       catch() { ... } // from try @ 02b206bc with catch @ 02b1fe70
                       catch() { ... } // from try @ 02b206fc with catch @ 02b1fe70 */
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0);
LAB_02b1fe8c:
        uVar10 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if ((uVar10 & 1) != 0) {
          lVar9 = *plVar7;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
                puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_02b1fee8;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_02b1fee8:
          lVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar10 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                             (lVar9,*(undefined8 *)puVar4);
          if ((uVar10 & 1) != 0) {
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            System_Collections_Generic_HashSet_int___Add_4acf2ac(lVar6,iVar12,*(undefined8 *)puVar5)
            ;
          }
          goto LAB_02b1fe40;
        }
        if (plVar7 != (long *)0x0) {
          lVar9 = *plVar7;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0606da20) {
                puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_02b1ff7c;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0606da20,0);
LAB_02b1ff7c:
          (*(code *)*puVar8)(plVar7,puVar8[1]);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)(param_2 + 0x24));
    }
    return lVar6;
  }
LAB_02b2001c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

