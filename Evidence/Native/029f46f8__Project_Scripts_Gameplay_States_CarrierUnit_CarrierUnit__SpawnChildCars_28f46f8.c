/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$SpawnChildCars
System_Collections_Generic_List_Vehicle__o* _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__SpawnChildCars (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$SpawnChildCars
   System_Collections_Generic_List_Vehicle__o*
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__SpawnChildCars
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

long _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__SpawnChildCars_28f46f8
               (long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  int iVar17;
  undefined8 uStack_68;
  
  if ((bRam000000000646d772 & 1) == 0) {
                    /* try { // try from 029f4728 to 02af4747 has its CatchHandler @ 029f47f8 */
    FUN_028c25b8(PTR_DAT_060722c0);
    FUN_028c25b8(PTR_DAT_060722c8);
    FUN_028c25b8(PTR_DAT_060722a0);
    FUN_028c25b8(PTR_DAT_060722d0);
                    /* try { // try from 029f4760 to 02af4777 has its CatchHandler @ 029f47fc */
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d772 = 1;
  }
  puVar6 = PTR_DAT_060722c8;
  if (*(long *)(param_1 + 0x40) != 0) {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x40) + 0x18);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060722d0);
    System_Collections_Generic_List_object____ctor_35b302c(lVar10,uVar1,*(undefined8 *)puVar6);
    puVar9 = PTR_DAT_060722c0;
    puVar8 = PTR_DAT_06071718;
    puVar7 = PTR_DAT_06070c30;
    puVar6 = PTR_DAT_0606d978;
    lVar14 = *(long *)(param_1 + 0x40);
    if (lVar14 != 0) {
      iVar17 = 0;
      do {
                    /* try { // try from 029f47dc to 02af47e7 has its CatchHandler @ 029f47ec */
        if (*(int *)(lVar14 + 0x18) <= iVar17) {
                    /* try { // try from 029f493c to 02af49cf has its CatchHandler @ 029f4a44 */
          return lVar10;
        }
                    /* try { // try from 029f47e8 to 02af4847 has its CatchHandler @ 029f4668 */
        if (param_2 == 0) break;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f47dc with catch @ 029f47ec
                        */
        iVar2 = *(int *)(param_1 + 0x48);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f46c0 with catch @ 029f47f0
                        */
        iVar3 = *(int *)(param_2 + 0x20);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4728 with catch @ 029f47f8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4760 with catch @ 029f47fc
                        */
        uVar11 = _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__BuildChildData_28f41a0
                           (param_1,iVar17);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f46e4 with catch @ 029f4804
                        */
        uStack_68 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_68,iVar2 + iVar3 * iVar17,*(undefined8 *)puVar6)
        ;
        plVar12 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__SpawnUnitInCell_2b6ac00
                                    (param_2,uVar11,uStack_68,0);
        if (plVar12 != (long *)0x0) {
          bVar4 = *(byte *)(*(long *)puVar8 + 0x130);
                    /* try { // try from 029f4848 to 02af484b has its CatchHandler @ 029f484c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4848 with catch @ 029f484c
                        */
                    /* try { // try from 029f4850 to 02af4853 has its CatchHandler @ 029f485c */
                    /* try { // try from 029f4854 to 02af485f has its CatchHandler @ 029f4668 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4850 with catch @ 029f485c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4a34 with catch @ 029f4860
                       catch(type#1 @ 00000000) { ... } // from try @ 029f4a7c with catch @ 029f4860
                       catch(type#1 @ 00000000) { ... } // from try @ 029f4ac8 with catch @ 029f4860
                        */
          if ((bVar4 <= *(byte *)(*plVar12 + 0x130)) &&
             (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar4 * 8 + -8) == *(long *)puVar8)) {
            lVar14 = UnityEngine_Component__get_transform_58657bc(plVar12,0);
            if (cRam000000000646d550 == '\0') {
              FUN_028c25b8(puVar7);
              cRam000000000646d550 = '\x01';
            }
            if (lVar14 == 0) break;
            puVar15 = *(undefined4 **)(*(long *)puVar7 + 0xb8);
            UnityEngine_Transform__set_localRotation_5873f8c
                      (*puVar15,puVar15[1],puVar15[2],puVar15[3],lVar14,0);
            _Project_Scripts_Gameplay_Items_Vehicle__ResetToBaseScale_2b67540(plVar12,0);
            if (lVar10 == 0) break;
            lVar14 = *(long *)(lVar10 + 0x10);
            lVar16 = *(long *)puVar9;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar14 == 0) break;
            uVar5 = *(uint *)(lVar10 + 0x18);
            if (uVar5 < *(uint *)(lVar14 + 0x18)) {
                    /* try { // try from 029f48ec to 02af48ef has its CatchHandler @ 029f4a3c */
              *(uint *)(lVar10 + 0x18) = uVar5 + 1;
              plVar13 = (long *)(lVar14 + (long)(int)uVar5 * 8 + 0x20);
              *plVar13 = (long)plVar12;
              thunk_FUN_028d9024(plVar13,plVar12);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar10,plVar12,
                         *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        lVar14 = *(long *)(param_1 + 0x40);
        iVar17 = iVar17 + 1;
      } while (lVar14 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

