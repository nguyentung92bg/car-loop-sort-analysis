/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$<RandomizeColors>g__AddColorDetails|10_1
void _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddColorDetails_10_1 (int32_t colorType, _Project_Scripts_Data_GameUnitData_o* unitData, _Project_Scripts_Gameplay_States_BaseState_o* state, _Project_Scripts_Level_Modifier_LevelModifier___c__DisplayClass10_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Level.Modifier.LevelModifier$$<RandomizeColors>g__AddColorDetails|10_1
   void _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddColorDetails_10_1
   (int32_t colorType, _Project_Scripts_Data_GameUnitData_o* unitData,
   _Project_Scripts_Gameplay_States_BaseState_o* state,
   _Project_Scripts_Level_Modifier_LevelModifier___c__DisplayClass10_0_o* , const MethodInfo*
   method); */

void _Project_Scripts_Level_Modifier_LevelModifier___RandomizeColors_g__AddColorDetails_10_1_28c8e78
               (undefined4 param_1,long param_2,long param_3,long *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_60;
  long lStack_58;
  long lStack_50;
  
  puVar3 = PTR_DAT_06071290;
  if ((bRam000000000646d591 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071298);
    FUN_028c25b8(PTR_DAT_060712a0);
    FUN_028c25b8(PTR_DAT_060712a8);
    FUN_028c25b8(PTR_DAT_060712b0);
    FUN_028c25b8(PTR_DAT_060712b8);
    FUN_028c25b8(PTR_DAT_060712c0);
    FUN_028c25b8(PTR_DAT_060712c8);
    FUN_028c25b8(PTR_DAT_060712d0);
    FUN_028c25b8(PTR_DAT_060712d8);
    FUN_028c25b8(PTR_DAT_060712e0);
    FUN_028c25b8(PTR_DAT_06071290);
    FUN_028c25b8(PTR_DAT_060712e8);
    bRam000000000646d591 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar3 = PTR_DAT_060712d8;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x10) = param_1;
    puVar4 = PTR_DAT_060712e0;
    lVar11 = *param_4;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Predicate_ValueTuple_Int32Enum__object__object_____ctor_3872334
              (uVar6,lVar5,*(undefined8 *)puVar4,0);
    if (lVar11 != 0) {
      System_Collections_Generic_List_ValueTuple_Int32Enum__object__object____Find_352494c
                (&uStack_60,lVar11,uVar6,*(undefined8 *)PTR_DAT_060712b0);
      if (lStack_50 == 0) {
                    /* try { // try from 029c9018 to 02ac906b has its CatchHandler @ 029c9018
                       catch() { ... } // from try @ 029c9018 with catch @ 029c9018
                       catch() { ... } // from try @ 029c9078 with catch @ 029c9018 */
        lVar11 = *param_4;
        uVar1 = *(undefined4 *)(lVar5 + 0x10);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060712d0);
        System_Collections_Generic_List_object____ctor_35b2fbc
                  (lVar5,*(undefined8 *)PTR_DAT_060712c0);
        if (param_2 == 0) {
          lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060712c8);
          System_Collections_Generic_List_object____ctor_35b2fbc
                    (lVar8,*(undefined8 *)PTR_DAT_060712b8);
          if (lVar8 == 0) goto LAB_029c92d0;
          lVar9 = *(long *)(lVar8 + 0x10);
          lVar10 = *(long *)PTR_DAT_060712a0;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar9 == 0) goto LAB_029c92d0;
          uVar2 = *(uint *)(lVar8 + 0x18);
          if (uVar2 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar2 + 1;
            plVar7 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
            *plVar7 = param_3;
            thunk_FUN_028d9024(plVar7,param_3);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar8,param_3,
                       *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          uVar6 = *(undefined8 *)PTR_DAT_060712e8;
        }
        else {
          if (lVar5 == 0) goto LAB_029c92d0;
          lVar8 = *(long *)(lVar5 + 0x10);
          lVar9 = *(long *)PTR_DAT_06071298;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar8 == 0) goto LAB_029c92d0;
          uVar2 = *(uint *)(lVar5 + 0x18);
                    /* try { // try from 029c906c to 02ac9077 has its CatchHandler @ 029c908c */
          if (uVar2 < *(uint *)(lVar8 + 0x18)) {
                    /* try { // try from 029c9078 to 02ac909f has its CatchHandler @ 029c9018 */
            *(uint *)(lVar5 + 0x18) = uVar2 + 1;
            plVar7 = (long *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
            *plVar7 = param_2;
                    /* catch() { ... } // from try @ 029c906c with catch @ 029c908c */
            thunk_FUN_028d9024(plVar7,param_2);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar5,param_2,
                       *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
          }
          lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060712c8);
          System_Collections_Generic_List_object____ctor_35b2fbc
                    (lVar8,*(undefined8 *)PTR_DAT_060712b8);
          uVar6 = *(undefined8 *)PTR_DAT_060712e8;
        }
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_98 = 0;
        System_ValueTuple_Int32Enum__object__object____ctor_3e24afc
                  (&uStack_98,uVar1,lVar5,lVar8,uVar6);
        if (lVar11 != 0) {
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          uStack_70 = uStack_88;
          lVar5 = *(long *)(lVar11 + 0x10);
          lVar8 = *(long *)PTR_DAT_060712a8;
          *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
          if (lVar5 != 0) {
            uVar2 = *(uint *)(lVar11 + 0x18);
            if (*(uint *)(lVar5 + 0x18) <= uVar2) {
                    /* try { // try from 029c9290 to 02ac9453 has its CatchHandler @ 029c94a0 */
              lStack_58 = uStack_90;
              uStack_60 = uStack_98;
              lStack_50 = uStack_88;
              System_Collections_Generic_List_ValueTuple_Int32Enum__object__object____AddWithResize_3524194
                        (lVar11,&uStack_60,
                         *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
              return;
            }
                    /* try { // try from 029c9260 to 02ac9267 has its CatchHandler @ 029c9494 */
            *(uint *)(lVar11 + 0x18) = uVar2 + 1;
            lVar5 = lVar5 + (long)(int)uVar2 * 0x18;
            plVar7 = (long *)(lVar5 + 0x28);
            param_3 = 0;
            *(undefined8 *)(lVar5 + 0x30) = uStack_88;
            *(undefined8 *)(lVar5 + 0x28) = uStack_90;
            *(undefined8 *)(lVar5 + 0x20) = uStack_98;
            goto LAB_029c9288;
          }
        }
      }
      else if (param_2 == 0) {
                    /* try { // try from 029c90a0 to 02ac925f has its CatchHandler @ 029c90a0
                       catch() { ... } // from try @ 029c90a0 with catch @ 029c90a0
                       catch() { ... } // from try @ 029c9454 with catch @ 029c90a0
                       catch() { ... } // from try @ 029c9494 with catch @ 029c90a0 */
        lVar5 = *(long *)(lStack_50 + 0x10);
        lVar11 = *(long *)PTR_DAT_060712a0;
        *(int *)(lStack_50 + 0x1c) = *(int *)(lStack_50 + 0x1c) + 1;
        if (lVar5 != 0) {
          uVar2 = *(uint *)(lStack_50 + 0x18);
          if (*(uint *)(lVar5 + 0x18) <= uVar2) {
            lVar5 = *(long *)(lVar11 + 0x20);
            lStack_58 = lStack_50;
LAB_029c91cc:
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lStack_58,param_3,*(undefined8 *)(*(long *)(lVar5 + 0xc0) + 0x70));
            return;
          }
          *(uint *)(lStack_50 + 0x18) = uVar2 + 1;
          plVar7 = (long *)(lVar5 + (long)(int)uVar2 * 8 + 0x20);
          *plVar7 = param_3;
LAB_029c9288:
          thunk_FUN_028d9024(plVar7,param_3);
          return;
        }
      }
      else if (lStack_58 != 0) {
        lVar5 = *(long *)(lStack_58 + 0x10);
        lVar11 = *(long *)PTR_DAT_06071298;
        *(int *)(lStack_58 + 0x1c) = *(int *)(lStack_58 + 0x1c) + 1;
        if (lVar5 != 0) {
          uVar2 = *(uint *)(lStack_58 + 0x18);
          param_3 = param_2;
          if (*(uint *)(lVar5 + 0x18) <= uVar2) {
            lVar5 = *(long *)(lVar11 + 0x20);
            goto LAB_029c91cc;
          }
          *(uint *)(lStack_58 + 0x18) = uVar2 + 1;
          plVar7 = (long *)(lVar5 + (long)(int)uVar2 * 8 + 0x20);
          *plVar7 = param_2;
          goto LAB_029c9288;
        }
      }
    }
  }
LAB_029c92d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

