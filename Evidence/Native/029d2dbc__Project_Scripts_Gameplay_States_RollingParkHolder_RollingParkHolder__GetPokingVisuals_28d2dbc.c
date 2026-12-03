/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$GetPokingVisuals
System_Collections_Generic_List_ValueTuple_Transform__RollingParkHolder_PokingVisualReveal___o* _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetPokingVisuals (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$GetPokingVisuals
   System_Collections_Generic_List_ValueTuple_Transform__RollingParkHolder_PokingVisualReveal___o*
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetPokingVisuals
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__GetPokingVisuals_28d2dbc
          (undefined8 param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_28;
  
  puVar5 = PTR_DAT_06071858;
  if ((bRam000000000646d60c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718e8);
    FUN_028c25b8(PTR_DAT_060718f0);
    FUN_028c25b8(PTR_DAT_060718f8);
    FUN_028c25b8(PTR_DAT_06071900);
    FUN_028c25b8(PTR_DAT_06071908);
    FUN_028c25b8(PTR_DAT_06071910);
    FUN_028c25b8(PTR_DAT_06071918);
    FUN_028c25b8(PTR_DAT_06071920);
    FUN_028c25b8(PTR_DAT_06071928);
    FUN_028c25b8(PTR_DAT_06071930);
    FUN_028c25b8(PTR_DAT_06071938);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071858);
    FUN_028c25b8(PTR_DAT_06071840);
    FUN_028c25b8(PTR_DAT_06071940);
    bRam000000000646d60c = 1;
  }
  lVar6 = *(long *)puVar5;
  lStack_28 = 0;
  lStack_80 = 0;
  lStack_78 = 0;
  lStack_90 = 0;
  lStack_88 = 0;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar5;
  }
  puVar4 = PTR_DAT_0606d8f8;
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x40);
  if (lVar6 == 0) goto LAB_029d35b4;
  iVar1 = *(int *)(lVar6 + 0x18);
  *(undefined4 *)(lVar6 + 0x18) = 0;
  *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
  if (0 < iVar1) {
    System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
  if ((uVar7 & 1) != 0) {
    if (param_2 == 0) goto LAB_029d35b4;
    uVar7 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                      (param_2,&lStack_28,*(undefined8 *)PTR_DAT_06071918);
    if ((uVar7 & 1) != 0) {
      if (lStack_28 == 0) goto LAB_029d35b4;
      plVar12 = *(long **)(lStack_28 + 0x20);
      if (plVar12 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06071928 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar12 + 0x130)) &&
           (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar2 * 8 + -8) ==
            *(long *)PTR_DAT_06071928)) {
          lVar6 = *(long *)puVar5;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar5;
          }
          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x40);
          uVar8 = _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__get_Visual_28e18e4
                            (plVar12,0);
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0;
          System_ValueTuple_object__RollingParkHolder_PokingVisualReveal____ctor_3e0ee6c
                    (&uStack_a8,uVar8,**(undefined8 **)(*(long *)puVar5 + 0xb8),
                     (*(undefined8 **)(*(long *)puVar5 + 0xb8))[1],*(undefined8 *)PTR_DAT_06071940);
          if (lVar6 == 0) goto LAB_029d35b4;
          uStack_68 = uStack_a0;
          uStack_70 = uStack_a8;
          uStack_60 = uStack_98;
          lVar9 = *(long *)(lVar6 + 0x10);
          lVar11 = *(long *)PTR_DAT_06071930;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar9 == 0) goto LAB_029d35b4;
          uVar3 = *(uint *)(lVar6 + 0x18);
          if (uVar3 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar3 + 1;
            lVar9 = lVar9 + (long)(int)uVar3 * 0x18;
            *(undefined8 *)(lVar9 + 0x30) = uStack_98;
            *(undefined8 *)(lVar9 + 0x28) = uStack_a0;
            *(undefined8 *)(lVar9 + 0x20) = uStack_a8;
            thunk_FUN_028d9024(lVar9 + 0x20,0);
          }
          else {
            uStack_48 = uStack_a0;
            uStack_50 = uStack_a8;
            uStack_40 = uStack_98;
            System_Collections_Generic_List_ValueTuple_object__RollingParkHolder_PokingVisualReveal____AddWithResize_3515680
                      (lVar6,&uStack_50,
                       *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
    }
    uVar7 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                      (param_2,&lStack_78,*(undefined8 *)PTR_DAT_06071908);
    if ((uVar7 & 1) != 0) {
      if (lStack_78 == 0) goto LAB_029d35b4;
      plVar12 = *(long **)(lStack_78 + 0x20);
      if (plVar12 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_060718f0 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar12 + 0x130)) &&
           (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar2 * 8 + -8) ==
            *(long *)PTR_DAT_060718f0)) {
          lVar6 = *(long *)puVar5;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar5;
          }
          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x40);
          uVar8 = _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammerGameUnitStateObject__get_Visual_28f1684
                            (plVar12,0);
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0;
          System_ValueTuple_object__RollingParkHolder_PokingVisualReveal____ctor_3e0ee6c
                    (&uStack_a8,uVar8,*(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x10),
                     *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x18),
                     *(undefined8 *)PTR_DAT_06071940);
          if (lVar6 == 0) goto LAB_029d35b4;
          uStack_68 = uStack_a0;
          uStack_70 = uStack_a8;
          uStack_60 = uStack_98;
          lVar9 = *(long *)(lVar6 + 0x10);
          lVar11 = *(long *)PTR_DAT_06071930;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar9 == 0) goto LAB_029d35b4;
          uVar3 = *(uint *)(lVar6 + 0x18);
          if (uVar3 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar3 + 1;
            lVar9 = lVar9 + (long)(int)uVar3 * 0x18;
            *(undefined8 *)(lVar9 + 0x30) = uStack_98;
            *(undefined8 *)(lVar9 + 0x28) = uStack_a0;
            *(undefined8 *)(lVar9 + 0x20) = uStack_a8;
            thunk_FUN_028d9024(lVar9 + 0x20,0);
          }
          else {
            uStack_48 = uStack_a0;
            uStack_50 = uStack_a8;
            uStack_40 = uStack_98;
            System_Collections_Generic_List_ValueTuple_object__RollingParkHolder_PokingVisualReveal____AddWithResize_3515680
                      (lVar6,&uStack_50,
                       *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
    }
    uVar7 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                      (param_2,&lStack_80,*(undefined8 *)PTR_DAT_06071910);
    if ((uVar7 & 1) != 0) {
      if (lStack_80 == 0) goto LAB_029d35b4;
      plVar12 = *(long **)(lStack_80 + 0x20);
      if (plVar12 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_060718f8 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar12 + 0x130)) &&
           (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar2 * 8 + -8) ==
            *(long *)PTR_DAT_060718f8)) {
          lVar6 = *(long *)puVar5;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar5;
          }
          lVar6 = *(long *)(lVar6 + 0xb8);
          lVar9 = *(long *)(lVar6 + 0x40);
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0;
          System_ValueTuple_object__RollingParkHolder_PokingVisualReveal____ctor_3e0ee6c
                    (&uStack_a8,plVar12[10],*(undefined8 *)(lVar6 + 0x20),
                     *(undefined8 *)(lVar6 + 0x28),*(undefined8 *)PTR_DAT_06071940);
          if (lVar9 == 0) goto LAB_029d35b4;
          uStack_68 = uStack_a0;
          uStack_70 = uStack_a8;
          uStack_60 = uStack_98;
          lVar6 = *(long *)(lVar9 + 0x10);
          lVar11 = *(long *)PTR_DAT_06071930;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar6 == 0) goto LAB_029d35b4;
          uVar3 = *(uint *)(lVar9 + 0x18);
          if (uVar3 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar3 + 1;
            lVar6 = lVar6 + (long)(int)uVar3 * 0x18;
            *(undefined8 *)(lVar6 + 0x30) = uStack_98;
            *(undefined8 *)(lVar6 + 0x28) = uStack_a0;
            *(undefined8 *)(lVar6 + 0x20) = uStack_a8;
            thunk_FUN_028d9024(lVar6 + 0x20,0);
          }
          else {
            uStack_48 = uStack_a0;
            uStack_50 = uStack_a8;
            uStack_40 = uStack_98;
            System_Collections_Generic_List_ValueTuple_object__RollingParkHolder_PokingVisualReveal____AddWithResize_3515680
                      (lVar9,&uStack_50,
                       *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
    }
    uVar7 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                      (param_2,&lStack_88,*(undefined8 *)PTR_DAT_06071900);
    if ((uVar7 & 1) != 0) {
      if (lStack_88 == 0) goto LAB_029d35b4;
      plVar12 = *(long **)(lStack_88 + 0x20);
      if (plVar12 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_060718e8 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar12 + 0x130)) &&
           (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar2 * 8 + -8) ==
            *(long *)PTR_DAT_060718e8)) {
          lVar6 = *(long *)puVar5;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar5;
          }
          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x40);
          uVar8 = _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__get_Visual_28ed0a4
                            (plVar12,0);
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0;
          System_ValueTuple_object__RollingParkHolder_PokingVisualReveal____ctor_3e0ee6c
                    (&uStack_a8,uVar8,*(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30),
                     *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x38),
                     *(undefined8 *)PTR_DAT_06071940);
          if (lVar6 == 0) goto LAB_029d35b4;
          uStack_68 = uStack_a0;
          uStack_70 = uStack_a8;
          uStack_60 = uStack_98;
          lVar9 = *(long *)(lVar6 + 0x10);
          lVar11 = *(long *)PTR_DAT_06071930;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar9 == 0) goto LAB_029d35b4;
          uVar3 = *(uint *)(lVar6 + 0x18);
          if (uVar3 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar6 + 0x18) = uVar3 + 1;
            lVar9 = lVar9 + (long)(int)uVar3 * 0x18;
            *(undefined8 *)(lVar9 + 0x30) = uStack_98;
            *(undefined8 *)(lVar9 + 0x28) = uStack_a0;
            *(undefined8 *)(lVar9 + 0x20) = uStack_a8;
            thunk_FUN_028d9024(lVar9 + 0x20,0);
          }
          else {
            uStack_48 = uStack_a0;
            uStack_50 = uStack_a8;
            uStack_40 = uStack_98;
            System_Collections_Generic_List_ValueTuple_object__RollingParkHolder_PokingVisualReveal____AddWithResize_3515680
                      (lVar6,&uStack_50,
                       *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
    }
    uVar7 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                      (param_2,&lStack_90,*(undefined8 *)PTR_DAT_06071920);
    if ((uVar7 & 1) != 0) {
      if (lStack_90 == 0) goto LAB_029d35b4;
      plVar12 = *(long **)(lStack_90 + 0x20);
      if (plVar12 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06071840 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar12 + 0x130)) &&
           (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar2 * 8 + -8) ==
            *(long *)PTR_DAT_06071840)) {
          lVar6 = *(long *)puVar5;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar5;
          }
          puVar10 = *(undefined8 **)(lVar6 + 0xb8);
          lVar6 = puVar10[8];
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0;
          System_ValueTuple_object__RollingParkHolder_PokingVisualReveal____ctor_3e0ee6c
                    (&uStack_a8,plVar12[7],*puVar10,puVar10[1],*(undefined8 *)PTR_DAT_06071940);
          if (lVar6 != 0) {
            uStack_68 = uStack_a0;
            uStack_70 = uStack_a8;
            uStack_60 = uStack_98;
            lVar9 = *(long *)(lVar6 + 0x10);
            lVar11 = *(long *)PTR_DAT_06071930;
            *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar3 = *(uint *)(lVar6 + 0x18);
              if (uVar3 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)(lVar6 + 0x18) = uVar3 + 1;
                lVar9 = lVar9 + (long)(int)uVar3 * 0x18;
                *(undefined8 *)(lVar9 + 0x30) = uStack_98;
                *(undefined8 *)(lVar9 + 0x28) = uStack_a0;
                *(undefined8 *)(lVar9 + 0x20) = uStack_a8;
                thunk_FUN_028d9024(lVar9 + 0x20,0);
              }
              else {
                uStack_48 = uStack_a0;
                uStack_50 = uStack_a8;
                uStack_40 = uStack_98;
                System_Collections_Generic_List_ValueTuple_object__RollingParkHolder_PokingVisualReveal____AddWithResize_3515680
                          (lVar6,&uStack_50,
                           *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_029d3584;
            }
          }
LAB_029d35b4:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
LAB_029d3584:
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  return *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x40);
}

