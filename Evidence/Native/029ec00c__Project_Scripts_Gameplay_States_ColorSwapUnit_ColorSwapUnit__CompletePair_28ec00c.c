/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$CompletePair
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__CompletePair (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, bool syncColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029ec344) */
/* WARNING: Removing unreachable block (ram,0x029ec458) */
/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$CompletePair
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__CompletePair
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, bool syncColor, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__CompletePair_28ec00c
               (long *param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 029ec034 to 02aec037 has its CatchHandler @ 029ec058 */
                    /* try { // try from 029ec038 to 02aec0a7 has its CatchHandler @ 029ebe60 */
  if ((bRam000000000646d718 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071950);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec034 with catch @ 029ec058
                        */
    FUN_028c25b8(PTR_DAT_06071958);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ebfe8 with catch @ 029ec05c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ebf9c with catch @ 029ec064
                        */
    FUN_028c25b8(PTR_DAT_06071960);
    FUN_028c25b8(PTR_DAT_06071900);
    FUN_028c25b8(PTR_DAT_06071970);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
                    /* try { // try from 029ec0a8 to 02aec0ab has its CatchHandler @ 029ec0ac */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec0a8 with catch @ 029ec0ac
                        */
    FUN_028c25b8(PTR_DAT_06071608);
                    /* try { // try from 029ec0b0 to 02aec0b3 has its CatchHandler @ 029ec0bc */
                    /* try { // try from 029ec0b4 to 02aec0bf has its CatchHandler @ 029ebe60 */
    FUN_028c25b8(PTR_DAT_0606e130);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec0b0 with catch @ 029ec0bc
                        */
                    /* try { // try from 029ec0c0 to 02aec177 has its CatchHandler @ 029ec0c0
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec0c0 with catch @ 029ec0c0
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec1f4 with catch @ 029ec0c0
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec2b0 with catch @ 029ec0c0
                        */
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d718 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  plStack_88 = (long *)0x0;
  if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
       (lVar10 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar10 == 0)) ||
      (lVar10 = *(long *)(lVar10 + 0x40), lVar10 == 0)) ||
     ((lVar10 = *(long *)(lVar10 + 0x30), lVar10 == 0 ||
      (plVar8 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                  (lVar10,0,*(undefined8 *)PTR_DAT_060715f0), plVar8 == (long *)0x0)
      ))) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = *plVar8;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071600) {
        puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_029ec174;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06071600,0);
LAB_029ec174:
  puVar1 = PTR_DAT_0606da20;
                    /* try { // try from 029ec178 to 02aec17b has its CatchHandler @ 029ec26c */
  plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
  puVar7 = PTR_DAT_06071970;
  puVar6 = PTR_DAT_06071958;
  puVar5 = PTR_DAT_06071950;
  puVar4 = PTR_DAT_06071900;
  puVar3 = PTR_DAT_06071608;
  puVar2 = PTR_DAT_0606e130;
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar10 = *plVar8;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
          puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_029ec210;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
                    /* try { // try from 029ec1f0 to 02aec1f3 has its CatchHandler @ 029ec268 */
      } while (uVar11 != 0);
    }
                    /* try { // try from 029ec1f4 to 02aec2a3 has its CatchHandler @ 029ec0c0 */
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,0);
LAB_029ec210:
    uVar11 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    if ((uVar11 & 1) == 0) {
      if (plVar8 == (long *)0x0) {
        return;
      }
      lVar10 = *plVar8;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 == 0) goto LAB_029ec3c8;
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      break;
    }
    lVar10 = *plVar8;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec1f0 with catch @ 029ec268
                        */
          puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_029ec26c;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar3,0);
LAB_029ec26c:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec178 with catch @ 029ec26c
                        */
    lVar10 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar10 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnitsSet_2b6b520(lVar10,0,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_a0,lVar10,*(undefined8 *)puVar7);
    uStack_78 = uStack_98;
    uStack_80 = uStack_a0;
                    /* try { // try from 029ec2a4 to 02aec2a7 has its CatchHandler @ 029ec2a8 */
    lStack_70 = lStack_90;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec2a4 with catch @ 029ec2a8
                        */
                    /* try { // try from 029ec2ac to 02aec2af has its CatchHandler @ 029ec2b8 */
                    /* try { // try from 029ec2b0 to 02aec2bb has its CatchHandler @ 029ec0c0 */
    while (uVar11 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                              (&uStack_80,*(undefined8 *)puVar6), (uVar11 & 1) != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec2ac with catch @ 029ec2b8
                        */
                    /* try { // try from 029ec2bc to 02aec357 has its CatchHandler @ 029ec2bc
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec2bc with catch @ 029ec2bc
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec35c with catch @ 029ec2bc
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec404 with catch @ 029ec2bc
                        */
      if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar11 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                         (lStack_70,&plStack_88,*(undefined8 *)puVar4);
      if ((uVar11 & 1) != 0) {
        if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(int *)((long)plStack_88 + 0x3c) == *(int *)((long)param_1 + 0x3c)) {
          if ((plStack_88 != param_1 && ((param_2 ^ 1) & 1) == 0) &&
             (*(char *)((long)plStack_88 + 0x44) != *(char *)((long)param_1 + 0x44))) {
            *(char *)((long)plStack_88 + 0x44) = *(char *)((long)param_1 + 0x44);
            _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__ApplyColor_28ec528
                      (plStack_88);
            if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 029ec358 to 02aec35b has its CatchHandler @ 029ec3bc */
              FUN_028c284c();
            }
          }
          (**(code **)(*plStack_88 + 0x1c8))(plStack_88,*(undefined8 *)(*plStack_88 + 0x1d0));
        }
      }
    }
    System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
              (&uStack_80,*(undefined8 *)puVar5);
  } while( true );
  while( true ) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec358 with catch @ 029ec3bc
                        */
    uVar11 = uVar11 - 1;
    piVar12 = piVar12 + 4;
    if (uVar11 == 0) break;
    if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
      puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
      goto LAB_029ec3e4;
    }
  }
LAB_029ec3c8:
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_029ec3e4:
  (*(code *)*puVar9)(plVar8,puVar9[1]);
                    /* try { // try from 029ec3f8 to 02aec3fb has its CatchHandler @ 029ec3fc */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec3f8 with catch @ 029ec3fc
                        */
                    /* try { // try from 029ec400 to 02aec403 has its CatchHandler @ 029ec40c */
                    /* try { // try from 029ec404 to 02aec40f has its CatchHandler @ 029ec2bc */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec400 with catch @ 029ec40c
                        */
                    /* try { // try from 029ec410 to 02aec4a3 has its CatchHandler @ 029ec410
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec410 with catch @ 029ec410
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec4b0 with catch @ 029ec410
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec558 with catch @ 029ec410
                        */
  return;
}

