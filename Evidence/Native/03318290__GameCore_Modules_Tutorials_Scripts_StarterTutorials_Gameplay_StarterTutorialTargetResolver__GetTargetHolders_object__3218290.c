/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialTargetResolver$$GetTargetHolders<object>
_Project_Scripts_Gameplay_Items_Holder_Holder_array* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialTargetResolver__GetTargetHolders_object_ (int32_t maxCount, const MethodInfo_3218290* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0331863c) */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialTargetResolver$$GetTargetHolders<object>
   _Project_Scripts_Gameplay_Items_Holder_Holder_array*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialTargetResolver__GetTargetHolders_object_
   (int32_t maxCount, const MethodInfo_3218290* method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialTargetResolver__GetTargetHolders_object__3218290
          (int param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 03318138 with catch @ 033182a8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 03318158 with catch @ 033182ac
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 03318278 with catch @ 033182ac
                        */
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
                    /* try { // try from 033182c4 to 034182c7 has its CatchHandler @ 033182d4 */
    FUN_028c25b8(PTR_DAT_0606e130);
                    /* catch() { ... } // from try @ 033182c4 with catch @ 033182d4 */
    FUN_028c25b8(PTR_DAT_060736c8);
                    /* try { // try from 033182e0 to 034182eb has its CatchHandler @ 03318300 */
    FUN_028c25b8(PTR_DAT_06097038);
                    /* try { // try from 033182ec to 034182f7 has its CatchHandler @ 03317f80 */
    FUN_028c25b8(PTR_DAT_06073718);
                    /* try { // try from 033182f8 to 034182ff has its CatchHandler @ 03318300 */
    FUN_028c25b8(PTR_DAT_060734e0);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 033182e0 with catch @ 03318300
                       catch(type#2 @ 00000000) { ... } // from try @ 033182f8 with catch @ 03318300
                        */
                    /* try { // try from 03318304 to 034183f7 has its CatchHandler @ 03318304
                       catch() { ... } // from try @ 03318304 with catch @ 03318304
                       catch() { ... } // from try @ 03318450 with catch @ 03318304
                       catch() { ... } // from try @ 0331849c with catch @ 03318304
                       catch() { ... } // from try @ 033184e0 with catch @ 03318304 */
    FUN_028c25b8(PTR_DAT_06073710);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073710);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar6,*(undefined8 *)PTR_DAT_06073718);
  if (param_1 < 2) {
    param_1 = 1;
  }
  if ((((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
       (lVar10 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar10 != 0)) &&
      (lVar10 = *(long *)(lVar10 + 0x40), lVar10 != 0)) &&
     ((lVar10 = *(long *)(lVar10 + 0x30), lVar10 != 0 &&
      (plVar7 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                  (lVar10,0,**(undefined8 **)(param_2 + 0x38)),
      plVar7 != (long *)0x0)))) {
    lVar10 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_028afd50(lVar10);
    }
    lVar11 = *plVar7;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar10) {
          puVar8 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_03318408;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar10,0);
                    /* try { // try from 033183f8 to 03418407 has its CatchHandler @ 0331849c */
LAB_03318408:
    plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
    puVar5 = PTR_DAT_060736c8;
    puVar4 = PTR_DAT_0606e130;
    puVar3 = PTR_DAT_0606d8f8;
                    /* try { // try from 03318418 to 0341844f has its CatchHandler @ 033184a0 */
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      do {
        lVar10 = *plVar7;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
                    /* try { // try from 03318450 to 03418497 has its CatchHandler @ 03318304 */
            if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_03318480;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar4,0);
LAB_03318480:
        uVar12 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if ((uVar12 & 1) == 0) goto LAB_03318594;
        lVar10 = *(long *)(*(long *)(param_2 + 0x38) + 0x18);
                    /* try { // try from 03318498 to 0341849b has its CatchHandler @ 033184a0 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 033183f8 with catch @ 0331849c
                       try { // try from 0331849c to 034184b7 has its CatchHandler @ 03318304 */
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 03318418 with catch @ 033184a0
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 03318498 with catch @ 033184a0
                        */
          lVar10 = FUN_028afd50(lVar10);
        }
        lVar11 = *plVar7;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
                    /* try { // try from 033184b8 to 034184bb has its CatchHandler @ 033184c8 */
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
                    /* catch() { ... } // from try @ 033184b8 with catch @ 033184c8 */
            if (*(long *)(piVar13 + -2) == lVar10) {
                    /* try { // try from 033184ec to 034184f3 has its CatchHandler @ 033184f4 */
              puVar8 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_033184f4;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
                    /* try { // try from 033184d4 to 034184df has its CatchHandler @ 033184f4 */
          } while (uVar12 != 0);
        }
                    /* try { // try from 033184e0 to 034184eb has its CatchHandler @ 03318304 */
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar10,0);
LAB_033184f4:
                    /* catch(type#2 @ 00000000) { ... } // from try @ 033184d4 with catch @ 033184f4
                       catch(type#2 @ 00000000) { ... } // from try @ 033184ec with catch @ 033184f4
                        */
                    /* try { // try from 033184f8 to 034185ef has its CatchHandler @ 033184f8
                       catch() { ... } // from try @ 033184f8 with catch @ 033184f8
                       catch() { ... } // from try @ 03318648 with catch @ 033184f8
                       catch() { ... } // from try @ 033186a0 with catch @ 033184f8
                       catch() { ... } // from try @ 033186e4 with catch @ 033184f8 */
        uVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar12 = UnityEngine_Object__op_Equality_58695f4(uVar9,0,0);
      } while ((uVar12 & 1) != 0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar10 = *(long *)(lVar6 + 0x10);
      lVar11 = *(long *)puVar5;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar2 = *(uint *)(lVar6 + 0x18);
      if (uVar2 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar2 + 1;
        puVar8 = (undefined8 *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
        *puVar8 = uVar9;
        thunk_FUN_028d9024(puVar8,uVar9);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar6,uVar9,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
    } while (*(int *)(lVar6 + 0x18) < param_1);
LAB_03318594:
    if (plVar7 != (long *)0x0) {
      lVar10 = *plVar7;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0606da20) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_033185f0;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0606da20,0);
LAB_033185f0:
                    /* try { // try from 033185f0 to 034185ff has its CatchHandler @ 033186a0 */
      (*(code *)*puVar8)(plVar7,puVar8[1]);
    }
    if (lVar6 != 0) {
                    /* try { // try from 03318610 to 03418647 has its CatchHandler @ 033186a4 */
      lVar10 = *(long *)PTR_DAT_06097038;
      iVar1 = *(int *)(lVar6 + 0x18);
      lVar11 = *(long *)(*(long *)(lVar10 + 0x20) + 0xc0);
      if (iVar1 == 0) {
        lVar6 = *(long *)(lVar11 + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_028afd50();
        }
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_028afd50();
        }
        uVar9 = **(undefined8 **)(lVar6 + 0xb8);
      }
      else {
        lVar10 = *(long *)(lVar11 + 0x18);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_028afd50();
        }
        uVar9 = FUN_028c269c(lVar10,iVar1);
        System_Array__Copy_4ed5c64
                  (*(undefined8 *)(lVar6 + 0x10),0,uVar9,0,*(undefined4 *)(lVar6 + 0x18),0,in_x6,
                   in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
      }
      return uVar9;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

