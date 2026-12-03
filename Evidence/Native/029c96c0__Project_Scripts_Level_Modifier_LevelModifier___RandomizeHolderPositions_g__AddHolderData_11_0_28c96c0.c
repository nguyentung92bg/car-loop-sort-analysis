/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$<RandomizeHolderPositions>g__AddHolderData|11_0
void _Project_Scripts_Level_Modifier_LevelModifier___RandomizeHolderPositions_g__AddHolderData_11_0 (_Project_Scripts_Data_HolderData_o* holderData, _Project_Scripts_Level_Modifier_LevelModifier___c__DisplayClass11_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Level.Modifier.LevelModifier$$<RandomizeHolderPositions>g__AddHolderData|11_0
   void 
   _Project_Scripts_Level_Modifier_LevelModifier___RandomizeHolderPositions_g__AddHolderData_11_0
   (_Project_Scripts_Data_HolderData_o* holderData,
   _Project_Scripts_Level_Modifier_LevelModifier___c__DisplayClass11_0_o* , const MethodInfo*
   method); */

void _Project_Scripts_Level_Modifier_LevelModifier___RandomizeHolderPositions_g__AddHolderData_11_0_28c96c0
               (long param_1,long *param_2)

{
  ulong *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long extraout_x1;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined4 uVar16;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar6 = PTR_DAT_06071318;
                    /* catch() { ... } // from try @ 029c95d4 with catch @ 029c96c0 */
                    /* catch() { ... } // from try @ 029c9568 with catch @ 029c96c4 */
  if ((bRam000000000646d592 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071320);
    FUN_028c25b8(PTR_DAT_06071328);
    FUN_028c25b8(PTR_DAT_06071330);
    FUN_028c25b8(PTR_DAT_06071338);
    FUN_028c25b8(PTR_DAT_06071340);
    FUN_028c25b8(PTR_DAT_06071348);
    FUN_028c25b8(PTR_DAT_06071350);
    FUN_028c25b8(PTR_DAT_06071318);
    FUN_028c25b8(PTR_DAT_06071358);
    bRam000000000646d592 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Object___ctor_4ef61b4(lVar8,0);
  puVar7 = PTR_DAT_06071350;
  puVar6 = PTR_DAT_06071348;
  if (lVar8 != 0) {
    plVar15 = (long *)(lVar8 + 0x10);
    *plVar15 = param_1;
    thunk_FUN_028d9024(plVar15,param_1);
    lVar14 = *param_2;
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
    System_Predicate_ValueTuple_Int32Enum__float__object_____ctor_3872414
              (uVar9,lVar8,*(undefined8 *)puVar7,0);
    puVar6 = PTR_DAT_06071320;
    if (lVar14 != 0) {
      System_Collections_Generic_List_ValueTuple_Int32Enum__float__object____Find_35278ec
                (lVar14,uVar9,*(undefined8 *)PTR_DAT_06071330);
      if (extraout_x1 == 0) {
        lVar8 = *plVar15;
        if (lVar8 != 0) {
          uVar2 = *(undefined4 *)(lVar8 + 0x24);
          uVar16 = *(undefined4 *)(lVar8 + 0x28);
          lVar14 = *param_2;
          lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071340);
          System_Collections_Generic_List_object____ctor_35b2fbc
                    (lVar8,*(undefined8 *)PTR_DAT_06071338);
          if (lVar8 != 0) {
            lVar13 = *plVar15;
            lVar11 = *(long *)(lVar8 + 0x10);
            lVar12 = *(long *)puVar6;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar11 != 0) {
              uVar3 = *(uint *)(lVar8 + 0x18);
              if (uVar3 < *(uint *)(lVar11 + 0x18)) {
                *(uint *)(lVar8 + 0x18) = uVar3 + 1;
                *(long *)(lVar11 + (long)(int)uVar3 * 8 + 0x20) = lVar13;
                thunk_FUN_028d9024();
              }
              else {
                    /* try { // try from 029c9908 to 02ac991b has its CatchHandler @ 029c9f34 */
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar8,lVar13,
                           *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
              }
              uStack_50 = 0;
              uStack_48 = 0;
              System_ValueTuple_Int32Enum__float__object____ctor_3e25c40
                        (uVar16,&uStack_50,uVar2,lVar8,*(undefined8 *)PTR_DAT_06071358);
              if (lVar14 != 0) {
                lVar8 = *(long *)(lVar14 + 0x10);
                lVar13 = *(long *)PTR_DAT_06071328;
                *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
                    /* try { // try from 029c9954 to 02ac995b has its CatchHandler @ 029c9f1c */
                if (lVar8 != 0) {
                  uVar3 = *(uint *)(lVar14 + 0x18);
                    /* try { // try from 029c995c to 02ac9a1f has its CatchHandler @ 029c97fc */
                  if (uVar3 < *(uint *)(lVar8 + 0x18)) {
                    lVar8 = lVar8 + (long)(int)uVar3 * 0x10;
                    *(uint *)(lVar14 + 0x18) = uVar3 + 1;
                    puVar10 = (undefined8 *)(lVar8 + 0x28);
                    *puVar10 = uStack_48;
                    *(undefined8 *)(lVar8 + 0x20) = uStack_50;
                    thunk_FUN_028d9024(puVar10,0);
                  }
                  else {
                    System_Collections_Generic_List_ValueTuple_Int32Enum__float__object____AddWithResize_3527260
                              (lVar14,uStack_50,uStack_48,
                               *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                  }
                  return;
                }
              }
            }
          }
        }
      }
      else {
        lVar8 = *plVar15;
        lVar14 = *(long *)(extraout_x1 + 0x10);
        lVar13 = *(long *)puVar6;
                    /* try { // try from 029c97fc to 02ac9907 has its CatchHandler @ 029c97fc
                       catch() { ... } // from try @ 029c97fc with catch @ 029c97fc
                       catch() { ... } // from try @ 029c995c with catch @ 029c97fc
                       catch() { ... } // from try @ 029c9a74 with catch @ 029c97fc
                       catch() { ... } // from try @ 029c9b30 with catch @ 029c97fc
                       catch() { ... } // from try @ 029c9c80 with catch @ 029c97fc
                       catch() { ... } // from try @ 029c9ee4 with catch @ 029c97fc */
        *(int *)(extraout_x1 + 0x1c) = *(int *)(extraout_x1 + 0x1c) + 1;
        if (lVar14 != 0) {
          uVar3 = *(uint *)(extraout_x1 + 0x18);
          if (uVar3 < *(uint *)(lVar14 + 0x18)) {
            *(uint *)(extraout_x1 + 0x18) = uVar3 + 1;
            plVar15 = (long *)(lVar14 + (long)(int)uVar3 * 8 + 0x20);
            *plVar15 = lVar8;
          }
          else {
            uVar3 = *(uint *)(extraout_x1 + 0x18);
            System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                      (extraout_x1,uVar3 + 1,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) +
                                                      0x70) + 0x20) + 0xc0) + 0x78));
            lVar14 = *(long *)(extraout_x1 + 0x10);
            *(uint *)(extraout_x1 + 0x18) = uVar3 + 1;
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(uint *)(lVar14 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            plVar15 = (long *)(lVar14 + (long)(int)uVar3 * 8 + 0x20);
            *plVar15 = lVar8;
          }
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar5) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar15 >> 0xc & 0x3f);
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

