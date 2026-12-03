/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$CollectItems<object>
void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object_ (System_Collections_Generic_IEnumerable_T__o* items, int32_t source, bool silent, bool forceIncrease, const MethodInfo_315501C* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x032553c0) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$CollectItems<object>
   void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object_
   (System_Collections_Generic_IEnumerable_T__o* items, int32_t source, bool silent, bool
   forceIncrease, const MethodInfo_315501C* method); */

void _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
               (long *param_1,undefined4 param_2,uint param_3,uint param_4,long param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if (*(long *)(param_5 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06096690);
    FUN_028c25b8(PTR_DAT_06096698);
    FUN_028c25b8(PTR_DAT_060966a0);
    FUN_028c25b8(PTR_DAT_06081320);
    if (*(long *)(param_5 + 0x38) == 0) {
      FUN_028afdac(param_5);
    }
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060966a0);
  System_Collections_Generic_List_ValueTuple_ItemID__Int32Enum__int_____ctor_35295bc
            (lVar5,*(undefined8 *)PTR_DAT_06096698);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = **(long **)(param_5 + 0x38);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_028afd50(lVar8);
  }
  lVar9 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == lVar8) {
        puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_03255138;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar8,0);
LAB_03255138:
  plVar7 = (long *)(*(code *)*puVar6)(param_1,puVar6[1]);
  puVar4 = PTR_DAT_06096690;
  puVar3 = PTR_DAT_06081320;
  puVar2 = PTR_DAT_0606e130;
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar8 = *plVar7;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_032551b4;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_032551b4:
    uVar10 = (*(code *)*puVar6)(plVar7,puVar6[1]);
    if ((uVar10 & 1) == 0) {
      if (plVar7 == (long *)0x0) goto LAB_03255370;
      lVar8 = *plVar7;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 == 0) goto LAB_03255348;
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      break;
    }
    lVar8 = *(long *)(*(long *)(param_5 + 0x38) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_028afd50(lVar8);
    }
    lVar9 = *plVar7;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar8) {
          puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_03255228;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar7,lVar8,0);
LAB_03255228:
    lVar8 = (*(code *)*puVar6)(plVar7,puVar6[1]);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auVar12 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                        (lVar8,0);
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    System_ValueTuple_ItemID__Int32Enum__int____ctor_3e26e34
              (&uStack_b8,auVar12._0_8_,auVar12._8_8_,*(undefined4 *)(lVar8 + 0x14),
               *(undefined4 *)(lVar8 + 0x18),*(undefined8 *)puVar3);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar9 = *(long *)puVar4;
    uStack_98 = uStack_b0;
    uStack_a0 = uStack_b8;
    uStack_90 = uStack_a8;
    lVar8 = *(long *)(lVar5 + 0x10);
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)(lVar5 + 0x18) = uVar1 + 1;
      lVar8 = lVar8 + (long)(int)uVar1 * 0x18;
      *(undefined8 *)(lVar8 + 0x30) = uStack_a8;
      *(undefined8 *)(lVar8 + 0x28) = uStack_b0;
      *(undefined8 *)(lVar8 + 0x20) = uStack_b8;
      thunk_FUN_028d9024(lVar8 + 0x28,0);
    }
    else {
      uStack_78 = uStack_b0;
      uStack_80 = uStack_b8;
      uStack_70 = uStack_a8;
      System_Collections_Generic_List_ValueTuple_ItemID__Int32Enum__int____AddWithResize_3529edc
                (lVar5,&uStack_80,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
      ;
    }
  } while( true );
  while( true ) {
    uVar10 = uVar10 - 1;
    piVar11 = piVar11 + 4;
    if (uVar10 == 0) break;
    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
      goto LAB_03255364;
    }
  }
LAB_03255348:
  puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0606da20,0);
LAB_03255364:
  (*(code *)*puVar6)(plVar7,puVar6[1]);
LAB_03255370:
  _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_2b9d26c
            (lVar5,param_2,param_3 & 1,param_4 & 1,0);
  return;
}

