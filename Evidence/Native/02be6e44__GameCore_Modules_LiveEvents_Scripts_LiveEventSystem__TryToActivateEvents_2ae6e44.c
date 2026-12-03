/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryToActivateEvents
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToActivateEvents (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_EventType_array* eventTypes, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryToActivateEvents
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToActivateEvents
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_EventType_array* eventTypes, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToActivateEvents_2ae6e44
               (long param_1,long param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  int *piVar15;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646e861 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d3f8);
    FUN_028c25b8(PTR_DAT_0607d2b8);
    FUN_028c25b8(PTR_DAT_0607d2c0);
    FUN_028c25b8(PTR_DAT_0607d2c8);
    FUN_028c25b8(PTR_DAT_0607d2d0);
    FUN_028c25b8(PTR_DAT_0607d400);
    FUN_028c25b8(PTR_DAT_0607d318);
    FUN_028c25b8(PTR_DAT_0607d2d8);
    FUN_028c25b8(PTR_DAT_0607d408);
    FUN_028c25b8(PTR_DAT_0607d410);
    FUN_028c25b8(PTR_DAT_0607d418);
    bRam000000000646e861 = 1;
  }
  puVar7 = PTR_DAT_0607d418;
  puVar6 = PTR_DAT_0607d410;
  puVar5 = PTR_DAT_0607d400;
  puVar4 = PTR_DAT_0607d3f8;
  puVar3 = PTR_DAT_0607d318;
  puVar2 = PTR_DAT_0607d2c8;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  if (*(long *)(param_1 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
            (&uStack_d8,*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_0607d2b8);
  bVar1 = false;
  uStack_88 = uStack_d0;
  uStack_90 = uStack_d8;
  uStack_78 = uStack_c0;
  uStack_80 = uStack_c8;
  uStack_70 = uStack_b8;
LAB_02be6f78:
  uVar8 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                    (&uStack_90,*(undefined8 *)puVar2);
  if ((uVar8 & 1) == 0) {
    System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
              (&uStack_90,*(undefined8 *)PTR_DAT_0607d2c0);
    if (bVar1) {
      _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4(param_1);
    }
    return;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Object___ctor_4ef61b4(lVar9,0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar13 = (long *)(lVar9 + 0x18);
  *(undefined8 *)(lVar9 + 0x18) = uStack_78;
  *(undefined8 *)(lVar9 + 0x10) = uStack_80;
  thunk_FUN_028d9024(plVar13,0);
  if ((param_2 != 0) && (*(long *)(param_2 + 0x18) != 0)) goto code_r0x02be6fc4;
  goto LAB_02be6ffc;
code_r0x02be6fc4:
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d408);
  System_Predicate_Int32Enum____ctor_3873474(uVar10,lVar9,*(undefined8 *)puVar6,0);
  uVar8 = System_Array__Exists_Int32Enum__31db428(param_2,uVar10,*(undefined8 *)puVar4);
  if ((uVar8 & 1) != 0) {
LAB_02be6ffc:
    uVar8 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetActivationInfoForEvent_2ae7254
                      (param_1,*plVar13,&uStack_b0);
    if ((uVar8 & 1) != 0) {
      plVar11 = (long *)thunk_FUN_0287a254(uStack_a0,*(undefined8 *)puVar3);
      if (plVar11 != (long *)0x0) {
        lVar14 = *plVar11;
        lVar9 = *(long *)puVar3;
        uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar8 != 0) {
          piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == lVar9) {
              puVar12 = (undefined8 *)(lVar14 + (long)(*piVar15 + 3) * 0x10 + 0x138);
              goto LAB_02be70c8;
            }
            uVar8 = uVar8 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar8 != 0);
        }
        puVar12 = (undefined8 *)FUN_028afe54(plVar11,lVar9,3);
LAB_02be70c8:
        uVar8 = (*(code *)*puVar12)(plVar11,puVar12[1]);
        if ((uVar8 & 1) != 0) {
          bVar1 = true;
          uStack_f8 = uStack_a8;
          uStack_100 = uStack_b0;
          uStack_e8 = uStack_98;
          uStack_f0 = uStack_a0;
          _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IntroduceEvent_2ae751c
                    (uVar8,*plVar13,&uStack_100);
          goto LAB_02be6f78;
        }
      }
      plVar11 = (long *)*plVar13;
      if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar8 = (**(code **)(*plVar11 + 0x318))(plVar11,*(undefined8 *)(*plVar11 + 800));
      if ((uVar8 & 1) == 0) {
        bVar1 = true;
        uStack_118 = uStack_a8;
        uStack_120 = uStack_b0;
        uStack_108 = uStack_98;
        uStack_110 = uStack_a0;
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ActivateEvent_2ae7600
                  (uVar8,*plVar13,&uStack_120);
      }
      goto LAB_02be6f78;
    }
    plVar13 = (long *)thunk_FUN_0287a254(*plVar13,*(undefined8 *)puVar5);
    if (plVar13 != (long *)0x0) {
      lVar14 = *plVar13;
      lVar9 = *(long *)puVar5;
      uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar8 != 0) {
        piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == lVar9) {
            puVar12 = (undefined8 *)(lVar14 + (long)(*piVar15 + 1) * 0x10 + 0x138);
            goto LAB_02be7108;
          }
          uVar8 = uVar8 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar8 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(plVar13,lVar9,1);
LAB_02be7108:
      (*(code *)*puVar12)(plVar13,puVar12[1]);
    }
  }
  goto LAB_02be6f78;
}

