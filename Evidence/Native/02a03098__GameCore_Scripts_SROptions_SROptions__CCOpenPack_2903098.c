/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CCOpenPack
void _GameCore_Scripts_SROptions_SROptions__CCOpenPack (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CCOpenPack
   void _GameCore_Scripts_SROptions_SROptions__CCOpenPack (_GameCore_Scripts_SROptions_SROptions_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__CCOpenPack_2903098(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar15;
  long lVar16;
  int *piVar17;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  puVar3 = PTR_DAT_060727f0;
  if ((bRam000000000646d7f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060727f8);
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072800);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_06072810);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072818);
    FUN_028c25b8(PTR_DAT_06072820);
    FUN_028c25b8(PTR_DAT_060727f0);
    FUN_028c25b8(PTR_DAT_06072828);
    FUN_028c25b8(PTR_DAT_06072830);
    bRam000000000646d7f0 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar3 = PTR_DAT_0606d9b0;
  if (lVar6 == 0) {
LAB_02a03548:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar6 + 0x18) = param_1;
  thunk_FUN_028d9024((long *)(lVar6 + 0x18),param_1);
  plVar7 = (long *)_GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
  if ((plVar7 == (long *)0x0) ||
     (uVar8 = (**(code **)(*plVar7 + 0x2b8))(plVar7,*(undefined8 *)(*plVar7 + 0x2c0)),
     puVar4 = PTR_DAT_06072818, (uVar8 & 1) == 0)) {
    puVar4 = PTR_DAT_06072830;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar3 = PTR_DAT_0606d9b0;
    uVar12 = *(undefined8 *)puVar4;
    uVar9 = 0;
    if ((bRam000000000647f2aa & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d9b0,0);
      FUN_028c25b8(PTR_DAT_06070f30);
      bRam000000000647f2aa = 1;
      uVar9 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
      uVar9 = extraout_x1_00;
    }
    if (cRam000000000646d647 == '\0') {
      FUN_028c25b8(PTR_DAT_0606d9b0,uVar9);
      cRam000000000646d647 = '\x01';
    }
    lVar6 = *(long *)puVar3;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar3;
    }
    plVar7 = *(long **)(*(long *)(lVar6 + 0xb8) + 8);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *plVar7;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar17 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_06070f30) {
          puVar14 = (undefined8 *)(lVar6 + (long)(*piVar17 + 5) * 0x10 + 0x138);
          goto LAB_05935cf8;
        }
        uVar8 = uVar8 - 1;
        piVar17 = piVar17 + 4;
      } while (uVar8 != 0);
    }
    puVar14 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06070f30,5);
LAB_05935cf8:
                    /* WARNING: Could not recover jumptable at 0x05935d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar14)(plVar7,2,uVar12,puVar14[1]);
    return;
  }
  uStack_58 = *(undefined8 *)PTR_DAT_06072818;
  uStack_50 = 0xffffffffffffffff;
  uStack_48 = *(undefined4 *)(param_1 + 0x1c);
  uVar9 = System_Enum__ToString_4ee9418(&uStack_58,0);
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06072490);
  }
  uVar9 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetCustomDetails_2ba8b20
                    (10,uVar9,0);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar9,0,0);
  if ((uVar8 & 1) == 0) {
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060727f8);
    _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack___ctor_2b97324(lVar13,0);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072810);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar10,*(undefined8 *)PTR_DAT_06072808);
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
    _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
              (lVar11,10,0,uVar1,0);
    if (lVar11 != 0) {
      *(undefined8 *)(lVar11 + 0x20) = uVar9;
      thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x20),uVar9);
      if (lVar10 != 0) {
        lVar15 = *(long *)(lVar10 + 0x10);
        lVar16 = *(long *)PTR_DAT_06072800;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar15 != 0) {
          uVar2 = *(uint *)(lVar10 + 0x18);
          if (uVar2 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar10 + 0x18) = uVar2 + 1;
            plVar7 = (long *)(lVar15 + (long)(int)uVar2 * 8 + 0x20);
            *plVar7 = lVar11;
            thunk_FUN_028d9024(plVar7,lVar11);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar10,lVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
          if (lVar13 != 0) {
            *(long *)(lVar13 + 0x18) = lVar10;
            thunk_FUN_028d9024((long *)(lVar13 + 0x18),lVar10);
            *(long *)(lVar6 + 0x10) = lVar13;
            thunk_FUN_028d9024((long *)(lVar6 + 0x10),lVar13);
            uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
            System_Func_UniTask____ctor_4a5557c(uVar9,lVar6,*(undefined8 *)PTR_DAT_06072820,0);
            uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713e0);
            _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar12,uVar9,0,0);
            if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar12,1,0,0);
            return;
          }
        }
      }
    }
    goto LAB_02a03548;
  }
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar5 = PTR_DAT_06072828;
  if (plVar7 == (long *)0x0) goto LAB_02a03548;
  if (*(long *)PTR_DAT_06072828 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072828,*(undefined8 *)(*plVar7 + 0x40));
    if (lVar6 == 0) goto LAB_02a03550;
    lVar6 = *(long *)puVar5;
  }
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar6;
    thunk_FUN_028d9024();
    uStack_58 = CONCAT44(uStack_58._4_4_,*(undefined4 *)(param_1 + 0x1c));
    lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_58);
    if ((lVar6 != 0) &&
       (lVar13 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar7 + 0x40)), lVar13 == 0)) {
LAB_02a03550:
      uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar9,0);
    }
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar6;
      thunk_FUN_028d9024(plVar7 + 5,lVar6);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar7,0)
      ;
      lVar6 = *(long *)puVar3;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c(lVar6);
      }
      UnityEngine_Debug__LogWarning_5835c10(uVar9,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

